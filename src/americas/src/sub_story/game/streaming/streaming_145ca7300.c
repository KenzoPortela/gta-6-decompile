#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca7300.h"
#include "americas/src/sub_story/game/text/text_14237ce00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461cd580 *sub_145ca7300(void)
{
    struct class_1461cd580 *v1;

    v1 = (struct class_1461cd580 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1461cd580;
    }
    return v1;
}
