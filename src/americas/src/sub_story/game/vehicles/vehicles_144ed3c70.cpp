#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed3c70.h"
#include "americas/src/sub_story/game/scene/scene_140071c90.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e8b0.h"
#include "americas/src/sub_story/game/task/ai_144ed3d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1450372f0.h"

int16_t class_1461dcb20::sub_144ed3c70(void *a2, struct s_140a6eb60_34 *a3, void *a4)
{
    uint16_t v1, v2, v6;
    uint64_t v3, v5;
    struct s_144ed3c70_33 *v4;

    v1 = *(uint16_u *)&g_149e580e8;
    if (v1 == 0xffff) {
        return v1;
    }
    v2 = v1;
    do {
        v3 = ((uint64_t)v2 << 3) + (uint64_t)g_149e576e8;
        v4 = ((struct s_140221bf0_33 *)(*(ptr_u *)v3));
        if (v4 == NULL) goto continue_b4;
        if ((uint8_t)this->sub_144ed3d80(v2) != 0) goto continue_b4;
        if ((v4->f0xbd8_8 & 0x20) != 0) {
            sub_144ed3d60(((struct s_144ed3d60_0 *)(v4)));
        }
        v5 = v4->f0xaf8_64;
        if (v5 != 0) {
            if ((uint8_t)this->sub_140071c90(v5) == 0) goto continue_b4;
            v4->f0xaf8_64 = 0;
        }
        if ((v4->f0xbd8_8 & 0x10) == 0) goto continue_b4;
        if ((uint8_t)this->sub_1450374a0(v4, a3, v2, ((uint64_t)(a2))) == 0) {
            *(uint32_u *)a4 = *(uint32_u *)a4 - 1;
        }
    continue_b4:
        v6 = *(uint16_u *)(*(uint64_u *)v3 + 1112);
        v2 = v6;
    } while (v2 != 0xffff);
    return v6;
}

void sub_144ed3d60(struct s_144ed3d60_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x444_32;
    if (v1 != 0) {
        a1->f0x440_32 = v1;
        (void)(atomic_xchg32((uint64_t)&a1->f0x444_32, 0));
    }
    return;
}
