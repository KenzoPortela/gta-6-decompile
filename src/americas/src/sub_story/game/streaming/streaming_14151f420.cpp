#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14151f420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/task/ai_145252210.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

int8_t class_14662deb0::vf2()
{
    void *v1, *v6, *v7, *v8, *v9;
    uint64_t v2, v18, v19, v20;
    float v3, v5, v11, v12, v13, v14;
    struct s_14151f420_36 *v4;
    uint128_t v10, v21;
    uint32_t v15, v16, v17;
    uint8_t local_3e8[72];
    uint8_t local_3a0[818];
    uint8_t local_6e[29];

    v1 = ((char *)((void *)this)) + 104;
    v2 = sub_144da31b0(((struct s_140837590_37 *)(v1)));
    v3 = *(float_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 28);
    v4 = (struct s_14151f420_36 *)sub_1450572a0(*(uint32_u *)(*(uint64_u *)(this->f0x40_64 + 176) + 156));
    if (v4 != NULL) {
        if ((v4->f0x10_8 & 4) != 0) {
            v5 = this->f0x88_f32;
            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5) > v3) {
                if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0) {
                    if (*(uint32_u *)&g_14abbef40 - this->f0x98_32 >= 101) {
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
                        *(uint8_t *)&local_6e[22] = 0;
                        *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 0x82;
                        sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 12), ((struct s_140094bc0_1 *)(v1)), local_3e8, 1);
                        this->f0x9c_32 = *(uint32_u *)&g_14abbef40;
                        sub_144de1380(local_6e);
                    }
                }
                v6 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
                if (v6 != NULL) {
                    v7 = *(ptr_u *)v6;
                    VTCALL(v7, 3)(v6, 0xcf5b061a, v7);
                    v8 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
                    v9 = *(ptr_u *)v8;
                    VTCALL(v9, 3)(v8, 0x2dfcdcba, v9);
                }
                v10 = *(uint32_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 32);
                goto L_b5;
            }
        }
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0) {
        v10 = 0;
    } else {
        v11 = this->f0x8c_f32;
        if (v11 != 0.0f) {
            v10 = 0;
        } else {
            sub_1452522e0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v1))))), 0x7585d45d);
            v10 = 0;
        }
    }
L_b5:
    if (v2 != 0) {
        if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0) goto L_14151f64a;
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0) {
        v12 = this->f0x88_f32;
        v13 = this->f0x94_f32;
        v14 = as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000)));
        if (!(v12 > v3) || !(v14 > v13)) {
            if (!(v14 > v12)) goto L_b7;
            if (!(v13 > v3)) goto L_b7;
        }
    L_14151f64a:
        v15 = *(uint32_u *)&g_14abbef40;
        if (v15 - this->f0x98_32 >= 251) {
            if (v15 - this->f0x9c_32 >= 251) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
                *(uint8_t *)&local_6e[22] = 0;
                *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 0x82;
                v16 = this->f0x90_32;
                v17 = *(uint32_u *)&local_3e8[68];
                if (v17 != 0) {
                    v18 = (uint64_t)local_3a0;
                    v19 = (uint64_t)v17 << 3;
                    do {
                        if (*(uint32_u *)v18 == 0x2dfcdcba) {
                            *(uint32_u *)(v18 + 4) = v16;
                            goto L_14151f6d1;
                        }
                        v18 = v18 + 8;
                        v19 = v19 - 8;
                    } while (v19 != 0);
                }
                sub_14544b920(((struct s_1402232b0_2 *)(local_3e8)), 0x2dfcdcba, v16, 1);
            L_14151f6d1:
                sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 20), 0, local_3e8, 1);
                this->f0x98_32 = *(uint32_u *)&g_14abbef40;
                sub_144de1380(local_6e);
            }
        }
    }
L_b7:
    this->f0x94_32 = this->f0x88_32;
    this->f0x88_32 = 0;
    v20 = ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(((char *)((void *)this)) + 112, v10, *(uint32_u *)&g_14abbef40,   &v21);
    if (as_f32((uint32_t)v21) > 0.0f || this->f0x84_f32 > 0.0f) {
        sub_144ebeeb0(((struct class_1465fb480 *)(this->f0x40_64)), 0xc3ed6872, 1.0f);
        sub_144ebeeb0(((struct class_1465fb480 *)(this->f0x40_64)), 0x3c3e8100, 1.0f);
        v20 = sub_144ebeeb0(((struct class_1465fb480 *)(this->f0x40_64)), 0xab3ba483, v21);
    }
    this->f0x84_32 = v21;
    return v20;
}
