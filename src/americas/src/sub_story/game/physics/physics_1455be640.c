#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455be640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/task/ai_1433e07d0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"

void sub_1455be640(struct s_1455be640_0 *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v7;
    struct s_1455be640_32 *v4;
    void *v6;
    struct s_1455be640_33 *v8;
    struct s_14074bad0_0 *v9;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)((void *)a1 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x30000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f6c0;
    v5 = v3 & 0x7fff;
    v6 = (void *)v4->f0x0_64;
    if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) == 0) {
        v7 = v5 * v4->f0x8_32;
        v8 = (struct s_1455be640_33 *)sub_144f92180((uint32_t)(((uint64_t)v4 & 0xffffffffffffff00) | a1->f0x1c_8), a1->f0x20_64);
        if (v8 != NULL) {
            v9 = (struct s_14074bad0_0 *)sub_1454dcdb0(v8->f0x9c_32);
            if (v9 != NULL) {
                sub_1401abe80(v9, *(uint32_u *)(v6 + v7), 0xb946aef0); return;
            }
        }
    }
    return;
}
