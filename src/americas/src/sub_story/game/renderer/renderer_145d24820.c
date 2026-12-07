#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d24820.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"

int32_t sub_145d24820(struct s_145d24820_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1;

    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (a2 != 0) {
            return v1;
        }
        if ((uint8_t)sub_144f47310(a1->f0x9c_32, 0) != 0) {
            return v1;
        }
    }
    return 0;
}
