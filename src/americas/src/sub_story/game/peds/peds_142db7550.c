#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db7550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/peds/peds_142db7130.h"
#include "americas/src/sub_story/game/text/text_1440c9cd0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

uint64_t sub_142db7550(struct s_142db7550_0 *a1)
{
    uint32_t v1, v4, v5;
    struct s_142db7550_33 *v2;
    struct s_142db7550_32 *v3;
    void *v6;

    v1 = a1->f0x0_32;
    v2 = (struct s_142db7550_33 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_142db7550_33 *)sub_1450da490(*(uint32_u *)(v6 + (uint32_t)(uint64_t)v2 * v3->f0x8_32 + 156));
    if (v2 != NULL) {
        if (__builtin_expect(!!(a1->f0x8_8 != 0 || v2->f0x1269_8 == 0), 0)) {
            sub_1440c9cd0(v2, a1->f0x4_32, 0);
            v2->f0x1269_8 = 1;
        }
    }
    return (uint64_t)v2;
}
