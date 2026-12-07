#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144131150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"

void sub_144131150(void *a1, uint32_t a2)
{
    int32_t v1;
    struct s_144131150_32 *v2;
    uint64_t v3, v4, v6, v9, v10;
    uint32_t v5, v7, v8, v11, v13;
    struct s_144131150_33 *v12;

    if (a2 == 0) {
        return;
    }
    if (sub_144e7e0f0(sub_144ddb100(0), a2, 149) == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1499fb400;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint64_t)(uint32_t)v1 << 4;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(g_1499fb100 + v4);
            if (v5 == 0x1ffff) {
                v6 = 0;
            } else {
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v2->f0x30_32) != 0) {
                    v6 = 0;
                } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                    v6 = 0;
                } else {
                    v6 = v7 * v2->f0x8_32 + v2->f0x0_64;
                }
            }
            if (v6 == (uint64_t)a1 && *(uint32_u *)(g_1499fb104 + v4) == a2) {
                return;
            }
            v4 = v4 + 16;
        } while (v3 != v4);
        if (v1 == 48) {
            return;
        }
    }
    v9 = (int64_t)v1 << 4;
    v10 = v9 + (uint64_t)g_1499fb100;
    *(uint32_u *)&g_1499fb400 = v1 + 1;
    if (a1 == NULL) {
        v11 = 0x1ffff;
    } else {
        v12 = *(ptr_u *)&g_14abb6918;
        v13 = (uint32_t)(((uint64_t)a1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    }
    *(uint32_u *)v10 = v11;
    *(uint32_u *)(g_1499fb104 + v9) = a2;
    *(uint64_u *)(g_1499fb108 + v9) = 0;
    return;
}
