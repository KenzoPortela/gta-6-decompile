#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14104b360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_14104b4b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"

struct s_14104b360_16 *sub_14104b360(struct s_14104b360_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    struct s_14104b360_16 *v2;
    void *v3;

    v1 = a1->f0x38_32;
    v2 = *(ptr_u *)&g_14abbe8c8;
    if (v1 != 0x1ffff) {
        v3 = (void *)v2->f0x28_64;
        v4 = *(uint32_u *)(v3 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if (__builtin_expect(!!((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0), 1)) {
            return v2;
        }
    } else {
        v3 = (void *)v2->f0x28_64;
    }
    v5 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x38_32 = (*(uint32_u *)(v3 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    return ((uint64_t (*)(FD_ANYARGS))sub_14104b3e0)(a1, __noarg);
}

uint64_t sub_14104b3e0(struct s_14104b3e0_0 *a1)
{
    struct s_14104b3e0_32 *v1;
    struct s_144fdb1c0_1 *v2;
    void *v3, *v6, *v8;
    struct s_14542dfb0_0 *v4;
    uint16_t v5, v7;

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = (struct s_144fdb1c0_1 *)sub_144eb3750(*(uint32_u *)(v1->f0x0_64 + (a1->f0x38_32 & 0x1ffff) * v1->f0x8_32 + 156));
    v3 = (void *)a1 + 8;
    v4 = (struct s_14542dfb0_0 *)sub_14104b4b0(v3, v2, a1, 2);
    if (a1->f0x20_64 == 0) {
        return (uint64_t)v4;
    }
    v4 = (struct s_14542dfb0_0 *)sub_1453b9a20(v3);
    if (v4 != NULL) {
        v6 = (void *)a1->f0x10_64;
        v5 = a1->f0x18_16;
        a1->f0x18_16 = v5 + 1;
        *(uint32_u *)(v6 + ((uint64_t)v5 << 2)) = 260;
        v4 = (struct s_14542dfb0_0 *)sub_1453b9a10(v4, 260, a1->f0x20_64);
    }
    if (a1->f0x20_64 != 0) {
        v4 = (struct s_14542dfb0_0 *)sub_1453b9a20(v3);
        if (v4 != NULL) {
            v8 = (void *)a1->f0x10_64;
            v7 = a1->f0x18_16;
            a1->f0x18_16 = v7 + 1;
            *(uint32_u *)(v8 + ((uint64_t)v7 << 2)) = 259;
            return sub_1453b9a10(v4, 259, a1->f0x20_64);
        }
    }
    return (uint64_t)v4;
}
