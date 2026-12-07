#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1422ef830.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

struct class_146625440 *sub_1422ef830(void)
{
    struct class_146625440 *v1;

    v1 = (struct class_146625440 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        *(uint128_u *)v1 = 0;
        ((struct class_146209118 *)((struct class_146209118 *)v1))->ctor_14();
        v1->f0x18_64 = 0;
        v1->vt = ((struct class_146625440_vtbl *)((void *)&g_146625440));
        v1->f0x10_64 = (uint64_t)&g_1461af0a8;
    }
    return v1;
}

void sub_1422ef890(uint64_t a1, struct class_146625440 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_64 = 0;
        *(uint128_u *)a2 = 0;
        ((struct class_146209118 *)((struct class_146209118 *)a2))->ctor_14();
        a2->f0x18_64 = 0;
        a2->vt = ((struct class_146625440_vtbl *)((void *)&g_146625440));
        a2->f0x10_64 = (uint64_t)&g_1461af0a8;
    }
    return;
}
