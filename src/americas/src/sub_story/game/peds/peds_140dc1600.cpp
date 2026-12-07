#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dc1600.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_142bcb9c0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145103520.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

int32_t class_146707380::vf14()
{
    void *v1;
    struct s_1402424b0_0 *v2;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
        v2 = (struct s_1402424b0_0 *)local_20;
        if (v2 != NULL) {
            sub_1402424b0(v2, 1);
        }
    }
    return ((struct class_1467071a0 *)((struct class_1467071a0 *)this))->vf14();
}

int32_t class_1467071a0::vf14()
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_140dc1650_33 *v4;
    uint8_t local_2e;
    uint8_t local_2d;
    uint32_t local_2c;
    uint64_t local_28;

    v1 = *(uint32_u *)(this->f0x8_64 + 56);
    local_2c = v1;
    if ((uint8_t)sub_140dc17c0(v1) == 0) {
        return 5;
    }
    sub_140dc1770(((struct s_1400554e0_0 *)(((char *)((void *)this)) + 2440)), &local_2c);
    if (__builtin_expect(!!(this->f0x994_32 != 0), 0)) {
        v2 = 0;
        do {
            local_2d = 0;
            if ((uint8_t)sub_140188290(((struct s_140188290_0 *)(*(uint64_u *)(this->f0x998_64 + (v2 << 3)))), &local_2d, 0) == 0 && local_2d != 0) {
                return 5;
            }
            v2 = v2 + 1;
        } while (v2 < this->f0x994_32);
    }
    if (this->f0x9a4_32 != 0) {
        v3 = 0;
        for (;;) {
            local_2e = 0;
            if ((uint8_t)sub_145103520(((struct s_140188290_0 *)(*(uint64_u *)(this->f0x9a8_64 + (v3 << 3)))), &local_2e, 0) == 0 && local_2e != 0) {
                return 5;
            }
            v3 = v3 + 1;
            if (v3 >= this->f0x9a4_32) break;
        }
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_28);
    v4 = (struct s_140dc1650_33 *)local_28;
    if (v4 != NULL) {
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 4), 0)) {
            sub_1402422a0(((struct class_1466fe7f0 *)(this)), ((struct s_140218d80_34 *)(v4)));
        }
    }
    return 2;
}

void sub_140dc1770(struct s_140dc1770_0 *a1, void *a2)
{
    uint32_t v1, v2, v3;

    v1 = *(uint32_u *)a2;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == v2), 1)) {
        return;
    }
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_14020f260(a1);
        v3 = *(uint32_u *)a2;
    }
    if (v3 != 0) {
        a1->f0x0_32 = v3;
        sub_142bcb9c0(a2); return;
    }
    return;
}

int8_t sub_140dc17c0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7;
    void *v2, *v4;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14a02de08 + ((uint64_t)(a1 % *(uint32_u *)&g_14a02de10) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a02ddf8;
    v3 = v1;
    do {
        v4 = ((char *)(v2)) + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 != a1) goto continue_140dc17f1;
        v5 = *(uint32_u *)(((char *)(v4)) + 4);
        if (v5 == -1) break;
        v6 = ~v5;
        return (v6 & 0x3fffff) != 0;
    continue_140dc17f1:
        v7 = *(uint32_u *)(((char *)(v4)) + 8);
        v3 = v7;
    } while (v3 != -1);
    return 0;
}
