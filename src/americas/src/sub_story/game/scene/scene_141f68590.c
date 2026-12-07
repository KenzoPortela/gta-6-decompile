#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141f68590.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/scene/scene_1452f40e0.h"

uint64_t sub_141f68590(struct s_141f68590_0 *a1)
{
    struct s_141f68590_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_141f68590_32 *)sub_1452f40e0(a1->f0x250_32);
    if (v1 == NULL) {
        if (a1->f0x254_32 != 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    } else {
        v2 = (~v1->f0x34_32 & v1->f0x30_32) | a1->f0x254_32;
        if (v2 != 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    }
    v3 = a1->f0x258_32 | a1->f0x25c_32 | a1->f0x260_32;
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3 != 0);
}
