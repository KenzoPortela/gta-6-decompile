#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8e80.h"
#include "americas/src/sub_story/game/task/ai_1400603b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404ae8c0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"

void sub_1452b8e80(void *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v6;
    struct s_1452b8e80_32 *v4;
    uint64_t local_20;

    v1 = ((uint64_t)a2 << 7) + (uint64_t)a1;
    v2 = a3 >> 32;
    if (v2 == 0) {
        v3 = *(uint32_u *)(v1 + 84);
        v4 = *(ptr_u *)&g_149f361d0;
        *(uint32_u *)(v1 + 84) = v3 | 0xffffff;
    } else {
        v4 = (struct s_1452b8e80_32 *)sub_1404ae8c0(v2);
        v5 = ((uint32_t)(uint8_t)a3 << 16) | ((((uint32_t)a3 >> 16) & 0xff) | ((uint32_t)a3 & 0xff00)) | ((uint32_t)*(uint8_t *)(v1 + 87) << 24);
        *(uint32_u *)(v1 + 84) = v5;
        if (v4 == NULL) {
            v6 = v5;
            v4 = *(ptr_u *)&g_149f361d0;
            *(uint32_u *)(v1 + 84) = v6 | 0xffffff;
        }
    }
    sub_144debac0(&local_20, v4);
    *(uint64_u *)(v1 + 8) = local_20;
    *(float_u *)(v1 + 88) = 1.0f / (float)(int32_t)(uint32_t)v4->f0x3a_16;
    return;
}
