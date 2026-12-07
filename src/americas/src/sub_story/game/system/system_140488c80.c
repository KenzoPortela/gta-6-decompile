#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140488c80.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"

uint64_t sub_140488c80(struct s_140488c90_0 *a1, void *a2, uint8_t a3)
{
    uint64_t rax;

    if (a1 != NULL) {
        return sub_140488c90(a1, a2, a3);
    }
    return (rax & 0xffffffffffffff00) | 1;
}

uint64_t sub_140488c90(struct s_140488c90_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2;

    v1 = a1->f0x48_32;
    v2 = (v1 & 0xffffffef) | ((uint32_t)a3 << 4);
    a1->f0x48_32 = v2;
    if (((uint8_t)v1 & 1) != 0) {
        return 0;
    }
    if (((uint8_t)v1 & 4) != 0) {
        a1->f0x48_32 = (v2 & 0xfffffff2) | 8;
    } else {
        if (((uint8_t)v1 & 8) == 0) {
            return sub_140488cf0((void *)a1 + 32, a2, a3);
        }
        sub_1402427b0(a1, a2, 0);
    }
    return 0;
}

uint64_t sub_140488cf0(struct s_140488cf0_0 *a1, void *a2, uint8_t a3)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)   == 0) {
        *(uint8_t *)a2 = 1;
        return 0;
    }
    sub_1402418d0(a1, a3);
    return VCALL(a1, 3)(a1);
}
