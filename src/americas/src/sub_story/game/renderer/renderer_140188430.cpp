#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"
#include "americas/src/sub_story/game/streaming/streaming_140007270.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400575f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/system/system_142474970.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b470.h"
#include "americas/src/sub_story/game/audio/audio_144f202c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14555df10.h"
#include "americas/src/sub_story/game/control/control_1417f6a30.h"

void sub_140188430(struct s_140188430_0 *a1)
{
    struct class_146393b60 *v1;
    void *v2, *v5, *v12, *v14;
    struct s_140188430_32 *v3;
    uint64_t v4, v6, v7, v8, v9, v11, v13, v15;
    bool v10;
    struct s_140188430_33 *v16;

    v1 = (struct class_146393b60 *)a1->f0x8_64;
    v2 = (void *)((uint64_t)a1 + 0xfffffffffffed880);
    if (v1 == NULL) {
        v3 = (struct s_140188430_32 *)sub_144d9f400(v2, 24, 8);
        v4 = *(uint64_u *)&g_1475df1c0 + (uint64_t)(uint32_t)(((uint64_t)v3 - *(uint64_u *)&g_1475df1b8) / *(uint32_u *)&g_1475df1cc) * 88;
        a1->f0x10_64 = v4;
        v5 = (void *)(v4 + 72);
        v3->f0x0_64 = *(uint64_u *)v5;
        *(ptr_u *)v5 = v3;
        v6 = *(uint64_u *)&g_1475df228;
        for (;;) {
            v7 = (uint64_t)(uint32_t)v6 * 48;
            v1 = (struct class_146393b60 *)(*(uint64_u *)&g_1475df220 + v7);
            v8 = (*(uint32_u *)(((char *)((void *)v1)) + 44) | (v6 & 0xffffffff00000000)) + 0x100000000;
            v9 = atomic_cas64((uint64_t)&g_1475df228, v6, v8);
            v10 = v6 == v9;
            v11 = v10 ? v6 : v9;
            if (v6 != v11) {
                v6 = v11;
            } else {
                break;
            }
        }
        v12 = (void *)(uint64_t)v1->vt;
        VCALL(v12, 9)(v12, sub_14555df10, v2, v7);
        v3->f0x8_64 = (uint64_t)v1;
        v3->f0x10_32 = (uint32_t)class_146393b60__vf1(v1);
        a1->f0x8_64 = (uint64_t)v1;
    }
    v13 = ((uint64_t)(((struct class_1461e0690 *)(*(uint64_u *)&g_1475e7360))->sub_142474be0(v1)));
    if (v13 == 0) {
        v14 = ((char *)((void *)a1)) + 32;
        v13 = ((uint64_t)(sub_142474c50(((struct s_142474c50_0 *)(v14)), ((uint64_t)(v2)), v1)));
    } else {
        v14 = *(ptr_u *)&g_1475e7360;
    }
    v15 = *(uint64_u *)v13;
    a1->f0x50_64 = v13;
    a1->f0x48_64 = v15;
    v16 = (struct s_140188430_33 *)sub_144f202c0(((struct s_144f202c0_0 *)(a1)));
    v16->f0x0_8 = 0;
    v16->f0x8_64 = v15;
    v16->f0x18_64 = (uint64_t)v14;
    v16->f0x10_64 = v13;
    v16->f0x28_8 = 0;
    sub_1400575f0(((struct s_140004430_0 *)(v2))); return;
}
