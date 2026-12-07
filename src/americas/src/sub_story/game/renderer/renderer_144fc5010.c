#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc5010.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140117bb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117c90.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/script/script_1421c6cc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_144fc5010(struct s_144fc5020_0 *a1)
{
    return sub_144fc5020(a1, 0);
}

int32_t sub_144fc5020(struct s_144fc5020_0 *a1, uint32_t a2)
{
    struct s_144fc5020_32 *v1, *v3;
    uint8_t v2;

    v1 = (struct s_144fc5020_32 *)a1->f0x148_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144fc50e0(v1, a2) != 0) {
        v2 = *(uint8_t *)(a1->f0x148_64 + 8);
        if (a2 != 0) {
            if ((uint8_t)sub_144fc50d0(v2, 0) != 0) {
                ((void (*)(FD_ANYARGS))sub_1421c6cc0)(a1, 0);
            }
        } else if ((uint8_t)sub_144fc50d0(v2, 1) != 0) {
            ((void (*)(FD_ANYARGS))sub_140117c90)(a1, 1);
        }
        return sub_144fc50d0(*(uint8_t *)(a1->f0x148_64 + 8), a2);
    }
    v3 = (struct s_144fc5020_32 *)a1->f0x148_64;
    if (v3 != NULL) {
        sub_140cb6b10(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    a1->f0x148_64 = 0;
    return 0;
}

int8_t sub_144fc50d0(uint8_t a1, uint32_t a2)
{
    return (uint8_t)(a2 != 0) == a1;
}

int8_t sub_144fc50e0(struct s_144fc50e0_0 *a1, uint32_t a2)
{
    uint8_t v1;

    v1 = a1->f0x8_8;
    if (a2 != 0) {
        if (v1 == 1) {
            sub_140117cd0(a1, a2);
        }
    } else if (v1 == 0) {
        sub_140117bb0(a1);
    }
    return (uint8_t)(a1->f0x8_8 - 4) < 254;
}
