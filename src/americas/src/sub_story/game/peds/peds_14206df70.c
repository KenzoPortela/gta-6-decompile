#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206df70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140136050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"

int32_t sub_14206df70(uint64_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;
    struct s_14206df70_33 *v3;
    struct s_14206df70_34 *v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a2 >> 16)) {
        return v1;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return v1;
    }
    if ((v3->f0x154_8 & 1) == 0) {
        return v1;
    }
    v4 = (struct s_14206df70_34 *)v3->f0x48_64;
    if (v4 == NULL) {
        return v1;
    }
    if ((uint8_t)sub_140136050(v4) == 0) {
        if (v4->f0x30_8 != 4) {
            return v1;
        }
        if ((uint8_t)sub_1413ab740(v4, v4->f0x38_64, 200.0f, 100.0f, 0x40000000, 0, 0x41200000, 0x7f7fffff) == 0) {
            return v1;
        }
    }
    return 0;
}
