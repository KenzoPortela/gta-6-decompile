#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142307850.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_141601e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141702c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ab7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d51c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_142307850(struct s_142307850_0 *a1, uint8_t a2)
{
    void *v1;
    struct s_142307850_32 *v2;
    uint32_t v3, v4;
    uint64_t v5;
    struct class_1461af030 *v6;
    uint8_t local_38[17];

    if (a2 == 0) {
        return;
    }
    v1 = (void *)(a1->f0x0_64 + 1912);
    v2 = (struct s_142307850_32 *)sub_141702c10(a1->f0x10_64, a1->f0x8_64, a1->f0x1c_32);
    v2->f0x238_32 = a1->f0x18_32;
    sub_1417ab7e0(v2, __noarg);
    sub_141d51c70(v1, local_38, (void *)a1 + 24);
    if (*(uint8_t *)&local_38[16] == 1) {
        v3 = *(uint32_u *)&local_38[12];
        v4 = a1->f0x18_32;
        v5 = (uint64_t)(v3 >> 4) * 400 + *(uint64_u *)local_38 + (uint64_t)(v3 & 0xf) * 24;
        *(uint32_u *)(v5 + 16) = v4;
        *(ptr_u *)(v5 + 24) = v2;
        v6 = (struct class_1461af030 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(24, (uint8_t)v4);
        if (v6 != NULL) {
            v6->f0x8_64 = 0x100000001;
            v6->vt = (void *)&g_1461af030;
            v6->f0x10_64 = (uint64_t)v2;
        }
        *(ptr_u *)(v5 + 32) = v6;
    }
    return;
}
