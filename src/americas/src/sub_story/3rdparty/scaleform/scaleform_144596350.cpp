#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596350.h"
#include "americas/src/sub_story/game/physics/physics_140341270.h"
#include "americas/src/sub_story/game/network/network_1406aef90.h"
#include "americas/src/sub_story/game/animation/animation_140e758e0.h"
#include "americas/src/sub_story/game/camera/camera_141b8db90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445af700.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445af720.h"

void *sub_144596350(struct s_144596350_0 *a1)
{
    struct s_1406aef90_0 *v1, *v2;
    int64_t v3;
    struct s_144596350_32 *v4;
    uint64_t v5, v6, v7;
    struct class_146637590 *v8;
    void *v9, *v10, *v11, *v12;

    v1 = (struct s_1406aef90_0 *)a1->f0x418_64;
    v2 = (struct s_1406aef90_0 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a1 + 80);
    v3 = sub_144598cf0(v2);
    v4 = (struct s_144596350_32 *)a1->f0x38_64;
    v5 = (uint64_t)(v3 + 22) & 0xfffffffffffffff8;
    v6 = v4->f0x18_64;
    v7 = v6 - v5;
    if (v6 >= v5) {
        v8 = (struct class_146637590 *)v4->f0x10_64;
        v4->f0x10_64 = v5 + (uint64_t)v8;
        v4->f0x18_64 = v7;
    } else {
        v8 = (struct class_146637590 *)sub_140e758e0(((struct s_140e758e0_0 *)(((char *)((void *)v4)) + 16)), v5);
    }
    if (v8 != NULL) {
        ((struct class_146637590 *)(v8))->ctor();
    }
    sub_1406aef90(v2, ((char *)((void *)v8)) + 9, (uint32_t)v3);
    ((struct class_146637590 *)(v8))->sub_1445af720(v3);
    v9 = ((char *)((void *)a1)) + (int64_t)(int32_t)a1->f0x3b8_32 * 24;
    v10 = ((char *)(v9)) + 968;
    v11 = ((char *)(v9)) + 976;
    sub_141b8db90(((struct s_140064f50_2 *)(v10)), *(uint64_u *)v11 + 1);
    v12 = *(ptr_u *)v10;
    *(ptr_u *)(((char *)(v12)) + (*(uint64_u *)v11 << 3) - 8) = v8;
    return v12;
}
