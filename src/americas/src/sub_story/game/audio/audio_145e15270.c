#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e15270.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ee95f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9ae0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145e15270(struct s_145e15270_0 *a1)
{
    struct s_145e15270_32 *v1;
    void *v2;

    v1 = (struct s_145e15270_32 *)sub_144f97130(96);
    if (v1 != NULL) {
        sub_144ee9870(v1);
        v1->f0x58_32 = 1;
    }
    a1->f0x8_64 = (uint64_t)v1;
    v2 = (void *)sub_144d9c140(16, 0xbb80);
    a1->f0x10_64 = (uint64_t)v2;
    if (v2 == NULL) {
        return;
    }
    memset(v2, 0, 0xbb80);
    sub_144ee9ae0(a1->f0x8_64, a1->f0x10_64, 0xbb80, 1, 1);
    sub_144ee9b80(a1->f0x8_64); return;
}
