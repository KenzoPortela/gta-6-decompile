#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333ca90.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"

int8_t sub_14333ca90(struct s_14333ca90_0 *a1, struct s_14333ca90_1 *a2)
{
    if (a1->f0x8_32 != a2->f0x8_32) {
        return 0;
    }
    return a1->f0x10_32 == a2->f0x10_32;
}
