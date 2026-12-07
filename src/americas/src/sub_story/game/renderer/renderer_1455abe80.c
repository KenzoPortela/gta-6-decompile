#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455abe80.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

int8_t sub_1455abe80(struct s_1455abe80_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a1->f0x10_32;
    v2 = 1;
    if (v1 != 0xbd8817db && v1 != 0xdeba9a6e && v1 != 0x608eebd4) {
        v2 = 0;
    }
    return v2;
}
