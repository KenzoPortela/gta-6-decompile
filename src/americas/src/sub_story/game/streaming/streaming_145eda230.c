#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda230.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"

int8_t sub_145eda230(struct s_145eda230_0 *a1, void *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return ((uint8_t)(uint64_t)&a1->f0x18_8 ^ a1->f0x18_8) == *(uint8_t *)a2;
}
