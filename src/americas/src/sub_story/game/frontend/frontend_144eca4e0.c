#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca4e0.h"
#include "americas/src/sub_story/game/physics/physics_140c12dd0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t sub_144eca4e0(uint32_t a1, int16_t a2)
{
    struct s_144eca4e0_32 *v1;
    void *v2;
    uint32_t v3;

    v1 = (struct s_144eca4e0_32 *)sub_1450bb780(a1);
    if (v1 != NULL) {
        if (__builtin_expect(!!(a2 != -1), 1)) {
            v2 = (void *)v1->f0x138_64;
            if (v2 != NULL) {
                v3 = *(uint32_u *)(v2 + ((uint64_t)((uint32_t)a2 >> 5) << 2));
                return (v3 >> ((uint32_t)(uint16_t)a2 & 0x1f)) & 1;
            }
        }
    }
    return 0;
}
