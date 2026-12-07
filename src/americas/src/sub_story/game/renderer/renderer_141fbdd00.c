#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbdd00.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

uint64_t sub_141fbdd00(struct s_141fbdd00_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x4c_8;
    if ((v1 & 1) != (uint8_t)a2) {
        a1->f0x4c_8 = (v1 & 0xfe) | (uint8_t)a2;
        v2 = sub_14530d6f0((void *)a1 + 16);
        if ((uint8_t)v2 != 0) {
            return sub_1405915e0(a1->f0x18_64, a2);
        }
    } else {
        v2 = (rax & 0xffffffffffffff00) | v1;
    }
    return v2;
}
