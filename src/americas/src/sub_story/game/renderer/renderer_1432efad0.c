#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432efad0.h"

int32_t sub_1432efad0(uint32_t a1, uint16_t a2, uint32_t a3)
{
    uint32_t v1, v2;

    if (((a2 == 0) | (a1 == 0)) == 0) {
        v1 = a3;
        do {
            v2 = (v1 + 1) % a2;
            v1 = v2;
        } while (v1 != a3);
    }
    return 0xffffffff;
}
