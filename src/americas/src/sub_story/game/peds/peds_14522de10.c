#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14522de10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_140390b60.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/game/renderer/renderer_141182d30.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/network/network_14522e030.h"
#include "americas/src/sub_story/game/peds/peds_14522e080.h"
#include "americas/src/sub_story/game/task/ai_14523af50.h"

int8_t sub_14522de10(void)
{
    float v1, v3, v12;
    uint8_t v2, v4, v13, v14, v15, v16, v19;
    struct s_14522de10_32 *v5;
    uint32_t v6, v7, v9, v20;
    void *v8, *v10, *v18;
    uint64_t v11, v22;
    int32_t v17;
    struct s_14522de10_33 *v21;
    struct s_140390b60_0 *v23;
    uint8_t local_68[9];

    v1 = *(float_u *)&g_14a943794;
    v2 = *(uint8_t *)&g_14a9ec598;
    v3 = *(float_u *)&g_1478a9984;
    *(float_u *)&g_1478a9984 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 != 0.0f), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000))), v1 / f32_max_x86(*(float_u *)&g_146911660, v1) - v3, v3);
    if (v2 != 0) {
        if ((uint8_t)sub_144f862f0() != 0) {
            v4 = 1;
        } else {
            v4 = (uint8_t)sub_144f862d0();
        }
    } else {
        v4 = 0;
    }
    v5 = *(ptr_u *)&g_148d7aa50;
    if (v5->f0xc_32 != 0) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = (void *)v5->f0x0_64;
            v9 = v6 & 0x1ffff;
            if (((v8 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v9 << 2)) & v5->f0x30_32) != 0)) != 0) goto continue_b8;
            v10 = v8 + v9 * v5->f0x8_32;
            v11 = sub_14522e030(*(uint8_t *)(v10 + 61));
            sub_14522e020(v10);
            if ((uint8_t)v11 == 0) {
                v12 = *(float_u *)(v10 + 56);
                if (v12 > 0.0f && 1.0f > v12) {
                    sub_14523b080(v10);
                }
            }
            v13 = *(uint8_t *)(v10 + 930);
            if (*(uint8_t *)(v10 + 929) != v13) {
                v14 = *(uint8_t *)(v10 + 931);
                if (v14 == 0) {
                    if (((v7 < 12) | v4) == 1) {
                        sub_140391380(v10);
                        v7 = v7 + 1;
                        goto continue_b8;
                    }
                } else {
                    v15 = v14 - 1;
                    *(uint8_t *)(v10 + 931) = v15;
                }
            } else {
                v16 = 3;
                *(uint8_t *)(v10 + 931) = v16;
            }
            v17 = *(uint32_u *)v10;
            if (v17 > 0) {
                *(uint8_t *)(v10 + 932) = 3;
            } else {
                if (v17 != 0) goto continue_b8;
                v18 = v10 + 932;
                v19 = *(uint8_t *)v18;
                if (v19 == 0) {
                    if (v13 == 0) {
                        *(ptr_u *)local_68 = v10;
                        *(uint8_t *)&local_68[8] = 8;
                        sub_140391e50(local_68, 8);
                    }
                } else {
                    *(uint8_t *)v18 = v19 - 1;
                }
            }
        continue_b8:
            v5 = *(ptr_u *)&g_148d7aa50;
            v20 = v6 + 1;
            v6 = v20;
        } while (v6 < v5->f0xc_32);
    }
    v21 = (struct s_14522de10_33 *)sub_14522e080();
    v22 = v21->f0x4_32;
    v23 = (struct s_140390b60_0 *)v21->f0x8_64;
    sub_140390b60(v23, (void *)v23 + (v22 << 4), v22);
    return v21->f0x4_32 != 0;
}

void sub_14522e020(struct s_14522e020_0 *a1)
{
    a1->f0x3d_8 = a1->f0x3d_8 & 0xef;
    return;
}
