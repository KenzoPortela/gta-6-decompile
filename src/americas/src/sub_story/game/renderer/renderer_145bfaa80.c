#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bfaa80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_145bfaa80(struct s_145bfaa80_0 *a1, uint64_t a2, uint8_t a3, struct s_145bfaa80_3 *a4, uint64_t a5)
{
    uint64_t v1, v12, v13, v14, v15, v16, v18;
    uint128_t v2, v3, v5, v6, v9, v10;
    struct s_145bfaa80_32 *v4;
    float v7, v8;
    uint32_t v11, v17;
    uint64_t local_400;
    uint128_t local_3f8;
    uint8_t local_3e8[72];
    uint8_t local_3a0[680];
    uint8_t local_6e[30];

    if (a1->f0xf0_64 == 0) {
        return;
    }
    v1 = a5;
    sub_1452b3070(local_3e8);
    if (v1 == 0) {
        *(uint8_t *)&local_6e[22] = 0;
    } else {
        *(uint64_u *)&local_3a0[672] = v1;
    }
    *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 0x80;
    if (a3 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0x9d8e5c19,   &v2);
        *(uint32_u *)&local_6e[18] = v2;
        *(uint8_t *)&local_6e[29] = *(uint8_t *)&local_6e[29] | 4;
    }
    if (a4 != NULL && a4->f0x30_8 == 2) {
        sub_144faf080(a4, &local_3f8, 0);
        v3 = local_3f8;
        v4 = (struct s_145bfaa80_32 *)a4->f0x38_64;
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
        if (v4 == NULL) {
            v10 = 0;
        } else {
            sub_144e43930(v4, &local_400);
            v10 = VCALL(v4, 7)(v4, local_400, 1, 0, 0);
        }
        v11 = *(uint32_u *)&local_3e8[68];
        if (v11 != 0) {
            v12 = (uint64_t)v11 << 3;
            v13 = (uint64_t)local_3a0;
            v14 = v12;
            for (;;) {
                if (*(uint32_u *)v13 == 0xe31d2f0a) {
                    *(uint32_u *)(v13 + 4) = v9;
                    v15 = (uint64_t)local_3a0;
                    goto L_b11;
                }
                v13 = v13 + 8;
                v16 = v14 - 8;
                if (v14 == 8) break;
                v14 = v16;
            }
        }
        sub_14544b920(local_3e8, 0xe31d2f0a, v9, 1);
        v17 = *(uint32_u *)&local_3e8[68];
        if (v17 != 0) {
            v15 = (uint64_t)local_3a0;
            v12 = (uint64_t)v17 << 3;
            do {
            L_b11:
                if (*(uint32_u *)v15 == 0x1136f646) {
                    *(uint32_u *)(v15 + 4) = v10;
                    goto L_b14;
                }
                v15 = v15 + 8;
                v12 = v12 - 8;
            } while (v12 != 0);
        }
        sub_14544b920(local_3e8, 0x1136f646, v10, 1);
    }
L_b14:
    v18 = sub_145bface0(a2);
    sub_1451fcd00(a1->f0xf0_64, a1->f0xfc_32, &local_400, (uint32_t)v18);
    sub_1404a7310(a1, local_400, 0, local_3e8, 1);
    sub_144de1380(local_6e);
    return;
}

uint64_t sub_145bface0(uint64_t a1)
{
    int32_t v1;
    uint32_t local_c;

    sub_140302820(&local_c, a1);
    v1 = local_c;
    if (v1 > -1322236453) {
        if (v1 > 86943993) {
            if (v1 > 862184824) {
                if (v1 == 862184825 || v1 == 911114022) {
                    return 0xdcc8c913;
                }
                if (v1 == 885341815) {
                    return 0x862c455c;
                }
            } else {
                if (v1 == 86943994 || v1 == 560661042) {
                    return 0xdcc8c913;
                }
                if (v1 == 857010754) {
                    return 0xdcc8c913;
                }
            }
        } else if (v1 > -776131328) {
            if (v1 == -776131327 || v1 == -77464651) {
                return 0xdcc8c913;
            }
            if (v1 == 43374840) {
                return 0xdcc8c913;
            }
        } else {
            if (v1 == -1322236452) {
                return 0xdcc8c913;
            }
            if (v1 == -1274431331) {
                return 0xdcc8c913;
            }
        }
    } else if (v1 == -1351644736) {
        return 0xdcc8c913;
    }
    return 0x49f8572c;
}
