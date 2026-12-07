#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d47da0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/peds/peds_14127e8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"

void *sub_141d47da0(uint32_t a1, uint32_t a2, uint16_t a3, uint8_t a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;
    struct s_142496d00_16 *v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if ((uint8_t)sub_14127e8b0(a1) == 0) {
        v4 = (struct s_142496d00_16 *)sub_1406ebaa0(a2, a3, 1, 0, v1, 0, v2, a4, v3);
    } else {
        v4 = (struct s_142496d00_16 *)sub_142496d00((uint16_t)a1, a1 >> 16, a2, a3, v1 | 0x80, v2, a4, v3);
    }
    return (void *)v4;
}
