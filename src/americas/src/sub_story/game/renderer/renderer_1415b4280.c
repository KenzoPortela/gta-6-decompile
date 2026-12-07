#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void sub_1415b4280(struct s_1415b4280_0 *a1, struct s_1415b4280_1 *a2, uint8_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1415b4280_33 *v1;
    uint32_t v2, v5, v6, v10;
    uint64_t v3;
    struct s_1415b4280_32 *v4;
    void *v7;
    uint8_t v8;
    struct s_1415b4280_34 *v9;

    v1 = (struct s_1415b4280_33 *)a5;
    sub_1407d1e30(a2);
    if (a3 != 0) {
        sub_1415b4390((void *)a2 + 16);
    }
    a2->f0x170_32 = a4;
    if (v1 == NULL) {
        a2->f0x38_32 = 0x1ffff;
        if ((uint8_t)sub_145311e80((void *)a1 + 768) == 0) {
            return;
        }
        v2 = a1->f0x328_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            return;
        }
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            return;
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) != v2 >> 22 || (v6 = v4->f0x30_32, (v5 & v6) != v6)) {
            return;
        }
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) {
            return;
        }
        v1 = v7 + (uint32_t)v3 * v4->f0x8_32;
    }
    v8 = v1->f0x30_8;
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
    v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    a2->f0x38_32 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    return;
}
