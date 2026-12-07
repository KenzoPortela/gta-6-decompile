#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456da270.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415db7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415db8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415db9c0.h"

struct s_1456da270_0 *sub_1456da270(struct s_1456da270_0 *a1, struct s_1456da340_1 *a2, struct s_1456da270_2 *a3, struct s_1456da270_3 *a4)
{
    void *v1;
    int32_t v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = ((char *)((void *)a1)) + 32;
    ((struct class_1465f4440 *)((struct class_1465f4440 *)v1))->ctor_2();
    *(v256_u *)&a1->f0x1e0_64 = v256(0, 0, 0, 0);
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_64 = (uint64_t)a3;
    a1->f0x18_64 = (uint64_t)a4;
    sub_1456da340(((struct class_1465f4440 *)(v1)), a2);
    if (a4 == NULL) {
        v2 = a3->f0x8_32;
        v3 = mulhi_s32((uint32_t)v2, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v2 * 1431655766) >> 63);
    } else {
        a1->f0x1e0_64 = (uint64_t)a4;
        v4 = *(uint64_u *)(a4->f0x0_64 + 24);
        v5 = v4 + ((a4->f0x8_32 & 0x7fff) << 4) + 12;
        a1->f0x1e8_64 = v4 + 12;
        a1->f0x1f0_64 = v5;
        a1->f0x1f8_64 = v5 + (((a4->f0x8_64 >> 16) & 0x7fffff) << 2);
        v3 = a4->f0xa_32 & 0x7fffff;
    }
    a1->f0x0_32 = v3;
    return a1;
}

void sub_1456da340(struct s_1456da340_0 *a1, struct s_1456da340_1 *a2)
{
    a1->f0x160_64 = (uint64_t)a2;
    a1->f0x1a8_32 = a2 != NULL;
    if (((uint8_t)~a2->f0x10_32 & 3) == 0) {
        a1->f0x1a8_32 = 9;
    }
    a1->f0x168_64 = a2->f0x18_64;
    sub_1415db960(a1);
    sub_1415db9c0(a1); return;
}

struct class_1465f4440 *class_1465f4440::ctor_2()
{
    *(v256_u *)(((char *)((void *)this)) + 308) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 288) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1465f4440_vtbl *)((void *)&g_1465f4440));
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    this->f0x180_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 404) = 0;
    this->f0x1a4_8 = 1;
    this->f0x1a8_32 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1b8_8 = 0;
    return this;
}
