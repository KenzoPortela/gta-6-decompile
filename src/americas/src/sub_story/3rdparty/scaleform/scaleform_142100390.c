#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_142100390.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/game/audio/audio_14087f1a0.h"
#include "americas/src/sub_story/game/frontend/DepthOccluded.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"

void sub_142100390(struct s_141725940_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;

    sub_140ebb920(a1);
    v1 = *(uint64_u *)a2 & 0xfffffffffffffffc;
    v2 = *(uint64_u *)v1 & 0x7fffffffffffffff;
    if (v2 >= 5) {
        if ((uint32_t)sub_140b83810(v1 + v2 + 8, ".swf") == 0) {
            sub_14087f1a0(a1);
            v3 = *(uint64_u *)a2 & 0xfffffffffffffffc;
            sub_141725940(a1, v3 + 12, (*(uint64_u *)v3 & 0x7fffffffffffffff) - 4);
            sub_141725940(a1, ".gfx", 0xffffffffffffffff); return;
        }
    }
    return;
}
