#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426f2bd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141785540.h"
#include "americas/src/sub_story/game/peds/peds_1426f2a80.h"
#include "americas/src/sub_story/game/stats/stats_145eb9b70.h"

struct class_146221f30 *class_146221f30::vf140()
{
    struct class_146221f30 *v1;

    v1 = (struct class_146221f30 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146221f30 *)(v1))->ctor(this->f0xb8_32, this->f0xbc_32, this->f0xd0_32, ((uint64_t)(((char *)((void *)this)) + 212)));
        *(uint128_t *)(((char *)((void *)v1)) + 192) = *(uint128_t *)(((char *)((void *)this)) + 192);
        sub_145eb9b70(v1, this->f0xdc_8, this->f0xd8_32, this->f0xdd_8, this->f0xde_8);
    }
    return v1;
}
