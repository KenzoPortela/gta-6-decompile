#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a1e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"

int32_t sub_1416a1e30(struct s_1416a1e30_0 *a1, struct s_1450e1ce0_1 *a2, uint32_t a3)
{
    struct s_1416a1e30_32 *v1;
    uint32_t v2, v3, v5, v6, v8;
    uint8_t v4;
    uint64_t v7;

    v1 = (struct s_1416a1e30_32 *)sub_144db62b0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (a3 != -1) {
        v2 = a3;
    } else {
        v3 = (uint32_t)sub_1450e1ce0(a1->f0x9c_32, a2, 1, 1, 0);
        if (v3 == -1) {
            return 0;
        }
        v2 = v3;
    }
    v4 = v1->f0x83c_8;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = 0;
        v5 = 0;
        do {
            v7 = sub_1450e1760(sub_1450e17d0(v1, v6), 0, v2);
            v8 = v6 + 1;
            v5 = v5 + ((uint32_t)v7 == v2);
            v6 = v8;
        } while (v4 != v6);
    }
    return v5;
}
