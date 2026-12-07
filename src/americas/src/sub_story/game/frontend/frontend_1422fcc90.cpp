#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422fcc90.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fcb60.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f31f0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

uint64_t class_1461b0290::vf8(struct class_1463178b0 *a2)
{
    uint64_t v1, v3;
    struct s_1422fcd00_0 *v2;
    uint8_t local_1c[4];

    sub_140591570(local_1c);
    v1 = a2->vt->vf0(a2, local_1c);
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_1422fcd00_0 *)a2->f0x10_64;
        v3 = sub_1422fcce0(this->f0x40_32);
        v1 = sub_1422fcd00(v2, (uint8_t)v3);
    }
    return v1;
}

int32_t sub_1422fcce0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 5) {
        v1 = 1;
    } else {
        v1 = *(uint32_u *)(g_1461b1f00 + ((uint64_t)a1 << 2));
    }
    return v1;
}

uint64_t sub_1422fcd00(struct s_1422fcd00_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t local_30[24];

    v1 = sub_14530d6f0(a1);
    if ((uint8_t)v1 != 0) {
        ((struct class_1461ac970 *)((struct class_1461ac970 *)local_30))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a2);
        v1 = sub_1406c5270(a1);
    }
    return v1;
}

struct class_1461ac970 *class_1461ac970::ctor(uint32_t a2, uint8_t a3)
{
    ((struct class_1461ad520 *)((struct class_1461ad520 *)this))->ctor_2(a2);
    this->vt = ((struct class_1461ac970_vtbl *)((void *)&g_1461ac970));
    this->f0x10_8 = a3;
    return this;
}
