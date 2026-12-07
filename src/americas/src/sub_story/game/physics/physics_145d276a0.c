#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145d276a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_145ba52d0.h"

int8_t sub_145d276a0(struct s_145d276a0_0 *a1)
{
    uint8_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x1_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1 + 16;
    v3 = (uint64_t)((uint32_t)v1 << 7) * 3;
    v4 = 0;
    do {
        if ((*(uint8_t *)((void *)a1 + v4 + 242) & 4) != 0) {
            v5 = sub_145ba5530(v2 + v4);
            if ((uint8_t)v5 != 0) {
                return 1;
            }
        }
        v4 = v4 + 384;
    } while (v3 != v4);
    return 0;
}
