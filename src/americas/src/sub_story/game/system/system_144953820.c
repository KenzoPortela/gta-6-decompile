#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144953820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"

uint64_t class_146696ce0__vf3(uint64_t a1, struct s_144953820_1 *a2)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)a2->f0x8_64;
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
    if (v2 != 255) {
        v1 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        if (v1 != NULL) {
            v1 = (void *)sub_144f62380(*(uint64_u *)(v1 + 40));
            if (v1 != NULL) {
                return VCALL(v1, 11)(v1, a2);
            }
        }
    }
    return (uint64_t)v1;
}
