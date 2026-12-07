#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143422b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_140882010.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/system/system_1420442a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

int32_t sub_143422b80(struct s_143422b80_0 *a1, struct s_143422b80_1 *a2)
{
    struct s_143422b80_32 *v1;
    struct s_143422b80_33 *v2;
    struct s_143422b80_34 *v3;
    struct s_143422b80_35 *v4;
    struct s_14164c6e0_2 *v5;
    uint64_t v6, v7, v12;
    uint128_t v8, v9, v10;
    struct s_143422b80_36 *v11;
    uint16_t v13;
    bool v14;
    uint32_t local_2c;

    if (a2->f0x108_32 == a1->f0x8_32) {
        return 0;
    }
    v1 = (struct s_143422b80_32 *)a2->f0x0_64;
    if (a1->f0x33_8 == 1) {
        v2 = (struct s_143422b80_33 *)sub_144ef6110(v1->f0x9c_32);
        if (v2 == NULL) {
            return 0;
        }
        sub_1400f1800(v2->f0x128_32, &local_2c);
        v1 = (struct s_143422b80_32 *)a2->f0x0_64;
        if ((uint8_t)sub_143422da0(local_2c, v1) == 0) {
            return 0;
        }
    }
    v3 = (struct s_143422b80_34 *)sub_144ef6380(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_143422b80_35 *)v3->f0x40_64;
        if (v4 != NULL) {
            v5 = (struct s_14164c6e0_2 *)sub_144f200a0(a2->f0x38_32);
            if ((v3->f0x18_8 & 0x20) != 0) {
                v6 = ((uint64_t)(sub_1418b15e0(v4->f0x7d0_32, ((void *)(v4->f0x7d8_64)), v5)));
            } else {
                v6 = ((uint64_t)(sub_140882010(v4, v5)));
            }
            if (v6 != 0) {
                v7 = sub_14164c6e0(v4->f0x10_32, ((void *)(v4->f0x18_64)), v5);
                if (v7 != 0) {
                    if ((((int32_t (*)(FD_ANYARGS))VCALL(v6, 3))(v6)   > 0 || *(uint8_t *)(v7 + 290) == 1) && (*(uint8_t *)(v7 + 532) & 0x40) != 0) {
                        v8 = v_fsub32x4(*(uint128_t *)(v7 + 16), *(uint128_u *)(((char *)((void *)a1)) + 16));
                        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                        if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    v11 = (struct s_143422b80_36 *)sub_144dd7540(*(uint32_u *)(a2->f0x0_64 + 156));
    if (a1->f0x32_8 != 1) {
        v12 = __clobbered_rcx;
    } else {
        v12 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        if (v11 == NULL) {
            return v12;
        }
        v13 = v11->f0x10_32;
        if ((((uint8_t)v13 & 0x20) == 0 || v11->f0x898_64 == 0) && (!((v13 >> 11) & 1) || v11->f0x8e8_64 == 0)) {
            return v12;
        }
    }
    v14 = v11 == NULL;
    if (!v14) {
        if (a1->f0x30_8 != 0 && (v11->f0x11_8 & 8) != 0) {
            v12 = (v12 & 0xffffffffffffff00) | 1;
            if (v11->f0x8e8_64 != 0) {
                return v12;
            }
        }
    }
    if (v14) {
        return 0;
    }
    if (a1->f0x31_8 != 0 && (v11->f0x10_8 & 0x20) != 0) {
        if (v11->f0x898_64 != 0) {
            return (v12 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

struct class_14640ad70 *class_14640ad70::deleting_dtor(uint32_t a2)
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_14640ad70_vtbl *)((void *)&g_14640ad70));
    v1 = (struct s_1452e2b10_0 *)this->f0x48_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x40_16);
    }
    this->f0x48_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

int8_t sub_143422da0(uint32_t a1, struct s_143422da0_1 *a2)
{
    struct s_143422da0_32 *v1;

    if (a1 != 0) {
        v1 = (struct s_143422da0_32 *)sub_144ef6380(a2->f0x9c_32);
        if (v1 == NULL || v1->f0x118_32 != a1) {
            return 1;
        }
    }
    return 0;
}
