#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4ac60.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_1410428d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/peds/peds_145047c40.h"
#include "americas/src/sub_story/game/audio/audio_1451e17c0.h"

int8_t sub_141a4ac60(struct s_141a4ac60_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_141a4acc0_0 *v3;

    v1 = a1->f0x98_32;
    if ((v1 & 0x1fffffff) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1451e17c0(v1) == 4) {
        return 0;
    }
    v2 = sub_144e3ee00(v1);
    if ((uint8_t)v2 != 0) {
        v3 = (struct s_141a4acc0_0 *)a1->f0xf8_64;
        if (v3 != NULL) {
            v2 = sub_141a4acc0(v3, 1);
            if ((uint8_t)v2 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int32_t sub_141a4acc0(struct s_141a4acc0_0 *a1, uint8_t a2)
{
    uint32_t v1, v5, v7, v9, v20, v24, v26, v28;
    uint64_t v2, v4, v6, v15;
    uint8_t v3, v10, v14;
    bool v8, v16, v25, v30, v34;
    void *v11, *v12, *v13, *v17, *v18;
    struct s_141a4acc0_32 *v19, *v21, *v22;
    struct s_141a4acc0_34 *v23;
    int64_t v27, v29, v31, v32, v33;
    uint8_t local_5d;
    uint8_t local_5c[4];
    uint8_t local_58[24];

    v1 = a2;
    v2 = a2;
    local_5d = a2;
    if (((uint32_t)*(uint8_t *)((void *)a1 + (v1 >> 3) + 1616) >> (v1 & 7)) & 1) {
        v3 = a1->f0x651_8;
        v4 = sub_1425db630(*(uint64_u *)&g_148f05d50, (uint8_t)(v3 <= a2 ? v1 : (uint32_t)v3), a1->f0x652_8, a1->f0x653_8);
        if ((uint16_t)v4 == 0) {
            v2 = 1;
        } else {
            *(uint8_t *)&local_58[16] = *(uint8_t *)&g_1498cc2a6;
            *(uint8_t *)local_5c = *(uint8_t *)&g_146c392e8;
            v5 = a1->f0x658_32;
            for (;;) {
                v6 = v5;
                if ((v5 & 0x1ff0000) == 0) {
                    v7 = atomic_cas32((uint64_t)&a1->f0x658_32, v5, v5 + 1);
                    v8 = v5 == v7;
                    if (v5 != v7) {
                        v5 = v8 ? v6 : (uint64_t)v7;
                        continue;
                    }
                    v9 = *(uint8_t *)local_5c != 4 ? 64 : (uint32_t)v4;
                    v10 = *(uint8_t *)&local_58[16] & 1;
                    *(ptr_u *)&local_58[16] = a1;
                    *(uint32_u *)local_5c = v10 != 0 ? 64 : v9;
                    v11 = (void *)a1 + v2 * 528;
                    v12 = v11 + 296;
                    v13 = *(ptr_u *)v12;
                    v14 = 1;
                    for (;;) {
                        v15 = ((uint64_t)*(uint32_u *)(v11 + 292) << 4) + *(uint64_u *)v12;
                        v16 = (uint64_t)v13 == v15;
                        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)v16;
                        if (v16) break;
                        v17 = v13 + 16;
                        if ((v14 & 1) != 0) {
                            if ((uint64_t)v17 == v15) {
                                v18 = v17;
                            } else {
                                v19 = *(ptr_u *)v13;
                                v20 = v19->f0x6c_32;
                                v18 = v17;
                                do {
                                    v21 = *(ptr_u *)v18;
                                    if (v21->f0x6c_32 != v20 || v21->f0x68_32 != v19->f0x68_32) break;
                                    v18 = v18 + 16;
                                } while ((uint64_t)v18 != v15);
                            }
                            sub_1425dea90(local_58, v13, v18, *(uint32_u *)local_5c, *(uint8_t *)(*(uint64_u *)&local_58[16] + 1619));
                        }
                        v22 = *(ptr_u *)v13;
                        if ((uint64_t)v17 == v15) goto continue_b31;
                        v23 = *(ptr_u *)v17;
                        if (v22->f0x6c_32 != v23->f0x6c_32) {
                            v14 = 1;
                        } else {
                            v14 = v23->f0x68_32 == v22->f0x68_32;
                        }
                    continue_b31:
                        if ((uint8_t)sub_145047c40(v22, local_58, local_5d) != 0) {
                            v13 = v17;
                        } else {
                            break;
                        }
                    }
                    sub_140323580((void *)a1 + 1624);
                    return v2;
                }
                v24 = atomic_cas32((uint64_t)&a1->f0x658_32, v5, v5 + 256);
                v25 = v5 == v24;
                if (v5 != v24) {
                    v5 = v25 ? v6 : (uint64_t)v24;
                    continue;
                }
                v26 = ((uint32_t)a1->f0x660_64 >> 7) & 0xffffff;
                if (v26 != 0) {
                    v27 = a1->f0x660_64;
                    v28 = v26;
                    for (;;) {
                        if (v27 < 4294967296) {
                            pause();
                            v27 = a1->f0x660_64;
                        } else {
                            v29 = atomic_cas64((uint64_t)&a1->f0x660_64, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                            v30 = v27 == v29;
                            v31 = v30 ? v27 : v29;
                            if (v27 == v31) goto L_b19;
                            v27 = v31;
                        }
                        if (v28 == 1) break;
                        v28 = v28 - 1;
                    }
                }
                v32 = a1->f0x660_64;
                do {
                    *(uint64_u *)local_58 = v32;
                    for (; v32 <= 4294967295; v32 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180((void *)a1 + 1632, 1, local_58) != 0) goto L_b19;
                    }
                    v33 = atomic_cas64((uint64_t)&a1->f0x660_64, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                    v34 = v32 == v33;
                    v32 = v34 ? v32 : v33;
                } while (*(uint64_u *)local_58 != (uint64_t)v32);
            L_b19:
                v5 = v6;
            }
        }
    } else {
        v2 = 0;
    }
    return v2;
}
