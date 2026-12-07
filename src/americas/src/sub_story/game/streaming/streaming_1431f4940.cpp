#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1431f4940.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6480.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ffb0.h"
#include "americas/src/sub_story/game/camera/camera_140b423b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141144e60.h"
#include "americas/src/sub_story/game/audio/audio_141157f80.h"
#include "americas/src/sub_story/game/peds/peds_1420058b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/peds/peds_1452e3c00.h"
#include "americas/src/sub_story/game/audio/audio_1452e3f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fff40.h"

void sub_1431f4940(struct s_1431f4940_0 *a1, struct s_140b423b0_2 *a2, struct class_1463d7460 *a3)
{
    uint16_t v1, v3;
    uint32_t v2, v13, v16, v17, v18;
    void *v4;
    uint64_t v5, v6, v8, v9, v10, v11, v14, v15;
    struct s_1431f4940_32 *v7;
    struct class_1463d7460 *v12;
    uint8_t local_1d0[4];
    uint8_t local_1cc[12];
    uint8_t local_1c0[12];
    uint8_t local_1b4[12];
    uint8_t local_1a8[56];
    uint8_t local_170[12];
    uint8_t local_164[12];
    uint8_t local_158[12];
    uint8_t local_14c[12];
    uint8_t local_140[12];
    uint8_t local_134[12];
    uint8_t local_128[56];
    uint8_t local_f0[56];
    uint8_t local_b8[56];
    uint8_t local_80[12];
    uint8_t local_70[12];
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = a1->f0x94_16;
    v2 = a1->f0x40_32;
    sub_140b423b0(((struct s_140b423b0_0 *)(local_1c0)), a1, a2);
    sub_14050f9d0(((struct s_14050f9d0_0 *)(*(uint64_u *)&g_149e39e10 + 48)), ((uint64_t)(local_1cc)), ((struct s_14050f9d0_2 *)(local_1c0)));
    if ((uint8_t)sub_144ddb170(*(uint16_u *)local_1cc) == 0) {
        if (((v2 != 0) | (v1 != 0)) != 0) {
            *(ptr_u *)&local_1cc[4] = a3;
            sub_1420058b0(((struct s_140b423b0_0 *)(local_140)), a1, a2);
            sub_141144e60(((struct s_140b423b0_0 *)(local_158)), a1, a2);
            sub_141157f80(((struct s_140b423b0_0 *)(local_170)), a1, a2);
            ((struct class_1463d7460 *)((struct class_1463d7460 *)local_1a8))->ctor();
            ((struct class_1463d7460 *)((struct class_1463d7460 *)local_128))->ctor();
            ((struct class_1463d7460 *)((struct class_1463d7460 *)local_b8))->ctor();
            ((struct class_1463d7460 *)((struct class_1463d7460 *)local_f0))->ctor();
            v3 = a1->f0x90_16;
            if (v3 != 0) {
                v4 = (void *)a1->f0x88_64;
                v5 = (uint32_t)v3 << 1;
                v6 = 0;
                do {
                    v7 = ((struct s_1402a36a0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14800a288 + ((uint64_t)*(uint16_u *)(((char *)(v4)) + v6) << 3))));
                    v8 = sub_1453003b0(((struct s_140556360_1 *)(v7)));
                    if (v7->f0x194_32 == 0) {
                        if ((uint8_t)v8 == 0) {
                            v9 = (uint64_t)local_1b4;
                            v10 = (uint64_t)local_f0;
                        } else {
                            v9 = (uint64_t)local_164;
                            v10 = (uint64_t)local_b8;
                        }
                    } else if ((uint8_t)v8 == 0) {
                        v9 = (uint64_t)local_14c;
                        v10 = (uint64_t)local_128;
                    } else {
                        v9 = (uint64_t)local_134;
                        v10 = (uint64_t)local_1a8;
                    }
                    sub_1452e3c00(((struct s_1452e3c00_0 *)(v7)), ((struct s_1404da610_0 *)(v9)), ((struct s_14000cce0_41 *)(v10)));
                    v6 = v6 + 2;
                } while (v5 != v6);
            }
            v11 = sub_140bbb130(((struct class_14630f5b0 *)(local_1a8)));
            v12 = ((struct class_1463d7460 *)(*(ptr_u *)&local_1cc[4]));
            if ((uint8_t)v11 != 0) {
                sub_14050ffb0(((struct s_14050ffb0_0 *)(*(uint64_u *)&g_149e39e10 + 48)), ((struct s_1401bd0b0_0 *)(local_1d0)), ((struct s_14050f9d0_2 *)(local_140)), ((struct class_146204a50 *)(local_1a8)));
                sub_1452e3f90(((struct s_14000cce0_41 *)(v12)), local_1d0);
                sub_144ea5460(((struct s_1401bd0b0_0 *)(local_1d0)));
            }
            if ((uint8_t)sub_140bbb130(((struct class_14630f5b0 *)(local_128))) != 0) {
                sub_14050ffb0(((struct s_14050ffb0_0 *)(*(uint64_u *)&g_149e39e10 + 48)), ((struct s_1401bd0b0_0 *)(local_1d0)), ((struct s_14050f9d0_2 *)(local_158)), ((struct class_146204a50 *)(local_128)));
                sub_1452e3f90(((struct s_14000cce0_41 *)(v12)), local_1d0);
                sub_144ea5460(((struct s_1401bd0b0_0 *)(local_1d0)));
            }
            if ((uint8_t)sub_140bbb130(((struct class_14630f5b0 *)(local_b8))) != 0) {
                sub_14050ffb0(((struct s_14050ffb0_0 *)(*(uint64_u *)&g_149e39e10 + 48)), ((struct s_1401bd0b0_0 *)(local_1d0)), ((struct s_14050f9d0_2 *)(local_170)), ((struct class_146204a50 *)(local_b8)));
                sub_1452e3f90(((struct s_14000cce0_41 *)(v12)), local_1d0);
                sub_144ea5460(((struct s_1401bd0b0_0 *)(local_1d0)));
            }
            if ((uint8_t)sub_140bbb130(((struct class_14630f5b0 *)(local_f0))) != 0) {
                sub_14050ffb0(((struct s_14050ffb0_0 *)(*(uint64_u *)&g_149e39e10 + 48)), ((struct s_1401bd0b0_0 *)(local_1d0)), ((struct s_14050f9d0_2 *)(local_1c0)), ((struct class_146204a50 *)(local_f0)));
                sub_1452e3f90(((struct s_14000cce0_41 *)(v12)), local_1d0);
                sub_144ea5460(((struct s_1401bd0b0_0 *)(local_1d0)));
            }
            sub_14050f7f0(((struct class_1463d7460 *)(local_f0)));
            sub_14050f7f0(((struct class_1463d7460 *)(local_b8)));
            sub_14050f7f0(((struct class_1463d7460 *)(local_128)));
            sub_14050f7f0(((struct class_1463d7460 *)(local_1a8)));
            sub_144ea5460(((struct s_1401bd0b0_0 *)(local_1cc)));
            return;
        }
        v13 = a1->f0x90_16;
        *(uint64_u *)local_80 = a1->f0x88_64;
        *(uint32_u *)&local_80[8] = v13;
        v14 = (uint64_t)local_80;
        v15 = (uint64_t)local_1c0;
    } else {
        sub_1452e3f90(((struct s_14000cce0_41 *)(a3)), local_1cc);
        if (v2 != 0) {
            sub_141144e60(((struct s_140b423b0_0 *)(local_1a8)), a1, a2);
            v16 = a1->f0x92_16;
            *(uint64_u *)local_50 = ((uint32_t)a1->f0x90_16 << 1) + a1->f0x88_64;
            *(uint32_u *)&local_50[8] = v16;
            sub_14050f6e0(((struct s_140004ce0_1 *)(local_50)), ((struct s_14050f9d0_2 *)(local_1a8)), a3);
            if (a1->f0x96_16 != 0) {
                sub_1420058b0(((struct s_140b423b0_0 *)(local_128)), a1, a2);
                v17 = a1->f0x96_16;
                *(uint64_u *)local_60 = ((uint32_t)(uint16_t)(a1->f0x92_16 + a1->f0x90_16 + a1->f0x94_16) << 1) + a1->f0x88_64;
                *(uint32_u *)&local_60[8] = v17;
                sub_14050f6e0(((struct s_140004ce0_1 *)(local_60)), ((struct s_14050f9d0_2 *)(local_128)), a3);
            }
        }
        if (v1 == 0) {
            sub_144ea5460(((struct s_1401bd0b0_0 *)(local_1cc)));
            return;
        }
        sub_141157f80(((struct s_140b423b0_0 *)(local_1a8)), a1, a2);
        v18 = a1->f0x94_16;
        *(uint64_u *)local_70 = ((uint32_t)(uint16_t)(a1->f0x92_16 + a1->f0x90_16) << 1) + a1->f0x88_64;
        *(uint32_u *)&local_70[8] = v18;
        v14 = (uint64_t)local_70;
        v15 = (uint64_t)local_1a8;
    }
    sub_14050f6e0(((struct s_140004ce0_1 *)(v14)), ((struct s_14050f9d0_2 *)(v15)), a3);
    sub_144ea5460(((struct s_1401bd0b0_0 *)(local_1cc)));
    return;
}
