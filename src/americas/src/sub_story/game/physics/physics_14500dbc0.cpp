#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14500dbc0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"

struct class_1465a1bc0 *class_1465a1bc0::ctor_8(struct s_1400ebd90_0 *a2, uint32_t a3, int32_t a4)
{
    struct s_14500dbc0_33 *v1;
    int32_t v2;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_32 = a3;
    this->f0x20_32 = a2->f0x300_32;
    this->vt = ((struct class_1465a1bc0_vtbl *)((void *)&g_1465a1bc0));
    v1 = (struct s_14500dbc0_33 *)sub_144f70230(((void *)(a2->f0x108_64)), ((void *)(*(uint64_u *)(a2->f0x2f8_64 + 8))), a3);
    v2 = v1->f0x24_32;
    this->f0x10_64 = ((uint64_t)v1->f0x38_32 << 4) + a2->f0x150_64;
    this->f0x18_32 = a4 < v2 ? a4 : v2;
    return this;
}
