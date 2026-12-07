#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14317dd10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/scene/scene_1400fd650.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/audio/audio_1407cb700.h"
#include "americas/src/sub_story/game/peds/peds_140a5d8c0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/scene/scene_140ec24d0.h"
#include "americas/src/sub_story/game/audio/audio_1411b5f20.h"
#include "americas/src/sub_story/game/peds/peds_141a22760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf46b0.h"
#include "americas/src/sub_story/game/peds/peds_144b096f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1458dcff0.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"

uint64_t class_1463cf280__vf1(void)
{
    return (uint64_t)&g_146abacb0;
}

void class_1463cf280::vf2()
{
    struct s_14317dd20_32 *v1;
    struct s_140e49850_0 *v2;

    v1 = (struct s_14317dd20_32 *)this->f0x10_64;
    if (v1 != NULL) {
        if (this->f0x20_64 == 0) {
            v2 = (struct s_140e49850_0 *)sub_144f97130(48);
            sub_140e49850(v2);
            this->f0x20_64 = (uint64_t)v2;
            sub_140e49910(v2, v1->f0x8_32, 5, 0); return;
        }
    }
    return;
}

void class_1463cf280::vf7(struct s_14317dd80_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14317dd80_36 *v1;
    struct s_14317dd80_32 *v2;
    struct s_14317dd80_34 *v3;
    struct class_1466dac00 *v4, *v15, *v26;
    struct s_14317dd80_35 *v5;
    uint32_t v6, v12, v23;
    uint64_t v7, v8, v9, v10, v13, v16, v18, v19, v20, v21, v24, v27;
    bool v11, v22;
    void *v14, *v25;
    struct s_14317dd80_33 *v17;

    v1 = (struct s_14317dd80_36 *)a5;
    v2 = (struct s_14317dd80_32 *)this->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14317def0(a2->f0x9c_32) == 0) {
        return;
    }
    if (v2->f0x8_32 == 0) {
        v3 = (struct s_14317dd80_34 *)a2->f0x20_64;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v6 = v3->f0x130_32;
            v7 = v5->f0x20_64;
            for (;;) {
                if ((uint32_t)v7 == 0x1fffe) {
                    __trap("bp");
                }
                v8 = (uint64_t)(uint32_t)v7 << 2;
                v9 = (*(uint32_u *)(v5->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
                v10 = atomic_cas64((uint64_t)&v5->f0x20_64, v7, v9);
                v11 = v7 == v10;
                if (v7 != v10) {
                    v7 = v11 ? v7 : v10;
                } else {
                    break;
                }
            }
            v12 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v13 = v5->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v5->f0x30_32;
            v14 = (void *)v5->f0x0_64;
            if (v14 == NULL) {
                __trap("bp");
            }
            v15 = ((struct class_1466dac00 *)(((char *)(v14)) + v5->f0x8_32 * (uint32_t)v7));
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v15);
            }
            v16 = v6;
            v4 = v15;
            ((struct class_1466dac00 *)(v15))->ctor_2(v16);
        }
    } else {
        v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v18 = v17->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v18 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v19 = (uint64_t)(uint32_t)v18 << 2;
            v20 = (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000);
            v21 = atomic_cas64((uint64_t)&v17->f0x20_64, v18, v20);
            v22 = v18 == v21;
            if (v18 != v21) {
                v18 = v22 ? v18 : v21;
            } else {
                break;
            }
        }
        v23 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
        v24 = v17->f0x28_64 + v19;
        *(uint32_u *)v24 = *(uint32_u *)v24 | v17->f0x30_32;
        v25 = (void *)v17->f0x0_64;
        if (v25 == NULL) {
            __trap("bp");
        }
        v26 = ((struct class_1466dac00 *)(((char *)(v25)) + v17->f0x8_32 * (uint32_t)v18));
        if (v17->f0x18_64 != 0) {
            sub_14004c030(v17, v26);
        }
        v27 = v2->f0x8_32;
        v4 = v26;
        ((struct class_1466dac00 *)(v26))->ctor_2(v27);
    }
    v1->f0x10_64 = (uint64_t)v4;
    v1->f0x19_16 = 257;
    return;
}

int8_t class_1463cf280__vf8(uint64_t a1, struct s_14317dee0_1 *a2)
{
    return sub_14317def0(a2->f0x9c_32);
}

int8_t sub_14317def0(uint32_t a1)
{
    bool v1;

    v1 = sub_144e58980(a1) == 0;
    return v1;
}

void sub_14317df10(void *a1, uint32_t a2)
{
    struct class_1466d09d0 *v1;
    struct class_14633d7c0 *v2;
    struct s_14317df10_33 *v3;
    uint32_t v4, v5;
    struct s_14317df10_32 *v6;
    struct s_140ec24d0_0 *v7;
    uint64_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[32];

    if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v1 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (__builtin_expect(!!(v1 != NULL), 0)) {
                ((struct class_1466d09d0 *)(v1))->ctor();
                v2 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v2 != NULL) {
                    v2->f0x8_64 = 0x100000001;
                    v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v2->f0x10_64 = (uint64_t)v1;
                }
            } else {
                v2 = NULL;
            }
            v3 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v3 != NULL) {
                v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
                if (v4 == 1) {
                    VCALL(v3, 1)(v3);
                    v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                    if (v5 == 1) {
                        VCALL(v3, 2)(v3);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v1;
            *(ptr_u *)&g_14abcdcb0 = v2;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    v6 = ((struct s_1411b5f20_35 *)(*(ptr_u *)&g_14abcdca8));
    local_60 = (uint64_t)a1;
    v7 = (struct s_140ec24d0_0 *)v6->f0x8_64;
    *(ptr_u *)local_48 = &local_60;
    *(ptr_u *)&local_48[8] = (void *)sub_14317e040;
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_140ec24d0(v7, ((struct s_140ec24d0_1 *)(local_58)), a2, ((struct s_140007b80_0 *)(local_48)), 0);
    return;
}

int32_t sub_14317e040(void *a1, uint64_t a2, struct s_14317e040_2 *a3)
{
    struct s_14317e040_32 *v1;
    uint32_t v2;

    v1 = ((struct s_140003910_0 *)(*(ptr_u *)a1));
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 2))(a3)   != 6) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 2))(a3)   != 7) {
            return 0;
        }
    }
    v2 = a3->f0x14_32;
    if (v2 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1400fd5a0(v1->f0x4_32, ((void *)(v1->f0x8_64)), v2) != 0) {
        return 0;
    }
    sub_1400fd650(v1, v2);
    return 0;
}

struct class_146693140 *sub_14317e0a0(void)
{
    struct class_146693140 *v1;

    v1 = (struct class_146693140 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146693140 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_1463cf3a0__vf1(void)
{
    return (uint64_t)&g_146abacc0;
}
