#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141280730.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

int32_t sub_141280730(struct s_141280730_0 *a1, void *a2)
{
    struct s_1451d0260_0 *v1;
    uint64_t v2;

    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = (struct s_1451d0260_0 *)sub_145311f50(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_1451d0260(v1, a2);
            if (v2 != 0) {
                return sub_141280790(*(uint8_t *)(v2 + 136), *(uint8_t *)(v2 + 137));
            }
        }
    }
    return 0;
}

int32_t sub_141280790(uint8_t a1, uint8_t a2)
{
    if ((a2 | a1) != 0) {
        if (__builtin_expect(!!(a1 > a2), 1)) {
            return 2;
        }
        if (a1 < a2) {
            return 1;
        }
    }
    return 0;
}
