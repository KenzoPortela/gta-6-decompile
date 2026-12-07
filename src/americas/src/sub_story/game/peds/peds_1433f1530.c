#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1433f1530.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a660.h"

uint64_t sub_1433f1530(struct s_1433f1530_0 *a1, void *a2)
{
    void *v1, *v4;
    int32_t v2;
    uint32_t v3;

    v1 = (void *)a1->f0x170_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)a2;
    if (v2 > -485329029) {
        if (v2 == -485329028) {
            v3 = 0;
        } else if (v2 == 1287546996) {
            v3 = 4;
        } else {
            if (v2 != 1945557107) {
                return (uint64_t)v1;
            }
            v3 = 1;
        }
    } else if (v2 == -1163078459) {
        v3 = 5;
    } else if (v2 == -925885164) {
        v3 = 2;
    } else {
        if (v2 != -817092826) {
            return (uint64_t)v1;
        }
        v3 = 3;
    }
    v4 = v1 + (v3 << 5);
    v1 = (void *)sub_1401bd0b0(v4 + 8);
    *(uint8_t *)(v4 + 32) = 1;
    return (uint64_t)v1;
}
