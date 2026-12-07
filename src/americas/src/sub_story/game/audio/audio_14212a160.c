#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14212a160.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/weapons/weapons_1408af940.h"
#include "americas/src/sub_story/game/audio/audio_1419eaea0.h"

uint64_t sub_14212a160(void)
{
    struct class_14669f950 *v1;

    v1 = (struct class_14669f950 *)sub_1407f2880(88);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14669fae0;
        v1->f0x8_64 = 0;
        v1->f0x18_64 = 127;
        v1->f0x10_64 = 0xffffffff00000000;
        v1->f0x20_32 = 0;
        v1->f0x2c_32 = 1000;
        v1->vt = (void *)&g_14669f950;
        v1->f0x30_64 = 0;
        v1->f0x50_32 = 0xffffffff;
    }
    return (uint64_t)v1;
}
