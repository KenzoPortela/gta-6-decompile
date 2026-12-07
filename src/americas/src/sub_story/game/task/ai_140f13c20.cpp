#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f13c20.h"
#include "americas/src/sub_story/game/script/script_140610620.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_140f13c20_0 *sub_140f13c20(struct s_140f13c20_0 *a1)
{
    sub_140f13c50(((struct s_140f13c50_0 *)(a1)));
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    return a1;
}

struct s_140f13c50_0 *sub_140f13c50(struct s_140f13c50_0 *a1)
{
    struct class_1466fdb50 *v1;

    a1->f0x0_64 = 32;
    a1->f0x8_64 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 1);
    v1 = (struct class_1466fdb50 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1466fdb50 *)(v1))->ctor();
    }
    a1->f0x10_64 = (uint64_t)v1;
    return a1;
}

struct class_1466fdb50 *class_1466fdb50::ctor()
{
    uint64_t v1;

    this->vt = ((struct class_1466fdb50_vtbl *)((void *)&g_1466fdb50));
    v1 = sub_144f97130(128);
    if (v1 != 0) {
        *(v256_u *)(v1 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    this->f0x8_64 = v1;
    return this;
}
