#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452ec650.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0730.h"

uint64_t sub_1452ec650(struct class_146501de0 *a1)
{
    struct s_1452ec650_32 *v1;
    int8_t v2;
    struct s_1452ec650_33 *v3;
    struct s_1452ec650_34 *v4;
    uint16_t v5, v11, v16, v20;
    void *v6, *v12, *v17, *v21;
    uint64_t v7, v13, v18, v22;
    struct s_1452ec650_35 *v8;
    struct s_1452ec650_40 *v9;
    struct s_1452ec650_36 *v10;
    struct s_1452ec650_37 *v14;
    struct s_1452ec650_38 *v15;
    struct s_1452ec650_39 *v19;
    struct s_1452ec650_41 *v23;

    v1 = (struct s_1452ec650_32 *)sub_144e91330(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x99_8;
    if (v2 < 0) {
        return (uint64_t)v1;
    }
    v3 = (struct s_1452ec650_33 *)v1->f0x10_64;
    v4 = (struct s_1452ec650_34 *)v1->f0x50_64;
    if (v4 != NULL) {
        v5 = v4->f0x8_16;
        if (v5 != 0) {
            v6 = (void *)v4->f0x0_64;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v6 + (v7 << 3));
                if (v8 != NULL && (v8->f0x34_8 & 4) != 0) {
                    v9 = (struct s_1452ec650_40 *)sub_144ff0810(v8, v3->f0x10_64);
                    if (((uint8_t)(uint64_t)v9 & 1) != 0) {
                        a1->f0x99_8 = v2 | 0x80;
                        return (uint64_t)v9;
                    }
                }
                v7 = v7 + 1;
            } while (v7 < v5);
        }
    }
    v10 = (struct s_1452ec650_36 *)v1->f0x58_64;
    if (v10 != NULL) {
        v11 = v10->f0x8_16;
        if (v11 != 0) {
            v12 = (void *)v10->f0x0_64;
            v13 = 0;
            do {
                v14 = *(ptr_u *)(v12 + (v13 << 3));
                if (v14 != NULL && (v14->f0x34_8 & 4) != 0) {
                    v9 = (struct s_1452ec650_40 *)sub_144ff0810(v14, v3->f0x10_64);
                    if (((uint8_t)(uint64_t)v9 & 1) != 0) {
                        a1->f0x99_8 = v2 | 0x80;
                        return (uint64_t)v9;
                    }
                }
                v13 = v13 + 1;
            } while (v13 < v11);
        }
    }
    v15 = (struct s_1452ec650_38 *)v1->f0x60_64;
    if (v15 != NULL) {
        v16 = v15->f0x8_16;
        if (v16 != 0) {
            v17 = (void *)v15->f0x0_64;
            v18 = 0;
            do {
                v19 = *(ptr_u *)(v17 + (v18 << 3));
                if (v19 != NULL && (v19->f0x34_8 & 4) != 0) {
                    v9 = (struct s_1452ec650_40 *)sub_144ff0810(v19, v3->f0x10_64);
                    if (((uint8_t)(uint64_t)v9 & 1) != 0) {
                        a1->f0x99_8 = v2 | 0x80;
                        return (uint64_t)v9;
                    }
                }
                v18 = v18 + 1;
            } while (v18 < v16);
        }
    }
    v9 = (struct s_1452ec650_40 *)v1->f0x68_64;
    if (v9 == NULL) {
        return (uint64_t)v9;
    }
    v20 = v9->f0x8_16;
    if (v20 == 0) {
        return (uint64_t)v9;
    }
    v21 = (void *)v9->f0x0_64;
    v22 = 0;
    do {
        v23 = *(ptr_u *)(v21 + (v22 << 3));
        if (v23 != NULL && (v23->f0x34_8 & 4) != 0) {
            v9 = (struct s_1452ec650_40 *)sub_144ff0810(v23, v3->f0x10_64);
            if (((uint8_t)(uint64_t)v9 & 1) != 0) {
                a1->f0x99_8 = v2 | 0x80;
                return (uint64_t)v9;
            }
        }
        v22 = v22 + 1;
    } while (v22 < v20);
    return (uint64_t)v9;
}
