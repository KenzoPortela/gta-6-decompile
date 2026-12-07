#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140b9b820.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/streaming/streaming_140b9b8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b9b9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b9bb40.h"

void sub_140b9b820(struct s_140b9b820_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0xc_32 == 0) {
        return;
    }
    if (a1->f0x4_32 != 0) {
        return;
    }
    v1 = 0;
    v2 = 1;
    do {
        if ((uint8_t)sub_140b9b8a0(a1->f0x10_64 + v1, a1, 1) != 0) {
            if ((uint8_t)sub_140b9bb40(a1->f0x10_64 + v1, a1, 1) != 0) {
                sub_140b9b9f0(a1->f0x10_64 + v1, a1, 1);
            }
        }
        if (v2 >= a1->f0xc_32) break;
        v1 = v1 + 216;
        v2 = v2 + 1;
    } while (a1->f0x4_32 == 0);
    return;
}
