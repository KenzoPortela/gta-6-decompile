#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406c99a0.h"
#include "americas/src/sub_story/game/peds/peds_1403929d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9910.h"
#include "americas/src/sub_story/game/audio/audio_1406c9970.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void class_1466266f0::vf15(void *a2, void *a3)
{
    void *v1;

    v1 = (void *)this->f0x4b8_64;
    if (v1 != NULL) {
        VCALL(v1, 15)(v1);
    }
    if ((uint32_t)sub_144e66270(*(uint32_u *)a2) != 0) {
        return;
    }
    ((struct class_1466261a0 *)((struct class_1466261a0 *)this))->vf15(a2, a3); return;
}
