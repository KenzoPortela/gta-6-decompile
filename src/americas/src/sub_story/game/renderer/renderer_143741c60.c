#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143741c60.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"

int32_t sub_143741c60(uint64_t a1, void *a2, uint16_t a3)
{
    struct s_143741c60_33 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = *(ptr_u *)(sub_1451f5350(a1) + 96);
    if (v1 == NULL) {
        v2 = 0;
    } else if (((a3 == 0) | (v1->f0x1e4_32 == 0)) != 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = sub_140e40160(v1, *(uint32_u *)(a2 + (v3 << 2)));
            v5 = v3 + 1;
            v2 = v2 | ((uint8_t)v4 == 0 ? 0 : (uint32_t)1 << ((uint8_t)v3 & 0x1f));
            v3 = v5;
        } while (a3 != v3);
    }
    return v2;
}
