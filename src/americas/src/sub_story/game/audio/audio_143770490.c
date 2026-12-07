#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143770490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_14402aea0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_143770490(struct s_143770490_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_143770490_33 *v1;
    uint32_t v2, v6, v7, v8, v11, v13, v14, v16;
    struct s_143770490_37 *v3;
    uint64_t v4, v10, v17;
    uint8_t v5, v9;
    struct s_143770490_34 *v12;
    struct s_143770490_32 *v15;

    v1 = (struct s_143770490_33 *)sub_144eb3780(*(uint32_u *)(a1->f0xd0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_144db6280(v1->f0x8_64);
    if (v2 == 0) {
        return;
    }
    if (a3 == 0) {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = 0;
        v5 = a1->f0x1_8;
        for (;;) {
            v6 = *(uint32_u *)((void *)a1 + (v4 << 2) + 68);
            if (v6 == 0x1ffff) goto continue_b20;
            v7 = v6 & 0x1ffff;
            v8 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v3->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v6 & 0xfffe0000) && v7 * v3->f0x8_32 + v3->f0x0_64 == a2) {
                v9 = v5 - 1;
                a1->f0x1_8 = v9;
                v5 = v9;
            }
        continue_b20:
            v4 = v4 + 1;
            if (v2 == v4) {
                return;
            }
        }
    }
    v10 = 0;
    do {
        v11 = *(uint32_u *)((void *)a1 + (v10 << 2) + 68);
        if (v11 == 0x1ffff) goto continue_b12;
        v12 = *(ptr_u *)&g_14abb6918;
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0) goto continue_b12;
        if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000) || v13 * v12->f0x8_32 + v12->f0x0_64 != a2) goto continue_b12;
        a1->f0x1_8 = a1->f0x1_8 + 1;
        v15 = (struct s_143770490_32 *)a1->f0xd0_64;
        if (v15->f0x30_8 != 3) goto continue_b12;
        v16 = v15->f0x9c_32;
        v17 = sub_1450dbe50(v16);
        if (v17 == 0) goto continue_b12;
        if ((uint8_t)sub_144ed25e0(v16) != 0) {
            sub_14402aea0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1592), v17);
        }
    continue_b12:
        v10 = v10 + 1;
    } while (v2 != v10);
    return;
}
