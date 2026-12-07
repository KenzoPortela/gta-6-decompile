#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c23e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643050.h"
#include "americas/src/sub_story/game/network/network_145092450.h"

uint64_t sub_1439c23e0(void *a1, float a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;

    if ((uint8_t)sub_140643150((uint8_t)a4) == 0) {
        if ((uint8_t)sub_145092450(a4) != 0) {
            v1 = (uint8_t)sub_140643160((uint8_t)a4);
            if (*(uint32_u *)(a1 + (v1 << 2) + 800) != a3) {
                return v1;
            }
        }
    } else {
        v1 = (uint8_t)sub_140643160((uint8_t)a4);
        if (*(uint32_u *)(a1 + (v1 << 2) + 816) != a3) {
            return v1;
        }
    }
    v1 = (uint64_t)(uint8_t)a4 * 224;
    *(float_u *)(a1 + v1 + 1064) = a2;
    return v1;
}
