#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417aa120.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1417aa170.h"

void sub_1417aa120(struct class_146627bd0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = a1->f0x554_32;
    if (v1 == 0) {
        sub_1417aa170(a1, 0xffffffff); return;
    }
    v2 = (void *)a1->f0x558_64;
    v3 = v2;
    v4 = (uint64_t)v1 << 3;
    for (;;) {
        if (*(uint64_u *)v3 == (uint64_t)a2) {
            v5 = (uint32_t)(((uint64_t)v3 - (uint64_t)v2) >> 3);
            break;
        }
        if (v4 == 8) {
            v5 = 0xffffffff;
            break;
        }
        v3 = v3 + 8;
        v4 = v4 - 8;
    }
    sub_1417aa170(a1, v5); return;
}
