#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159e640.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc70.h"

uint64_t sub_14159e640(void *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    void *v2;

    if (a1 != NULL) {
        v1 = VCALL(a1, 5)(a1);
        if ((uint8_t)sub_14138dc70((uint32_t)v1) != 0) {
            v2 = *(ptr_u *)(a1 + ((uint64_t)(a3 ^ 1) << 3) + 752);
            if (v2 != NULL) {
                return VCALL(v2, 7)(v2, a2);
            }
        }
    }
    return 0;
}
