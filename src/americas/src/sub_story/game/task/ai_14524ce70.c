#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14524ce70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_1403db990.h"
#include "americas/src/sub_story/game/peds/peds_1450e0480.h"

int8_t class_146480a10__vf13(struct class_146480a10 *self)
{
    uint8_t v1, v7;
    uint64_t v2, v3, v4, v6;
    struct s_14524ce70_32 *v5;
    struct s_14524ce70_33 *v8;
    int64_t v9;
    void *v10;
    uint8_t local_31[1];
    uint8_t local_30[32];

    if (__builtin_expect(!!(self->f0x68_64 == 0), 0)) {
        v1 = 1;
    } else {
        *(ptr_u *)local_30 = local_31;
        *(ptr_u *)&local_30[8] = (void *)sub_14020fe20;
        *(ptr_u *)&local_30[16] = (void *)sub_140004380;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        v2 = (uint64_t)self->vt->vf22;
        if (__builtin_expect(!!(v2 != (uint64_t)class_14647c600__vf22), 1)) {
            if (v2 != (uint64_t)class_146481d30__vf22) {
                v3 = ((fn_t)v2)(self, local_30);
            } else {
                v3 = class_146481d30__vf22((struct class_146481d30 *)self, local_30);
            }
        } else {
            v3 = class_14647c600__vf22((struct class_14647c600 *)self, local_30);
        }
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = VCALL(v3, 1)(v3, 0x9a6f79ed);
            if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
                return 1;
            }
        }
        v5 = (struct s_14524ce70_32 *)self->f0x68_64;
        v6 = *(uint64_u *)(v5->f0x0_64 + 104);
        if (v6 != (uint64_t)class_14647c600__vf13) {
            if (__builtin_expect(!!(v6 != (uint64_t)class_146480a10__vf13), 0)) {
                v6 = ((fn_t)v6)(v5, class_146480a10__vf13);
            } else {
                v6 = class_146480a10__vf13((struct class_146480a10 *)v5);
            }
            v7 = v6;
        } else {
            v7 = v5->f0x48_32 != 0;
        }
        v1 = 1;
        if (__builtin_expect(!!(v7 != 0), 1)) {
            return v1;
        }
    }
    if (__builtin_expect(!!(self->f0x70_64 != 0), 0)) {
        return v1;
    }
    v8 = (struct s_14524ce70_33 *)self->f0x60_64;
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return 0;
    }
    if ((int32_t)v8->f0x1c_32 < 1) {
        return 0;
    }
    v9 = 0;
    do {
        v10 = *(ptr_u *)(v8->f0x20_64 + (v9 << 3));
        if (v10 == NULL) goto continue_b26;
        v4 = VCALL(v10, 13)(v10, v8);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
        v8 = (struct s_14524ce70_33 *)self->f0x60_64;
    continue_b26:
        v9 = v9 + 1;
    } while (v9 < (int32_t)v8->f0x1c_32);
    return 0;
}
