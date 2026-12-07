#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145cd0720.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/audio/audio_1427fa270.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/physics/physics_145ebd290.h"

void sub_145cd0720(void)
{
    struct class_146195790 *v1;
    struct class_146194cc0 *v2;

    if (__builtin_expect(!!(*(uint64_u *)&g_1478b05f8 != 0), 0)) {
        return;
    }
    v1 = *(ptr_u *)&g_14aad3ce0;
    *(uint64_u *)&g_1478b05f0 = 0;
    v2 = (struct class_146194cc0 *)v1->f0x8_64;
    *(ptr_u *)&g_1478b05f8 = (void *)sub_145ebd290;
    v2->vt->vf27(v2, &g_1478b05f0); return;
}
