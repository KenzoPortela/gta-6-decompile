#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ea340.h"
#include "americas/src/sub_story/game/text/text_1410fbe30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146546e70 *sub_1422ea340(void)
{
    struct class_146546e70 *v1;

    v1 = (struct class_146546e70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146546e70;
    }
    return v1;
}

void sub_1422ea370(uint64_t a1, struct class_146546e70 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_146546e70;
    }
    return;
}
