#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c8d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8eb30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e9830 *sub_1432c8d10(void)
{
    struct class_1463e9830 *v1;

    v1 = (struct class_1463e9830 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463e9830;
        v1->f0x8_64 = (uint64_t)&g_14671a010;
        v1->f0x10_64 = 0;
    }
    return v1;
}
