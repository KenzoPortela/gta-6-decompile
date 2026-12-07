#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d6c630.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/renderer/renderer_140113960.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/audio/audio_1412d1ed0.h"
#include "americas/src/sub_story/game/system/system_14133e150.h"
#include "americas/src/sub_story/game/task/ai_143c60840.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145a4e030.h"

void sub_141d6c630(void)
{
    struct s_141d6c630_32 *v1;
    uint32_t v2, v4, v11, v15, v26, v28, v41, v43;
    uint64_t v3, v7, v9, v13, v24, v38, v42, v46, v47;
    struct s_141d6c630_33 *v5;
    void *v6, *v12, *v23, *v31, *v36;
    struct s_144079490_0 *v8;
    int32_t v10, v22, v29, v30, v34, v35;
    struct s_141d6c630_34 *v14;
    struct s_141d6c630_35 *v16;
    uint8_t v17, v18, v19, v20, v21, v33;
    struct s_141d6c630_36 *v25;
    int64_t v27, v32, v37;
    struct s_141d6c630_37 *v39, *v40;
    struct s_141d6c630_38 *v44, *v45;
    uint8_t local_f8[128];
    uint8_t local_78[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_78, 0, 0);
    *(uint64_u *)&local_78[29] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[37] = 1;
    *(uint8_t *)&local_78[41] = 1;
    *(uint64_u *)&local_78[44] = 0;
    *(uint64_u *)&local_78[56] = 0;
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[16] = 0xffffffff000000c4;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 196) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_78);
    if (v5->f0x94_32 == -1) {
        return;
    }
    v8 = *(ptr_u *)&g_14abcd240;
    *(uint8_t *)&local_f8[23] = 0;
    *(uint128_t *)local_f8 = 0;
    *(uint32_u *)&local_f8[16] = 0;
    v9 = sub_145a4e030(v8, v5, local_f8);
    v10 = *(uint32_u *)&local_f8[8];
    if (((v10 > 0) & (uint8_t)v9) != 1) {
        v11 = v10;
    } else {
        v12 = *(ptr_u *)local_f8;
        v13 = 0;
        for (;;) {
            v14 = *(ptr_u *)(v12 + (v13 << 3));
            if (v14 != NULL) break;
            v13 = v13 + 1;
            if ((uint32_t)v10 == v13) {
                v11 = v10;
                goto L_b44;
            }
        }
        do {
            v15 = v14->f0x0_32;
            v16 = (struct s_141d6c630_35 *)sub_140113960(v15);
            if (v16 == NULL) {
                v16 = (struct s_141d6c630_35 *)sub_143c60d80(v15);
                if (v16 == NULL) goto L_b37;
            }
            v17 = (v16->f0x148_8 & 0xef) | ((v14->f0x8_8 << 3) & 0x10);
            v16->f0x148_8 = v17;
            v18 = v14->f0x8_8;
            v19 = ((v17 & 0xfb) | ((v18 >> 1) & 4)) ^ 4;
            v16->f0x149_8 = (v18 >> 2) & 1;
            v16->f0x148_8 = v19;
            v20 = (v19 & 0xfe) | ((v14->f0x8_8 >> 4) & 1);
            v21 = v20;
            v16->f0x148_8 = v20;
            v22 = v14->f0x18_32;
            if (v22 < 1) {
                v16->f0x148_8 = v21 | 0x40;
            } else {
                v23 = (void *)v14->f0x10_64;
                v24 = 0;
                for (;;) {
                    v25 = *(ptr_u *)(v23 + (v24 << 3));
                    if (v25 != NULL) break;
                    v24 = v24 + 1;
                    if ((uint64_t)v22 == v24) {
                        v16->f0x148_8 = v21 | 0x40;
                        goto L_b37;
                    }
                }
                do {
                    v26 = v25->f0x0_32;
                    v27 = sub_140113960(v26);
                    if (v27 == 0) {
                        v28 = *(uint32_u *)&local_f8[8];
                        if (v28 != 0) {
                            v27 = *(uint64_u *)(*(uint64_u *)local_f8 + ((uint64_t)(v26 % v28) << 3));
                            for (; v27 != 0; v27 = *(uint64_u *)(v27 + 40)) {
                                if (v26 != *(uint32_u *)v27) continue;
                                v27 = sub_143c60d80(v26);
                                if (v27 != 0) {
                                    ((void (*)(FD_ANYARGS))sub_14133e150)(v16, v25->f0x4_32, *(uint16_u *)(v27 + 326),   &v27);
                                    break;
                                }
                                break;
                            }
                        }
                    } else {
                        ((void (*)(FD_ANYARGS))sub_14133e150)(v16, v25->f0x4_32, *(uint16_u *)(v27 + 326),   &v27);
                    }
                    v25 = (struct s_141d6c630_36 *)v25->f0x8_64;
                    if (v25 != NULL) continue;
                    v29 = v14->f0x18_32;
                    v30 = v24 + 1;
                    if (v30 >= v29) {
                        v27 = (uint32_t)v29;
                        continue;
                    }
                    v31 = (void *)v14->f0x10_64;
                    v32 = (int64_t)v30 + 1;
                    for (;;) {
                        v25 = *(ptr_u *)(v31 + (v32 << 3) - 8);
                        if (v25 != NULL) break;
                        if (v32 < v29) {
                            v32 = v32 + 1;
                        } else {
                            break;
                        }
                    }
                    v24 = v32 - 1;
                    v27 = v29;
                } while (v25 != NULL);
                v33 = v16->f0x148_8;
                v16->f0x148_8 = v33 | 0x40;
            }
        L_b37:
            v34 = *(uint32_u *)&local_f8[8];
            v14 = (struct s_141d6c630_34 *)v14->f0x28_64;
            if (v14 != NULL) continue;
            v35 = v13 + 1;
            if (v35 >= v34) continue;
            v36 = *(ptr_u *)local_f8;
            v37 = (int64_t)v35 + 1;
            for (;;) {
                v14 = *(ptr_u *)(v36 + (v37 << 3) - 8);
                if (v14 != NULL) break;
                if (v37 < v34) {
                    v37 = v37 + 1;
                } else {
                    break;
                }
            }
            v13 = v37 - 1;
        } while (v14 != NULL);
        v11 = v34;
    }
L_b44:
    if (v11 != 0) {
        v38 = 0;
        do {
            v39 = *(ptr_u *)(*(uint64_u *)local_f8 + (v38 << 3));
            if (v39 == NULL) goto continue_b57;
            do {
                v40 = (struct s_141d6c630_37 *)v39->f0x28_64;
                v41 = v39->f0x18_32;
                if (v41 != 0) {
                    v42 = 0;
                    v43 = v41;
                    do {
                        v44 = *(ptr_u *)(v39->f0x10_64 + (v42 << 3));
                        if (v44 == NULL) goto continue_b52;
                        do {
                            v45 = (struct s_141d6c630_38 *)v44->f0x8_64;
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v44, 16);
                            v44 = v45;
                        } while (v44 != NULL);
                        v43 = v39->f0x18_32;
                    continue_b52:
                        v42 = v42 + 1;
                    } while (v42 < v43);
                }
                v46 = v39->f0x10_64;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v39, 48);
                v39 = v40;
            } while (v39 != NULL);
            v11 = *(uint32_u *)&local_f8[8];
        continue_b57:
            v38 = v38 + 1;
        } while (v38 < v11);
    }
    v47 = *(uint64_u *)local_f8;
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    return;
}
