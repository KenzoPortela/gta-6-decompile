#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b38070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_140950df0.h"
#include "americas/src/sub_story/game/audio/audio_140b381d0.h"
#include "americas/src/sub_story/game/camera/camera_140b381e0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

void sub_140b38070(struct s_140b38070_0 *a1, struct s_140b38070_1 *a2, struct s_140b38070_2 *a3, void *a4)
{
    uint128_t v1, v2, v6;
    uint8_t v3;
    float v4;
    uint32_t v5;
    struct s_140b38070_32 *v7;
    uint64_t v8;
    uint8_t local_88[112];

    v1 = *(uint128_t *)a4;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v2 = v_fcmp_ugt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x4700000047000000, 0x4700000047000000));
        v3 = movemask64x2(v_shuffle32x4(v2, v2, 0, 0, 5, 5));
        if ((v3 & 1) == 0) {
            if (v3 >> 1 == 0) {
                v4 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
                if (v4 >= -1700.0f) {
                    if (2700.0f >= v4) {
                        if (a2->f0x4_32 == -1) {
                            *(uint8_t *)local_88 = 0;
                            *(v256_u *)&local_88[72] = v256(0, 0, 0, 0);
                            *(uint64_u *)&local_88[104] = 0x101010100000000;
                            *(uint32_u *)&local_88[4] = a3->f0x2c_32;
                            *(uint32_u *)&local_88[24] = a3->f0x28_32;
                            *(uint8_t *)&local_88[50] = 0;
                            *(uint16_u *)&local_88[48] = 0;
                            v5 = a3->f0x1c_32;
                            v6 = *(uint128_u *)((void *)a3 + 32);
                            *(uint128_t *)&local_88[32] = *(uint128_t *)a4;
                            *(uint8_t *)&local_88[48] = a3->f0x30_8 & 1;
                            *(ptr_u *)&local_88[56] = a3;
                            *(ptr_u *)&local_88[64] = (void *)a3 + 8;
                            *(uint128_u *)&local_88[8] = v_shuffle64x2(insert128(*(uint128_u *)((void *)a3 + 24), v5, 32, 32), v6, 0, 2);
                            sub_140b381e0(local_88, a2, 0, 1);
                        }
                        v7 = (struct s_140b38070_32 *)sub_144e929d0(a3->f0x2c_32);
                        if (v7 == NULL) {
                            v8 = 0;
                        } else {
                            v8 = v7->f0x60_64;
                        }
                        sub_140b381d0(a1, a2, v8); return;
                    }
                }
            }
        }
    }
    a1->f0x0_32 = 0xffbfbfbf;
    a1->f0x4_8 = 0;
    return;
}
