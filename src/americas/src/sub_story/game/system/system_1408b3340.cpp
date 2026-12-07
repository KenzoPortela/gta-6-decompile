#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408b3340.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/peds/peds_14540b9f0.h"
#include "americas/src/sub_story/game/peds/peds_14546e170.h"

struct class_14633bb20 *class_14633bb20::vf0(uint32_t a2)
{
    sub_1408b33a0(this);
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_147c17c58)), ((uint64_t)(this))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_147c17c58)), this);
        }
    }
    return this;
}

void sub_1408b33a0(struct class_14633bb20 *a1)
{
    struct s_1408b33a0_32 *v1;
    uint32_t v2;

    sub_14546e170(((struct s_140327f80_32 *)(sub_144db7870(((void *)(a1->f0x8_64))))), 9);
    sub_14540b9f0(a1);
    v1 = (struct s_1408b33a0_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64); return;
        }
    }
    return;
}
