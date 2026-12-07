#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14537bf80.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"

int32_t sub_14537bf80(uint64_t a1, void *a2, float a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint8_t local_29;

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)((a1 & 0xfffffffffffffff0) + 32) + 612)) != 0) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (0.0f > a3) {
            return v1;
        }
        if (a2 != NULL) {
            sub_144f97b70(a2, &local_29);
            if (local_29 < 2) {
                return v1;
            }
        }
    }
    return 0;
}
