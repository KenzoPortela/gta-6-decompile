#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5f00.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"

int32_t sub_1454b5f00(struct s_140cc94e0_0 *a1, struct s_140cc94e0_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v5;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = a5;
    v2 = (uint64_t)a2 + (uint64_t)a3 * 20 + 8;
    v3 = 0;
    v4 = 0;
    do {
        if (!((a4 >> ((uint32_t)v3 & 0x1f)) & 1)) goto continue_b3;
        v5 = *(uint8_t *)(v2 + v3);
        if (v5 != 255) {
            v4 = v4 + (uint32_t)sub_140cc94e0(a1, a2, v5, (uint8_t)((((uint32_t)1 << ((uint8_t)v3 & 0x1f)) & 0xb00b0) == 0 ? (uint32_t)4 : 32), 0, v1);
        }
    continue_b3:
        v3 = v3 + 1;
    } while (v3 != 20);
    return v4;
}
