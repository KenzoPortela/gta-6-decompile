#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a57ca0.h"
#include "americas/src/sub_story/game/peds/peds_141d88e80.h"

struct class_146525e80 *sub_143a57ca0(void)
{
    struct class_146525e80 *v1;

    v1 = (struct class_146525e80 *)sub_141d88e80();
    if (v1 != NULL) {
        v1->vt = (void *)&g_146525e80;
        v1->f0x8_64 = 0;
    }
    return v1;
}

void sub_143a57cd0(uint64_t a1, struct class_146525e80 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146525e80;
        a2->f0x8_64 = 0;
    }
    return;
}
