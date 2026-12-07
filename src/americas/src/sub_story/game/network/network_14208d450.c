#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14208d450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"

void sub_14208d450(struct s_14208d450_0 *a1, struct s_14208d450_1 *a2)
{
    uint32_t v1, v4, v6, v9, v10, v12, v14;
    uint64_t v2, v5, v7;
    struct s_14208d450_32 *v3;
    struct s_14208d450_35 *v8;
    struct s_14208d450_34 *v11;
    struct s_14208d450_33 *v13;

    v1 = a1->f0x100_32;
    if (v1 == 0x1ffff) {
        if (__builtin_expect(!!(a2 == NULL), 1)) {
            return;
        }
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = v1 & 0x1ffff;
        v5 = (uint64_t)v4 << 2;
        v6 = *(uint32_u *)(v3->f0x28_64 + v5);
        if ((~v6 & v3->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v7 = 0;
        } else {
            v7 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
        if (v7 == (uint64_t)a2) {
            return;
        }
        if (v1 != 0x1ffff) {
            v8 = *(ptr_u *)&g_14abbe8c8;
            v9 = *(uint32_u *)(v8->f0x28_64 + v5);
            if ((~v9 & v8->f0x30_32) != 0) {
                v2 = 0;
            } else if ((v9 & 0x7fe0000) != (v1 & 0xfffe0000)) {
                v2 = 0;
            } else {
                v2 = v4 * v8->f0x8_32 + v8->f0x0_64;
            }
        } else {
            v2 = 0;
        }
    }
    if (__builtin_expect(!!(v2 != (uint64_t)a2), 0)) {
        if (a2 == NULL) {
            v10 = 0x1ffff;
        } else {
            v11 = *(ptr_u *)&g_14abbe8c8;
            v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
        }
        a1->f0x100_32 = v10;
    }
    a1->f0x118_32 = 0;
    v13 = (struct s_14208d450_33 *)sub_144eb0080(a2->f0x9c_32);
    if (v13 == NULL) {
        return;
    }
    v14 = v13->f0x50_32;
    if (v14 == 0) {
        return;
    }
    a1->f0x118_32 = v14;
    return;
}
