#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452dd880.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/script/script_14085dee0.h"
#include "americas/src/sub_story/game/camera/camera_1453f8be0.h"

int8_t sub_1452dd880(struct s_1452dd880_0 *a1, void *a2)
{
    int32_t v1;
    struct s_1452dd880_32 *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = a1->f0xc00_32;
    if (v1 > 0) {
        v2 = (void *)a1 + (int64_t)v1 * 192 - 176;
        v3 = (int64_t)v1 + 1;
        for (;;) {
            if (v2->f0x84_16 == 1) {
                if ((uint8_t)sub_1453f8be0(v2) != 0 && v2->f0x64_32 == 3) {
                    if ((v2->f0x60_8 & 1) != 0) {
                        sub_14085e280(v2, a2);
                        v4 = 1;
                        break;
                    }
                }
            }
            v3 = v3 - 1;
            v2 = (void *)v2 - 192;
            if (v3 < 2) {
                v4 = 0;
                break;
            }
        }
    } else {
        v4 = 0;
    }
    return v4;
}
