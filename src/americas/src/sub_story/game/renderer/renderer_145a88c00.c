#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a88c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/camera/camera_141b8f640.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_145a88c00(void *a1, struct s_145a88c00_1 *a2)
{
    uint64_t v1, v8;
    struct s_145a88c00_32 *v2;
    void *v3, *v4, *v5;
    struct s_145a88c00_33 *v6;
    uint32_t v7, v11;
    struct s_145a88c00_34 *v9;
    struct s_145a88c00_35 *v10;
    uint8_t local_40[16];

    v1 = VCALL(a1, 21)(a1);
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = (void *)v2->f0x28_64;
    v4 = (void *)(v2->f0x0_64 + (*(uint32_u *)a2->f0x108_64 & 0x1ffff) * v2->f0x8_32);
    v5 = v4 + 156;
    v6 = (struct s_145a88c00_33 *)sub_144f013e0(*(uint32_u *)v5);
    v7 = (uint32_t)((v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v6->f0x64_32 = (*(uint32_u *)(v3 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    v8 = ((uint64_t (*)(FD_ANYARGS))sub_144f3aef0)(*(uint32_u *)v5, __noarg);
    if (v8 != 0) {
        sub_145478af0(v8 + 16, 230, *(uint32_u *)&g_14abbef40);
    }
    sub_1406fccd0(local_40, v4);
    v9 = (struct s_145a88c00_34 *)sub_141b8f640(local_40);
    if (v9 != NULL) {
        v10 = *(ptr_u *)&g_14abb6918;
        v11 = (uint32_t)((v1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v9->f0x54_32 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
        sub_14145e570(v9, v4, 2, 1);
    }
    sub_1406fcd00(local_40);
    return;
}
