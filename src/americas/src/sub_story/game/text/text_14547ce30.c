#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14547ce30.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"

int32_t sub_14547ce30(uint32_t a1, struct s_145037e50_1 *a2, struct s_145037e50_0 *a3)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 12 - 12;
        for (;;) {
            v2 = sub_145037e50(a3, a2);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            if (v1 == 0) {
                return v2;
            }
            a2 = (void *)a2 + 12;
            v1 = v1 - 12;
        }
    }
    return 0;
}
