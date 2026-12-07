#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6cc30.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6cd30.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6cd40.h"

void sub_140c6cc30(void *a1, struct s_140c6cc30_1 *a2, void *a3)
{
    void *v1, *v6;
    uint32_t v2, v3, v4, v5, v7, v8, v9, v10;

    v1 = a1 + 16;
    sub_14099b200(v1);
    if (a2 != NULL) {
        sub_140c6cd40(v1, 7);
        v2 = a2->f0x0_32;
        if (v2 != 0) {
            sub_1404dea80(v1, v2);
        }
        v3 = a2->f0x78_32;
        if (v3 != 0) {
            sub_1404dea80(v1, v3);
        }
        v4 = a2->f0xf0_32;
        if (v4 != 0) {
            sub_1404dea80(v1, v4);
        }
        v5 = a2->f0x168_32;
        if (v5 != 0) {
            sub_1404dea80(v1, v5);
        }
        sub_140c6cd30(v1);
    }
    if (a3 == NULL) {
        return;
    }
    v6 = a1 + 120;
    sub_140c6cd40(v6, 7);
    v7 = a2->f0x0_32;
    if (v7 != 0) {
        sub_1404dea80(v6, v7);
    }
    v8 = a2->f0x78_32;
    if (v8 != 0) {
        sub_1404dea80(v6, v8);
    }
    v9 = a2->f0xf0_32;
    if (v9 != 0) {
        sub_1404dea80(v6, v9);
    }
    v10 = a2->f0x168_32;
    if (v10 != 0) {
        sub_1404dea80(v6, v10);
    }
    sub_140c6cd30(v6); return;
}
