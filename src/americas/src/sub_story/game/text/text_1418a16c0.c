#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a16c0.h"
#include "americas/src/sub_story/game/audio/audio_14087f1a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/text/text_1418a1700.h"

void sub_1418a16c0(void *a1, uint64_t a2)
{
    void *v1;

    v1 = a1 + 104;
    sub_140ebba60(v1, (a2 & 0xfffffffffffffffc) + 12);
    if ((uint8_t)sub_1418a1700(v1) != 0) {
        return;
    }
    sub_14087f1a0(v1); return;
}
