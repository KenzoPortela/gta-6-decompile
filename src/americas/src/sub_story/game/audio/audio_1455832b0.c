#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455832b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/peds/peds_1414498a0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/scene/scene_1450467f0.h"
#include "americas/src/sub_story/game/network/network_1452c83e0.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"

int32_t sub_1455832b0(struct s_1455832b0_0 *a1)
{
    struct s_1455832b0_32 *v1;
    uint32_t v2, v7, v9, v18;
    uint64_t v3, v10, v11, v12, v14, v19;
    struct s_1455832b0_34 *v4;
    int16_t v5;
    struct s_1455832b0_33 *v6;
    uint8_t v8;
    struct s_1455832b0_37 *v13;
    float v15;
    int32_t v16, v17;
    uint64_t local_e8;
    uint32_t local_dc;
    uint8_t local_d8[24];
    uint8_t local_b8[32];
    uint8_t local_98[48];

    v1 = (struct s_1455832b0_32 *)a1->f0x10_64;
    v2 = *(uint32_u *)*(uint64_u *)a1->f0xb0_64;
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[40] = 0;
    sub_140178040(local_98, &g_14a020cb0, v1, v2);
    if (*(uint8_t *)sub_14502f880(&g_149e48820, local_98) != 1) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = (struct s_1455832b0_34 *)sub_144db7b80(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v4 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    local_e8 = 19;
    v3 = 0;
    do {
        v5 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + 248) + (local_e8 << 1));
        local_dc = v5;
        if (v5 == -1) goto continue_b10;
        v6 = *(ptr_u *)a1->f0xb0_64;
        v7 = *(uint32_u *)(v6->f0x10_64 + 28);
        if (v7 == 0) goto continue_b10;
        v8 = v6->f0x18_32;
        v9 = v7;
        do {
            if ((v8 & 1) == 0) goto continue_1455833cd;
            v10 = 0;
            do {
                v11 = sub_1452c83e0(v6, (uint32_t)v10);
                sub_1450467f0(v4, local_b8);
                sub_140252ef0(local_b8, local_d8, *(uint32_u *)v11);
                if (*(uint64_u *)&local_d8[8] != 0 && *(uint64_u *)&local_d8[16] != 0) {
                    v12 = sub_1452c8460(local_d8);
                    if ((uint32_t)v12 == local_dc) {
                        v13 = (struct s_1455832b0_37 *)sub_1414498f0(v4->f0x14c_32, v4->f0x150_64, *(uint32_u *)*(uint64_u *)&local_d8[8]);
                        if (v13 != NULL) {
                            v14 = v13->f0x8_64;
                            if (v14 == 0) {
                                v14 = *(uint64_u *)(v13->f0x0_64 + 16) + 8;
                            }
                            v15 = v13->f0x10_f32 / *(float_u *)v14;
                            if (0.0f > v15) {
                                v3 = 0;
                                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                            }
                            if (!(f32_min_x86(1.0f, v15) >= 1.0f)) {
                                v3 = 0;
                                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                            }
                            v3 = (v3 & 0xffffffffffffff00) | 1;
                        }
                    }
                }
                v16 = (uint32_t)v10 + 1;
                v17 = *(uint32_u *)(v6->f0x10_64 + 28);
                if (v16 >= v17) {
                    v10 = (uint32_t)v16;
                    continue;
                }
                v10 = (uint32_t)v16;
                while ((int32_t)(v10 - 1) > 30 || !((*(uint32_u *)((void *)v6 + ((uint64_t)((uint32_t)v10 >> 5) << 2) + 24) >> ((uint32_t)v10 & 0x1f)) & 1)) {
                    v18 = (uint32_t)v10 + 1;
                    if ((uint32_t)v17 == v18) {
                        v10 = (uint32_t)v17;
                        break;
                    }
                    v10 = v18;
                }
            } while ((uint32_t)v10 != v7);
            break;
        continue_1455833cd:
            v9 = v9 - 1;
        } while (v9 != 0);
    continue_b10:
        v19 = local_e8;
        local_e8 = v19 + 1;
    } while (v19 != 24);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
