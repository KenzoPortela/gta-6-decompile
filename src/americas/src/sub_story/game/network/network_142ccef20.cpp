#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142ccef20.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/camera/camera_1414d7220.h"
#include "americas/src/sub_story/game/peds/peds_141a79ab0.h"
#include "americas/src/sub_story/game/peds/peds_141a79b50.h"
#include "americas/src/sub_story/game/peds/peds_141a79e30.h"
#include "americas/src/sub_story/game/network/network_142cceea0.h"

struct class_14665f830 *class_14634e220::vf20(struct s_142ccef20_1 *a2)
{
    struct s_142ccef20_32 *v1;
    struct s_142ccef20_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v28, v31;
    bool v7, v26;
    uint32_t v8, v27;
    void *v10, *v11, *v29;
    uint8_t v12;
    struct s_142ccef20_34 *v21;
    struct class_14665f830 *v30;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = (struct s_142ccef20_33 *)a2->f0x108_64;
    v3 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v3;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v11);
            }
            ((struct class_1466ca950 *)((struct class_1466ca950 *)v11))->ctor(((struct s_14048a690_39 *)(((char *)((void *)v2)) + 64)));
            v12 = this->f0x23_8;
            if (this->f0x20_8 != 1) {
                if ((v12 & 1) == 0) {
                    if (this->f0x22_8 == 1) {
                        v13 = 3;
                        v14 = 25;
                        sub_141a79ab0(((struct class_1466ca950 *)(v11)), v13, v14);
                    }
                } else {
                    v15 = 1;
                    v16 = 51;
                    sub_141a79ab0(((struct class_1466ca950 *)(v11)), v15, v16);
                }
            } else if ((v12 & 1) == 0 || this->f0x22_8 == 0) {
                v17 = 4;
                v18 = 0;
                sub_141a79ab0(((struct class_1466ca950 *)(v11)), v17, v18);
            } else {
                v19 = 1;
                v20 = 51;
                sub_141a79ab0(((struct class_1466ca950 *)(v11)), v19, v20);
            }
            if (this->f0x21_8 == 1) {
                *(uint32_u *)(((char *)(v11)) + 1776) = 8;
            }
            v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v22 = v21->f0x20_64;
            for (;;) {
                if ((uint32_t)v22 == 0x1fffe) break;
                v23 = (uint64_t)(uint32_t)v22 << 2;
                v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
                v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
                v26 = v22 == v25;
                if (v22 == v25) {
                    v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
                    v28 = v21->f0x28_64 + v23;
                    *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
                    v29 = (void *)v21->f0x0_64;
                    if (v29 == NULL) break;
                    v30 = ((struct class_14665f830 *)(((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22));
                    if (v21->f0x18_64 != 0) {
                        sub_14004c030(v21, v30);
                    }
                    ((struct class_14665f830 *)(v30))->ctor_3(((struct class_1466ca950 *)(v11)));
                    if (a2->f0x110_8 == 0) {
                        v31 = a2->f0x108_64 + 4824;
                        *(uint64_u *)v31 = *(uint64_u *)v31 | 0x1000000;
                    }
                    return v30;
                }
                v22 = v26 ? v22 : v25;
            }
            __trap("bp");
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
