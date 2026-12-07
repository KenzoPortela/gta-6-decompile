#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8a550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_140176190.h"
#include "americas/src/sub_story/game/network/network_1401761e0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_145b8a5c0.h"

int32_t class_14654d200::vf12(uint32_t a2, void *a3, uint32_t a4)
{
    struct s_145b8a550_32 *v1;
    uint32_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1080)));
    v1 = (struct s_145b8a550_32 *)sub_1401761e0(this, a2);
    if (v1 != NULL) {
        sub_145b8a5c0(a3, a4, ((void *)(u"%llu")), v1->f0x70_64);
    }
    v2 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1080)));
    return v2;
}
