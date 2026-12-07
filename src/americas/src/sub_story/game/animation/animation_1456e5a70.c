#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1456e5a70.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_14042cb00.h"
#include "americas/src/sub_story/game/frontend/frontend_1409eeca0.h"
#include "americas/src/sub_story/game/frontend/frontend_14102d320.h"

uint64_t sub_1456e5a70(struct s_1456e5a70_0 *a1)
{
    uint64_t v1;
    struct s_14102d610_0 *v2;

    v1 = sub_1409eeca0(a1, 0.0);
    if (0.0f >= a1->f0x18_f32) {
        v2 = (struct s_14102d610_0 *)a1->f0x38_64;
        v1 = sub_14102d610(v2);
        if ((uint8_t)v1 != 0) {
            v1 = sub_14102d610(a1->f0x90_64);
            if ((uint8_t)v1 != 0) {
                return sub_1456e5ae0(v2, (void *)a1 + 24);
            }
        }
    }
    return v1;
}

int32_t sub_1456e5ae0(struct s_1456e5ae0_0 *a1, struct s_1456e5b00_1 *a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_1456e5b00(a1->f0xc0_64, a2);
}

int8_t sub_1456e5b00(void *a1, struct s_1456e5b00_1 *a2)
{
    void *v1;
    uint128_t v2, v3;

    if (a1 != NULL) {
        v1 = (void *)VCALL(a1, 1)(a1);
        if (v1 != NULL) {
            v2 = VCALL(v1, 7)(v1);
            v3 = VCALL(v1, 6)(v1);
            a2->f0x0_32 = v3;
            a2->f0x4_32 = v2;
            return 1;
        }
    }
    return 0;
}
