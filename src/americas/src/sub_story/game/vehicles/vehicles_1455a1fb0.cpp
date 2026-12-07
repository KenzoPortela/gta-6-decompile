#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455a1fb0.h"
#include "americas/src/sub_story/game/scene/scene_140071c90.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e8b0.h"
#include "americas/src/sub_story/game/task/ai_144ed3d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1450372f0.h"

void class_1461dcb20::sub_1455a1fb0(uint32_t a2, void *a3, struct s_140a6eb60_34 *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v4, v6;
    uint16_t v3, v5, v8, v9;
    struct s_1455a1fb0_32 *v7;

    v1 = (void *)a5;
    v2 = this->f0x18d4_32;
    if (v2 == 0xffff) {
        v3 = *(uint16_u *)&g_149e580e8;
        this->f0x18d4_32 = v3;
        v4 = v3;
    } else if (*(uint64_u *)(g_149e576e8 + ((uint64_t)v2 << 3)) == 0) {
        v5 = *(uint16_u *)&g_149e580e8;
        this->f0x18d4_32 = v5;
        v4 = v5;
    } else {
        v4 = v2;
    }
    v6 = v4;
    for (;;) {
        if (v6 == 0xffff) break;
        v7 = ((struct s_140221bf0_33 *)(*(ptr_u *)(g_149e576e8 + ((uint64_t)v6 << 3))));
        if (v7 != NULL) {
            if ((uint8_t)this->sub_144ed3d80(v6) == 0 && (*(int32_u *)v1 > 0 || v7->f0xaf8_64 != 0) && v7->f0xbb8_32 < a2) {
                if ((uint8_t)this->sub_1450374a0(v7, a4, v6, ((uint64_t)(a3))) == 0) {
                    *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
                }
            }
        }
        v8 = *(uint16_u *)(*(uint64_u *)(g_149e576e8 + ((uint64_t)this->f0x18d4_32 << 3)) + 1112);
        this->f0x18d4_32 = v8;
        if (v8 == 0xffff) {
            v9 = *(uint16_u *)&g_149e580e8;
            this->f0x18d4_32 = v9;
            v6 = v9;
        } else {
            v6 = v8;
        }
        if (v6 == v4) break;
    }
    return;
}
