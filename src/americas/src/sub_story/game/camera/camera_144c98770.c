#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c98770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_142dc6990.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void sub_144c98770(struct s_144c98770_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144c98770_32 *v2;
    void *v5, *v6;
    struct s_142dc6990_0 *v7;
    struct s_142dc6990_1 *v8;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = v5 + v3 * v2->f0x8_32;
        v7 = (struct s_142dc6990_0 *)sub_1451cada0(*(uint32_u *)(v6 + 156));
        if (v7 != NULL) {
            v8 = (struct s_142dc6990_1 *)sub_144edcc30(v6, 0);
            if (v8 != NULL) {
                sub_142dc6990(v7, v8, a1->f0x4_32, a1->f0x8_32); return;
            }
        }
    }
    return;
}
