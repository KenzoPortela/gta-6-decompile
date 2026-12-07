#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206c2e0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"

int8_t sub_14206c2e0(struct s_14206c2e0_0 *a1, uint64_t a2)
{
    struct s_14206c2e0_32 *v1;
    uint16_t v2;
    uint64_t v3;
    struct s_14206c2e0_33 *v4;
    int16_t v5;
    int32_t v6;

    v1 = (struct s_14206c2e0_32 *)a1->f0x8_64;
    v2 = (uint16_t)sub_140193d70(v1, a2, 1);
    if (v2 == 0xffff) {
        v3 = 0;
    } else {
        v4 = (struct s_14206c2e0_33 *)v1->f0x1a8_64;
        v5 = *(uint16_u *)(v4->f0x28_64 + ((uint32_t)((uint64_t)v2 * 5) << 4) + 72);
        if (v5 == -1) {
            v3 = 0;
        } else {
            v3 = *(uint32_u *)(v4->f0x20_64 + (int64_t)v5 * 112 + 8);
        }
    }
    v6 = (uint32_t)sub_14010a630(v1, v3);
    return *(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 24) + ((uint64_t)(uint32_t)(~(v6 >> 31) & v6) << 2)) == a1->f0x10_32;
}
