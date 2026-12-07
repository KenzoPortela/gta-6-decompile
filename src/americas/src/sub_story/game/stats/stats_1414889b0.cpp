#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1414889b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"

uint64_t class_1463a0030::vf28()
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            sub_141488a00(((struct s_140026830_32 *)(*(uint64_u *)(((char *)(v2)) + v4))), this->f0x14_8 ^ 1);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return ((struct class_14639f400 *)((struct class_14639f400 *)this))->vf28();
}

uint64_t sub_141488a00(struct s_141488a00_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = (uint8_t)a2;
    v2 = (a1->f0x10_32 & 0xfffffffd) + (v1 << 1);
    a1->f0x10_32 = v2;
    v3 = (void *)a1->f0x18_64;
    if (v3 == NULL) {
        return v2;
    }
    return VCALL(v3, 7)(v3, a2, v1);
}

uint64_t class_14639f400::vf28()
{
    uint64_t v1;
    void *v2;

    v1 = this->vt->vf12__purecall(this);
    if ((uint8_t)v1 == 0) {
        v2 = (void *)this->f0x18_64;
        if (__builtin_expect(!!(v2 != NULL && this->f0x14_8 == 0), 0)) {
            return VCALL(v2, 5)(v2);
        }
    }
    return v1;
}
