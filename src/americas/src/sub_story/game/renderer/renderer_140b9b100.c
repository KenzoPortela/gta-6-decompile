#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b9b100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/physics/physics_1451614e0.h"

int8_t sub_140b9b100(void)
{
    sub_140b9b110();
    return 1;
}

void sub_140b9b110(void)
{
    float v1;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
        v1 = *(float_u *)&g_14abbef4c;
        if (v1 > 0.0f) {
            sub_140b9b170(v1);
            sub_140b9b1d0(v1); return;
        }
    }
    return;
}

void sub_140b9b170(uint128_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14980fab4;
    if (v1 != 0) {
        v2 = (void *)sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0);
        v3 = 0;
        do {
            sub_1451614e0(*(uint64_u *)(g_14980fab8 + (v3 << 3)), a1, v2);
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return;
}

void sub_140b9b1d0(uint128_t a1)
{
    struct s_140b9b1d0_32 *v1, *v2;
    uint32_t v3, v6, v7, v16;
    uint64_t v4, v21, v26;
    struct s_140b9b1d0_33 *v5;
    void *v8, *v9;
    uint128_t v10, v11, v12, v13;
    struct s_140b9b1d0_34 *v14, *v15;
    v256_t v17, v18, v19, v23;
    uint16_t v20, v22, v25, v27;
    struct s_1400b2470_0 *v24;
    uint8_t local_228[449];

    v1 = *(ptr_u *)&g_1492c7138;
    if (v1 == NULL) {
        return;
    }
    for (;;) {
        v2 = (struct s_140b9b1d0_32 *)v1->f0x0_64;
        v3 = v1->f0x104_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (v5 != NULL) {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                    v7 = v5->f0x30_32;
                    if ((v6 & v7) == v7) {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 != NULL) {
                            v9 = v8 + (uint32_t)v4 * v5->f0x8_32;
                            if (*(uint64_u *)(v9 + 56) == 0) goto L_b5;
                            sub_145025b00(local_228, v9, v1->f0xf0_32, 0, 0, 1);
                            v10 = *(uint128_t *)local_228;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) == 0) goto L_b5;
                            v11 = v1->f0x50_32;
                            v12 = v1->f0x54_32;
                            v13 = v1->f0x58_32;
                            *(uint128_t *)((void *)v1 + 64) = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)&local_228[32], v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)&local_228[16], v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v10, *(uint128_u *)&local_228[48])));
                            goto L_b6;
                        }
                    }
                }
            }
        }
        if ((v1->f0x200_8 & 1) != 0) {
        L_b5:
            sub_143359df0(v1);
            sub_143359e10(v1);
        }
    L_b6:
        if (v2 != NULL) goto continue_140b9b281;
        v14 = *(ptr_u *)&g_1492c7138;
        if (v14 == NULL) break;
        for (;;) {
            v15 = (struct s_140b9b1d0_34 *)v14->f0x0_64;
            if (v14->f0x30_8 != 1) {
                sub_143359df0(v14);
                sub_143359e10(v14);
            } else {
                if ((int32_t)v14->f0x8_32 > 3) {
                    v16 = 250;
                } else {
                    v16 = 0;
                }
                if (v16 + v14->f0x210_32 >= *(uint32_u *)&g_14abbef40) {
                    sub_143360f60(v14, a1);
                } else {
                    v14->f0x30_8 = 0;
                    if (v14->f0x32_8 == 1) {
                        memcpy(local_228, (void *)v14 + 64, 264);
                        v17 = *(v256_u *)((void *)v14 + 336);
                        v18 = *(v256_u *)((void *)v14 + 368);
                        v19 = *(v256_u *)((void *)v14 + 418);
                        *(v256_u *)&local_228[336] = *(v256_u *)((void *)v14 + 400);
                        *(v256_u *)&local_228[272] = v17;
                        *(v256_u *)&local_228[304] = v18;
                        *(v256_u *)&local_228[354] = v19;
                        v20 = v14->f0x1c2_16;
                        *(uint16_u *)&local_228[386] = v20;
                        if (v20 <= 8963) {
                            v21 = ((uint64_t)v20 << 1) + (uint64_t)g_149e4a210;
                            v22 = atomic_add16(v21, 1);
                        }
                        *(uint32_u *)&local_228[388] = v14->f0x1c4_32;
                        v23 = *(v256_u *)((void *)v14 + 481);
                        *(v256_u *)&local_228[400] = *(v256_u *)((void *)v14 + 464);
                        *(v256_u *)&local_228[417] = v23;
                        sub_143360c80(v14, local_228);
                        v24 = (struct s_1400b2470_0 *)sub_144fab510();
                        v25 = *(uint16_u *)&local_228[386];
                        if (v25 <= 8963) {
                            v26 = ((uint64_t)v25 << 1) + (uint64_t)g_149e4a210;
                            v27 = atomic_add16(v26, 0xffff);
                            if (v27 == 1) {
                                sub_1400b2470(v24, v25);
                            }
                        }
                    }
                }
            }
            if (v15 == NULL) {
                return;
            }
            v14 = v15;
        }
    continue_140b9b281:
        v1 = v2;
    }
    return;
}
