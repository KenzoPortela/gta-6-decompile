#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43980.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/streaming/streaming_1423ff8e0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void sub_141b43980(struct s_141b43980_0 *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(a1);
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    sub_1424005f0((void *)a1 + 16);
    sub_14007b220((void *)a1 + 124);
    sub_14007b220((void *)a1 + 128);
    a1->f0x8_64 = 0xffffffffffffffff;
    a1->f0x84_64 = 0;
    a1->f0x8c_32 = 0xffffffff;
    a1->f0x92_16 = 0;
    return;
}
