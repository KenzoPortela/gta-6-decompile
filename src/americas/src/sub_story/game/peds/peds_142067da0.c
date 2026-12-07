#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142067da0.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141985e70.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"

void sub_142067da0(struct s_142067da0_0 *a1, uint32_t a2)
{
    struct s_14542dfb0_0 *v1;
    void *v2;
    uint16_t v3;
    uint64_t v4, v5, v6, v7;

    if (a1->f0x18_64 == 0) {
        return;
    }
    v1 = (struct s_14542dfb0_0 *)sub_1453b9a20(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x10_16;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 2;
        v5 = 0;
        do {
            if (*(uint32_u *)(v2 + v5) == a2) {
                return;
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    if (v3 == a1->f0x12_16) {
        sub_141985e70((void *)a1 + 8, (uint64_t)v3 + 16, v3);
        v6 = a1->f0x10_16;
        v2 = (void *)a1->f0x8_64;
        v7 = v6;
    } else {
        v6 = v3;
        v7 = v3;
    }
    a1->f0x10_16 = (uint32_t)v6 + 1;
    *(uint32_u *)(v2 + (v7 << 2)) = a2;
    sub_1453b9a10(v1, a2, a1->f0x18_64); return;
}
