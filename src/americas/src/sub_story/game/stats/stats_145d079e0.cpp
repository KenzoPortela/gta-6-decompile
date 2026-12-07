#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145d079e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/network/network_141a45b10.h"
#include "americas/src/sub_story/game/peds/peds_142cc1130.h"

struct class_146367c20 *class_146367c20::vf19(struct s_140afadc0_1 *a2)
{
    struct s_141a45e00_0 *v1;

    v1 = (struct s_141a45e00_0 *)a2->f0x108_64;
    if (v1 == NULL) {
        return this;
    }
    return ((struct class_146367c20 *)(sub_141a45e00(v1, this->f0x8_32)));
}
