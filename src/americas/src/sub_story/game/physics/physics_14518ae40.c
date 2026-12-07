#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14518ae40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/network/network_140de8da0.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"
#include "americas/src/sub_story/game/network/network_14518b080.h"
#include "americas/src/sub_story/game/physics/physics_14518b340.h"

void sub_14518ae40(struct s_140de8da0_1 *a1, struct s_14518ae60_2 *a2)
{
    sub_14518ae60((void *)a1 + 216, a1, a2); return;
}

void sub_14518ae60(struct s_14518ae60_0 *a1, struct s_140de8da0_1 *a2, struct s_14518ae60_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3, v4, v7, v12, v13;
    struct s_14518ae60_32 *v5;
    void *v6, *v10;
    uint16_t v8, v9;
    struct s_14518b080_1 *v11;

    v1 = a3->f0x4c_32;
    v2 = a1->f0x8_64;
    v3 = sub_14518b340(a1, v1);
    if (v3 >= v2) {
        return;
    }
    v4 = a1->f0x0_64 + (v3 << 4);
    v5 = *(ptr_u *)v4;
    if (v5->f0x2c_32 != v1) {
        return;
    }
    a1->f0x28_16 = a1->f0x28_16 + 1;
    v5->f0x6a_8 = v5->f0x6a_8 & 0xbf;
    if (__builtin_expect(!!(*(uint32_u *)(v4 + 8) == -1), 0)) {
        sub_140de8da0(a1, a2, v3);
    }
    v6 = (void *)v5->f0x0_64;
    v7 = *(uint64_u *)(v6 + 416);
    if (__builtin_expect(!!(v7 != (uint64_t)class_1466357b0__vf52), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v7))(v5)   != 0) goto L_b5;
        v6 = (void *)v5->f0x0_64;
    } else if ((uint8_t)class_1466357b0__vf52((struct class_1466357b0 *)v5) != 0) goto L_b5;
    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v6 + 424)))(v5)   == 0) {
        return;
    }
    VCALL(v5, 54)(v5, 1);
L_b5:
    v8 = a3->f0x62_16;
    if (((uint8_t)v8 & 8) == 0) {
        v9 = v8;
    } else {
        sub_14518b010(v5, a3);
        v9 = a3->f0x62_16;
    }
    v10 = (void *)v5->f0x0_64;
    if (__builtin_expect(!!(((uint8_t)v9 & 4) != 0), 0)) {
        VTCALL(v10, 4)(v5, (void *)a3 + 32);
        v9 = a3->f0x62_16;
        v10 = (void *)v5->f0x0_64;
    }
    if (__builtin_expect(!!((int8_t)v9 < 0), 0)) {
        ((fn_t)*(uint64_u *)(v10 + 136))(v5, a3->f0x64_8);
        v9 = a3->f0x62_16;
        v10 = (void *)v5->f0x0_64;
    }
    if (__builtin_expect(!!((v9 >> 9) & 1), 0)) {
        ((fn_t)*(uint64_u *)(v10 + 472))(v5, a3->f0x65_8 != 0);
        v10 = (void *)v5->f0x0_64;
    }
    v11 = (struct s_14518b080_1 *)a3->f0x40_64;
    v12 = *(uint64_u *)(v10 + 456);
    if (__builtin_expect(!!(v12 != (uint64_t)class_146635500__vf57), 0)) {
        ((fn_t)v12)(v5, v11);
    } else {
        class_146635500__vf57((struct class_146635500 *)v5, v11);
    }
    v13 = *(uint64_u *)(v5->f0x0_64 + 152);
    if (v13 != (uint64_t)sub_140004380) {
        ((fn_t)v13)(v5, a3->f0x48_32); return;
    }
    return;
}

int8_t class_1466357b0__vf52(struct class_1466357b0 *self)
{
    return (self->f0x88_8 & 8) >> 3;
}

void sub_14518b010(struct s_145159650_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_14515ba70(sub_145159650(a1), 2);
    *(v256_u *)(v1 + 80) = *(v256_u *)a2;
    return;
}

void class_146635500__vf57(struct class_146635500 *self, struct s_14518b080_1 *a2)
{
    if (sub_145159650(self) == 0) {
        return;
    }
    sub_14518b080(sub_145159650(self), a2); return;
}
