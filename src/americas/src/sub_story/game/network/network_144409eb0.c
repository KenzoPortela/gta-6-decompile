#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144409eb0.h"
#include "americas/src/sub_story/game/network/network_140d3bd90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146611210 *sub_144409eb0(void)
{
    struct class_146611210 *v1;

    v1 = (struct class_146611210 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146611210;
    }
    return v1;
}
