#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14161cb60.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465f70e0 *class_1465f70e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_1465f70e0::dtor()
{
    this->vt = ((struct class_1465f70e0_vtbl *)((void *)&g_1465f70e0));
    sub_14161cba0(this); return;
}

void sub_14161cba0(struct class_1465f70e0 *a1)
{
    struct class_1465fa3f0 *v1, *v2;

    v1 = (struct class_1465fa3f0 *)a1->f0x20_64;
    if (v1 != NULL) {
        v1->vt->vf2(v1);
        v2 = (struct class_1465fa3f0 *)a1->f0x20_64;
        if (v2 != NULL) {
            v2->vt->vf0(v2, 1);
        }
        a1->f0x20_64 = 0;
    }
    return;
}
