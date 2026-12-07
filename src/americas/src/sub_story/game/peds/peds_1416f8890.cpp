#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416f8890.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_14095d0a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

uint64_t class_146707380::vf53()
{
    void *v1, *v2, *v7;
    uint32_t v3, v6, v8;
    uint64_t v4, v5;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (void *)sub_14095d490(this->f0x9f8_32, this->f0x9fc_32, 0);
    local_28 = (uint64_t)v1;
    ((uint64_t (*)(FD_ANYARGS))sub_145227d00)(((char *)((void *)this)) + 80, &local_20, 0);
    v2 = (void *)local_20;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = this->f0x9d4_32;
        if (((uint8_t)v3 & 0x40) == 0) {
            v4 = v3;
            goto L_b6;
        }
        v4 = v3;
    } else {
        v5 = VCALL(v2, 17)(v2);
        v6 = this->f0x9d4_32;
        v7 = (uint8_t)v5 != 0 ? v2 : NULL;
        if (((uint8_t)v6 & 0x40) == 0) {
            if (v7 == NULL) {
                v4 = v6;
                goto L_b6;
            }
            v4 = VCALL(v7, 75)(v7, &local_28, 0);
            if ((uint8_t)v4 == 0) {
                v1 = (void *)local_28;
                goto L_b6;
            }
            return v4;
        }
        v4 = v6;
    }
    if (v1 != NULL) {
        return v4;
    }
    v8 = (uint32_t)v4 & 0xffffffbf;
    this->f0x9f8_32 = 0x1ffff;
    this->f0x9d4_32 = v8;
    return v8;
L_b6:
    if (v1 != NULL) {
        v4 = VCALL(v1, 0)(v1, 1);
    }
    this->f0x9f8_32 = 0x1ffff;
    return v4;
}
