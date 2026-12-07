#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14550ee90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/audio/audio_140e75ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_141345550.h"
#include "americas/src/sub_story/game/scene/scene_1413455a0.h"
#include "americas/src/sub_story/game/scene/scene_141345600.h"
#include "americas/src/sub_story/game/peds/peds_1414c1220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

void sub_14550ee90(struct class_14632faf0 *a1)
{
    struct s_140e75ae0_0 *v1;
    uint32_t v2, v4, v7, v9, v14, v17, v20;
    uint64_t v3, v8, v12, v13, v16, v19, v22;
    struct s_14550ee90_32 *v5, *v6;
    struct s_14550ee90_33 *v10, *v11;
    struct s_144d9c190_0 *v15;
    struct s_144d9c190_0 *v18;
    struct s_144d9c190_0 *v21;
    struct s_1450cb0e0_0 *v23;

    if ((a1->f0xc6_8 & 2) == 0) {
        sub_1414c1290(a1);
    }
    v1 = (struct s_140e75ae0_0 *)a1->f0x880_64;
    if (v1 != NULL) {
        sub_140e75ae0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
    }
    a1->f0x880_64 = 0;
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2496)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2472)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2448)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2424)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2400)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2376)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2352)));
    v2 = a1->f0x8e0_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_14550ee90_32 *)(*(ptr_u *)(a1->f0x8d8_64 + (v3 << 3))));
            if (v5 == NULL) goto continue_b17;
            do {
                v6 = (struct s_14550ee90_32 *)v5->f0x20_64;
                v7 = v5->f0x10_32;
                if (v7 != 0) {
                    v8 = 0;
                    v9 = v7;
                    do {
                        v10 = ((struct s_14550ee90_33 *)(*(ptr_u *)(v5->f0x8_64 + (v8 << 3))));
                        if (v10 == NULL) goto continue_b8;
                        do {
                            v11 = (struct s_14550ee90_33 *)v10->f0x8_64;
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
                            v10 = v11;
                        } while (v10 != NULL);
                        v9 = v5->f0x10_32;
                    continue_b8:
                        v8 = v8 + 1;
                    } while (v8 < v9);
                }
                v12 = v5->f0x8_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 40);
                v5 = v6;
            } while (v5 != NULL);
            v4 = a1->f0x8e0_32;
        continue_b17:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v13 = a1->f0x8d8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8d8_64 = 0;
    a1->f0x8e8_32 = 0;
    a1->f0x8e0_32 = 0;
    sub_1413455a0(((struct s_140ced3b0_0 *)(((char *)((void *)a1)) + 1344)));
    a1->f0x830_64 = 4;
    sub_141345600(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 1352)));
    v14 = a1->f0x5e4_32;
    if (v14 != 0) {
        v15 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1512));
        v16 = (uint64_t)v14 << 4;
        do {
            sub_144d9c180(v15);
            v15 = ((struct s_140003c80_0 *)(((char *)((void *)v15)) + 16));
            v16 = v16 - 16;
        } while (v16 != 0);
    }
    a1->f0x5e0_64 = 36;
    a1->f0x548_64 = 36;
    sub_141345550(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 1080)));
    v17 = a1->f0x474_32;
    if (v17 != 0) {
        v18 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1144));
        v19 = (uint64_t)v17 << 4;
        do {
            sub_144d9c180(v18);
            v18 = ((struct s_140003c80_0 *)(((char *)((void *)v18)) + 16));
            v19 = v19 - 16;
        } while (v19 != 0);
    }
    a1->f0x470_64 = 12;
    a1->f0x438_64 = 12;
    sub_141345550(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 792)));
    v20 = a1->f0x354_32;
    if (v20 != 0) {
        v21 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 856));
        v22 = (uint64_t)v20 << 4;
        do {
            sub_144d9c180(v21);
            v21 = ((struct s_140003c80_0 *)(((char *)((void *)v21)) + 16));
            v22 = v22 - 16;
        } while (v22 != 0);
    }
    a1->f0x350_64 = 12;
    a1->f0x318_64 = 12;
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 728)))->dtor_7();
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 616)))->dtor();
    v23 = (struct s_1450cb0e0_0 *)a1->f0x238_64;
    if (v23 != NULL) {
        sub_1450cb0e0(v23, ((char *)((void *)a1)) + 568);
    }
    a1->f0x238_64 = 0;
    ((struct class_1466503a0 *)((struct class_1466503a0 *)a1))->dtor(); return;
}
