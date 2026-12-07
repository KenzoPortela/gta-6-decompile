#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e33f10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/vfx/vfx_1410c19f0.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/network/network_141df0d70.h"
#include "americas/src/sub_story/game/peds/peds_145ec0e50.h"

int32_t sub_142e33f10(void *a1, void *a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v15, v19, v22, v24, v26;
    bool v3, v20, v23, v28, v32;
    void *v5, *v18;
    uint64_t v9, v10, v12, v13, v16, v17, v21;
    struct s_142e33f10_32 *v14;
    int64_t v25, v27, v29, v30, v31;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_147c73a38;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147c73a38, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147c36680;
            v5 = *(ptr_u *)&g_147c36688;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 272;
            v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v10 == v9) {
                v11 = 0;
                sub_140323580(&g_147c73a38);
                return v11;
            }
            v12 = v9 + 16;
            v13 = v10 + 16;
            do {
                v14 = *(ptr_u *)(v5 + v13 + 8);
                if (v14 != NULL) {
                    if (sub_145ec0e50(v14->f0x54_32) == (uint64_t)a2) {
                        v15 = v14->f0x7c4_32;
                        if (v15 != 0) {
                            v16 = (uint64_t)v15 * 112;
                            v17 = 0;
                            do {
                                v18 = (void *)v14 + v17;
                                if ((*(uint8_t *)(v18 + 2060) & 2) != 0 && *(uint64_u *)(v18 + 2048) == (uint64_t)a1) {
                                    v11 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                                    sub_140323580(&g_147c73a38);
                                    return v11;
                                }
                                v17 = v17 + 112;
                            } while (v16 != v17);
                        }
                    }
                }
                if (v7 == v6) {
                    v19 = v6;
                    goto continue_b36;
                }
                v19 = v7 + 1;
                for (;;) {
                    v20 = v19 == v6;
                    if (v19 >= v6) {
                        if (v20) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) goto continue_b36;
                    v19 = v19 + 1;
                }
                v19 = v6;
            continue_b36:
                v13 = (uint64_t)(v19 >> 4) * 272 + (uint8_t)(v19 << 4) + 16;
                v7 = v19;
            } while (v13 != v12);
            v11 = 0;
            sub_140323580(&g_147c73a38);
            return v11;
        }
        v21 = v1;
        v22 = atomic_cas32((uint64_t)&g_147c73a38, v1, v1 + 256);
        v23 = v1 == v22;
        if (v1 != v22) {
            v1 = v23 ? v21 : (uint64_t)v22;
            continue;
        }
        v24 = ((uint32_t)*(uint64_u *)&g_147c73a40 >> 7) & 0xffffff;
        if (v24 != 0) {
            v25 = *(uint64_u *)&g_147c73a40;
            v26 = v24;
            for (;;) {
                if (v25 < 4294967296) {
                    pause();
                    v25 = *(uint64_u *)&g_147c73a40;
                } else {
                    v27 = atomic_cas64((uint64_t)&g_147c73a40, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                    v28 = v25 == v27;
                    v29 = v28 ? v25 : v27;
                    if (v25 == v29) goto L_b17;
                    v25 = v29;
                }
                if (v26 == 1) break;
                v26 = v26 - 1;
            }
        }
        v30 = *(uint64_u *)&g_147c73a40;
        do {
            local_48 = v30;
            for (; v30 <= 4294967295; v30 = local_48) {
                if ((uint8_t)sub_140006180(&g_147c73a40, 1, &local_48) != 0) goto L_b17;
            }
            v31 = atomic_cas64((uint64_t)&g_147c73a40, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
            v32 = v30 == v31;
            v30 = v32 ? v30 : v31;
        } while (local_48 != (uint64_t)v30);
    L_b17:
        v1 = v21;
    }
}
