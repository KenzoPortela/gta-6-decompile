#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144953b90.h"
#include "americas/src/sub_story/game/peds/peds_1403d3b80.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146696ce0::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_146696ce0_vtbl *)((void *)&g_146696ce0));
    sub_14289edc0(((char *)((void *)this)) + 112);
    v1 = ((char *)((void *)this)) + 56;
    sub_1447ae120(((struct s_141b564a0_0 *)(v1)));
    sub_1447ae100(((struct s_141b564a0_0 *)(v1)));
    if (this->f0x32_16 != 0) {
        v2 = this->f0x28_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
