#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d260.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_141d1d260(struct s_141d1d260_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v4;

    if (a1->f0x90_8 == 1 && a1->f0x91_8 == 0) {
        v1 = (void *)sub_144fc99c0(a1->f0x93_8, a1->f0x92_8);
        sub_140093420(v1, a1->f0x78_64);
    }
    v2 = (void *)a1 + 380;
    sub_1406b9940(v2);
    sub_144fefc30(v2);
    sub_144fb0750(a1->f0x170_64);
    v3 = a1->f0x160_64;
    if (v3 != 0) {
        ((fn_t)v3)(((uint64_t)a1 + 271) & 0xfffffffffffffff0);
    }
    v4 = a1->f0xf8_64;
    if (v4 == 0) {
        return;
    }
    ((fn_t)v4)(((uint64_t)a1 + 167) & 0xfffffffffffffff0); return;
}
