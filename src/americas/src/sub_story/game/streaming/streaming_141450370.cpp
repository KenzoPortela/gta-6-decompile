#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141450370.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"

int8_t sub_141450370(struct s_1408fa560_1 *a1, struct class_146396a60 *a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = ((struct class_146396a60 *)(a2))->vf8(a1, a3);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}
