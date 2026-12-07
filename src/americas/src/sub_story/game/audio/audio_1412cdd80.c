#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412cdd80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145544980.h"

void sub_1412cdd80(struct class_1466cd5c0 *a1, struct s_1412cdd80_1 *a2, float a3, int32_t a4, uint32_t a5)
{
    struct s_1412cdd80_32 *v1;
    int32_t v2, v9, v13;
    int16_t v3, v4;
    void *v5, *v11, *v12, *v18, *v19;
    int64_t v6, v8, v10;
    uint64_t v7, v21, v22;
    float v14;
    uint32_t v15, v16, v17, v20;
    uint8_t local_138[72];
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[144];

    v1 = (struct s_1412cdd80_32 *)sub_14000b0d0(a1->f0x10_64, a1);
    if (v1 == NULL) {
        return;
    }
    a1->f0x60_f32 = a3;
    v1->f0x0_32 = 3;
    v1->f0xd3_8 = v1->f0xd3_8 | 4;
    v2 = a5;
    if (!(a3 > 0.0f)) {
        local_ec = 0;
        local_f0 = 0;
        sub_1402f7d20(a2, a1->f0x8_64, local_e8, insert128(__clobbered_xmm1, as_u32((float)(v2 - 2)), 0, 32), 0, &local_ec, &local_f0);
        v3 = local_ec;
        v1->f0x4_16 = v3;
        v4 = local_f0 + 1;
        v1->f0x6_16 = v4;
        if (v3 < v4) {
            v5 = (void *)v1 + 8;
            v6 = v3;
            do {
                v7 = sub_145544980(v5);
                v8 = v6 + 1;
                *(uint32_u *)v7 = *(uint32_u *)(local_138 + (v6 << 2) + 80);
                v6 = v8;
            } while (v6 < (int16_t)v1->f0x6_16);
        }
    } else {
        v9 = a2->f0x15f0_32;
        if ((v2 < v9 ? v2 : v9) <= a4) {
            return;
        }
        v10 = a4;
        v11 = (void *)v1 + 24;
        v12 = (void *)a2 + v10 * 160 + 108;
        v13 = v9;
        do {
            v14 = *(float_u *)v12;
            if ((uint8_t)(a1->f0x34_32 == 1 ? (uint32_t)(a3 > v14) : (uint32_t)(v14 > a3)) == 1) {
                v15 = v1->f0xc_32;
                if (v15 == v1->f0x8_32) {
                    v16 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                    *(uint32_u *)&local_138[68] = v16;
                    if (v16 < 11) {
                        v17 = v15;
                        v18 = v11;
                    } else {
                        v18 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (uint64_t)v16 << 4, 1);
                        v17 = v1->f0xc_32;
                    }
                    v19 = (void *)v1->f0x10_64;
                    if (v17 != 0) {
                        memcpy(v18, v19, (uint64_t)v17 << 4);
                        v19 = (void *)v1->f0x10_64;
                    }
                    if (((v19 == NULL) | (v11 == v19)) == 0) {
                        sub_144d9c130(v19);
                    }
                    v20 = *(uint32_u *)&local_138[68];
                    v1->f0x10_64 = (uint64_t)v18;
                    v1->f0x8_32 = v20;
                    v21 = v1->f0xc_32;
                } else {
                    v21 = v15;
                    v18 = (void *)v1->f0x10_64;
                }
                v1->f0xc_32 = v21 + 1;
                v22 = ((uint64_t)(uint32_t)v21 << 4) + (uint64_t)v18;
                if (v18 != NULL) {
                    *(uint64_u *)(v22 + 4) = 0;
                    *(uint16_u *)(v22 + 12) = 0xffff;
                }
                *(float_u *)v22 = a3;
                if (v1->f0x4_16 == 0xffff) {
                    v1->f0x4_16 = v10;
                }
                v1->f0x6_16 = v10 + 1;
                v13 = a2->f0x15f0_32;
            } else if (v1->f0x4_16 != 0xffff) {
                return;
            }
            v10 = v10 + 1;
            v12 = v12 + 160;
        } while (v10 < (v2 < v13 ? v2 : v13));
    }
    return;
}
