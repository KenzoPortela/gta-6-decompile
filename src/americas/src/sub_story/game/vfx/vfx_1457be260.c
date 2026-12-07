#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1457be260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/vfx/vfx_141500bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ac5270.h"
#include "americas/src/sub_story/game/audio/audio_141fee7a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_1457be260(struct s_1457be260_0 *a1)
{
    int32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3, v9, v11;
    struct s_1457be260_32 *v4;
    int64_t v8;
    uint32_t v10, v14, v15;
    struct s_14059ed10_0 *v12;
    struct s_1457be260_33 *v13;

    sub_1457be3a0(a1, sub_14134d000(a1));
    v1 = a1->f0x2540_32;
    if (v1 > 0) {
        v2 = (void *)a1->f0x2538_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4 != NULL) {
                for (;;) {
                    sub_1457be3a0(a1, v4->f0x8_64);
                    v4 = (struct s_1457be260_32 *)v4->f0x70_64;
                    if (v4 == NULL) {
                        v5 = a1->f0x2540_32;
                        v6 = v3 + 1;
                        if (v6 < v5) {
                            v7 = (void *)a1->f0x2538_64;
                            v8 = (int64_t)v6 + 1;
                            for (;;) {
                                v4 = *(ptr_u *)(v7 + (v8 << 3) - 8);
                                if (v4 != NULL) break;
                                if (v8 < v5) {
                                    v8 = v8 + 1;
                                } else {
                                    break;
                                }
                            }
                            v3 = v8 - 1;
                        }
                    }
                    if (v4 == NULL) goto break_b1;
                }
            }
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) break;
        }
    }
break_b1:
    if (a1->f0x230c_32 == 0) {
        return;
    }
    v9 = 0;
    for (;;) {
        v10 = *(uint32_u *)((void *)a1 + (v9 << 2) + 8976);
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 == 0x1ffff) {
            v12 = NULL;
        } else {
            v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
            if (v13 == NULL) {
                v12 = NULL;
            } else {
                v14 = v13->f0x30_32;
                v15 = *(uint32_u *)(v13->f0x28_64 + (v11 << 2));
                if ((((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0) {
                    v12 = (struct s_14059ed10_0 *)((uint32_t)v11 * v13->f0x8_32 + v13->f0x0_64);
                } else {
                    v12 = NULL;
                }
            }
        }
        sub_1457be3a0(a1, v12);
        v9 = v9 + 1;
        if (v9 >= a1->f0x230c_32) break;
    }
    return;
}

void sub_1457be3a0(void *a1, struct s_14059ed10_0 *a2)
{
    struct s_1457be3a0_32 *v1;
    struct s_141500bb0_0 *v2;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1457be3a0_32 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a2, 0);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0xa1_8 & 1) == 0) {
        return;
    }
    if ((uint8_t)sub_14059ed10(a2) != 0) {
        if (VCALL(a1, 97)(a1)   == (uint64_t)a2) {
            v2 = (struct s_141500bb0_0 *)sub_141ac5270(*(uint64_u *)&g_14ab56e30, a2);
            if (v2 != NULL) {
                sub_141500bb0(v2, 2, 1, 1, 0);
            }
        }
    }
    return;
}
