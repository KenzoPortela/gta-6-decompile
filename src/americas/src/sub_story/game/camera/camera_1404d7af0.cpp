#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404d7af0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1404d7ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304b50.h"

int32_t sub_1404d7af0(struct s_1404d7af0_0 *a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    v1 = sub_145304b50(((struct class_1464801c0 *)(a1)), ((struct s_140072420_39 *)(((char *)((void *)a1)) + 136)));
    v2 = (void *)a1->f0xe0_64;
    v3 = (uint32_t)v1;
    if (v2 != NULL) {
        v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v1 | ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 42))(v2));
    }
    v4 = (void *)a1->f0xf8_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_1404d7b50(v4));
    }
    return v3;
}

int32_t class_1464801c0::vf42()
{
    return sub_145304b50(this, ((struct s_140072420_39 *)(((char *)((void *)this)) + 136)));
}

int8_t sub_1404d7b50(void *a1)
{
    uint64_t v1, v2;
    uint8_t local_79;
    uint8_t local_78[15];
    uint8_t local_69[89];

    local_79 = 0;
    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = &local_79;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_1404d7ac0;
    *(ptr_u *)&local_69[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    VCALL(a1, 9)(a1, local_78, sub_1401167b0);
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    return local_79;
}
