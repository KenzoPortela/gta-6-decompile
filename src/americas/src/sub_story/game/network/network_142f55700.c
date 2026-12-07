#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f55700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/task/ai_140d767e0.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/renderer/renderer_141761b00.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/network/network_145d22850.h"

void sub_142f55700(struct s_142f55700_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4;
    struct s_142f55700_32 *v2;
    void *v5;
    struct s_142f55700_33 *v6;
    struct s_142f55700_34 *v7;
    struct s_142f55700_35 *v8;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_142f55700_33 *)sub_141460980(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_142f55700_34 *)sub_144fce000(v6->f0x14_32);
    if (v7 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 3))(v7)   == 0) {
        return;
    }
    if (a2 == 0) {
        sub_141761b00(v7); return;
    }
    v8 = (struct s_142f55700_35 *)sub_140f371e0(v7->f0x88_32);
    if (__builtin_expect(!!(v8 != NULL && v8->f0x2b58_32 == 1), 0)) {
        sub_145d22850(a1->f0x4_32, v7); return;
    }
    return;
}
