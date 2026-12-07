#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14139e5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/task/ai_14139e7c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

void sub_14139e5a0(struct class_14665f830 *a1)
{
    struct s_14139e5a0_32 *v1, *v2, *v8;
    uint32_t v3, v4;
    uint64_t v5, v6, v12, v13;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v9;
    struct s_14139e5a0_33 *v10;
    uint16_t v11;

    sub_14139e7c0(a1);
    v1 = (struct s_14139e5a0_32 *)a1->f0x250_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        if (a1->f0x250_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v2 = (struct s_14139e5a0_32 *)a1->f0x250_64;
            if (v2 != NULL) {
                sub_1452dfd90(v2, ((char *)((void *)a1)) + 592);
            }
            a1->f0x250_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    v3 = a1->f0x480_32;
    v4 = v3 & 0x3fffff;
    if (v4 <= 127) {
        v5 = (uint64_t)v4 * 24;
        if (*(uint32_u *)(g_149e3f848 + v5) == v3) {
            v6 = v5 + (uint64_t)g_149e3f840;
            sub_140004b40(((struct s_140004b40_0 *)(&g_149e40600)));
            *(uint128_u *)v6 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40600)));
        }
    }
    a1->f0x480_32 = 0;
    if (a1->f0x2b0_32 != -1) {
        a1->f0x2b0_32 = 0xffffffff;
    }
    v7 = (struct s_1450cb0e0_0 *)a1->f0x258_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, ((char *)((void *)a1)) + 600);
    }
    a1->f0x258_64 = 0;
    v8 = (struct s_14139e5a0_32 *)a1->f0x250_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, ((char *)((void *)a1)) + 592);
    }
    a1->f0x250_64 = 0;
    v9 = (struct s_1450cb0e0_0 *)a1->f0x248_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, ((char *)((void *)a1)) + 584);
    }
    a1->f0x248_64 = 0;
    a1->f0x120_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x138_64 != 0) {
        v10 = (struct s_14139e5a0_33 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 288)));
        if (v10 != NULL) {
            v11 = a1->f0x130_16;
            if (v11 != 0) {
                v12 = 0;
                do {
                    sub_1453b5fd0(v10->f0x1790_32, ((void *)(v10->f0x1798_64)), *(uint32_u *)(a1->f0x128_64 + (v12 << 2)), a1->f0x138_64);
                    v12 = v12 + 1;
                } while (v11 != v12);
            }
        }
    }
    a1->f0x130_16 = 0;
    a1->f0x140_64 = 0;
    a1->f0x120_64 = (uint64_t)&g_146187b70;
    if (a1->f0x132_16 != 0) {
        v13 = a1->f0x128_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
