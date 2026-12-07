#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dd4b0.h"
#include "americas/src/sub_story/game/audio/audio_14087add0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc20b0.h"

void sub_1456dd4b0(struct s_1456dd4b0_0 *a1)
{
    struct class_1462fd890 *v1;
    void *v2;

    v1 = (struct class_1462fd890 *)a1->f0x8_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    a1->f0x8_64 = 0;
    v2 = (void *)a1->f0x0_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    a1->f0x0_64 = 0;
    return;
}
