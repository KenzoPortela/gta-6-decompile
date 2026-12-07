#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fcadf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/physics/physics_144fcae50.h"

int8_t sub_144fcadf0(uint32_t a1, struct s_144fcae50_0 *a2, void *a3)
{
    uint64_t v1, v2;
    bool v3;
    uint8_t v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 288 - 288;
        for (;;) {
            v2 = sub_144fcae50(a2);
            v3 = v2 == (uint64_t)a3;
            v4 = v3;
            if (v3) {
                return v4;
            }
            if (v1 == 0) {
                return v4;
            }
            a2 = (void *)a2 + 288;
            v1 = v1 - 288;
        }
    }
    return 0;
}
