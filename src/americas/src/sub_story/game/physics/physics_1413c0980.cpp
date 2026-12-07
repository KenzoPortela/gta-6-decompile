#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413c0980.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_1400c4e00.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b220.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"

void class_1466d16a0::sub_1413c0980()
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4, v5;
    struct s_144f5db00_0 *v6;

    v1 = ((char *)((void *)this)) + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 4);
    v2 = *(ptr_u *)(((char *)(v1)) + 0x29758);
    v3 = *(uint32_u *)(((char *)(v1)) + 0x29754);
    if (v3 == 0) {
        return;
    }
    v4 = (uint64_t)v3 << 2;
    v5 = 0;
    do {
        v6 = (struct s_144f5db00_0 *)sub_144e40400(*(uint32_u *)(((char *)(v2)) + v5));
        if (v6 == NULL) goto continue_b5;
        if ((uint8_t)sub_144f5da70(v6) != 0) {
            sub_1400c4e00(v6);
        }
    continue_b5:
        v5 = v5 + 4;
    } while (v4 != v5);
    return;
}
