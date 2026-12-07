#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143630610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

uint64_t class_146480850::vf17(void *a2)
{
    uint64_t v1;
    struct s_143630610_32 *v2;
    void *v3, *v4;

    v1 = ((struct class_14647c6c0 *)((struct class_14647c6c0 *)this))->vf17(a2);
    if (v1 != 0) {
        return v1;
    }
    v2 = (struct s_143630610_32 *)this->f0x98_64;
    if (v2 != NULL) {
        v3 = (void *)v2->f0x8_64;
        if (v3 != NULL) {
            v4 = (void *)VCALL(v3, 2)(v3);
            if (v4 != NULL) {
                return VCALL(v4, 17)(v4, a2);
            }
        }
    }
    return 0;
}

uint64_t class_14647c6c0::vf17(void *a2)
{
    void *v1, *v4, *v7, *v8;
    uint32_t v2, v5;
    uint64_t v3, v6, v9;

    v1 = (void *)this->f0x90_64;
    v2 = this->f0x8c_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = *(uint32_u *)a2;
        v6 = (uint64_t)v2 << 3;
        v7 = ((char *)(v1)) + v6;
        for (;;) {
            v8 = *(ptr_u *)v1;
            if (v8 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, v5)   != 0) break;
            }
            if (v6 == 8) {
                v1 = v7;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v6 = v6 - 8;
        }
        v3 = this->f0x8c_32;
        v4 = v1;
        v1 = (void *)this->f0x90_64;
    }
    if ((uint64_t)v4 == (uint64_t)v1 + (v3 << 3)) {
        v9 = 0;
    } else {
        v9 = *(uint64_u *)v4;
    }
    return v9;
}
