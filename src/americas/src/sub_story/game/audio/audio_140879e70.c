#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140879e70.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14006bb80.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"

int32_t sub_140879e70(struct s_140879e70_0 *a1, uint32_t a2)
{
    struct s_140879e70_32 *v1;
    struct s_140879e70_33 *v2;
    uint64_t v3, v14;
    uint32_t v4;
    int32_t v5;
    bool v6, v8;
    struct s_140879e70_34 *v7, *v9, *v12;
    struct s_140879e70_35 *v10, *v13;
    struct s_140879e70_36 *v11;
    void *v15, *v16;

    v1 = (struct s_140879e70_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        v2 = (struct s_140879e70_33 *)a1->f0x1a8_64;
        return sub_14006bb80(v2->f0x20_64, v2->f0x34_16, a2);
    }
    v3 = sub_14010a630(a1, a2);
    v4 = (__clobbered_rcx & 0xffffffffffff0000) | 0xffff;
    if ((uint32_t)v3 == -1) {
        return v4;
    }
    v5 = v1->f0x1c4_32;
    v6 = (int32_t)v3 < 0;
    if (v6 || v5 <= (int32_t)v3) {
        if (v6) {
            return v4;
        }
        v7 = (struct s_140879e70_34 *)v1->f0x100_64;
        v8 = v7->f0x1a0_64 != 0;
        if (v8) {
            v9 = v7;
        } else {
            v10 = (struct s_140879e70_35 *)v1->f0x468_64;
            if (v10 == NULL) {
                v10 = (struct s_140879e70_35 *)v1->f0x4a0_64;
            }
            v9 = (struct s_140879e70_34 *)v10->f0x100_64;
        }
        v11 = (struct s_140879e70_36 *)v9->f0x178_64;
        if ((int32_t)v11->f0x1d4_32 <= (int32_t)v3) {
            return ((uint64_t)v11 & 0xffffffffffff0000) | 0xffff;
        }
        do {
            if (v8) {
                v12 = v7;
            } else {
                v13 = (struct s_140879e70_35 *)v1->f0x468_64;
                if (v13 == NULL) {
                    v13 = (struct s_140879e70_35 *)v1->f0x4a0_64;
                }
                v12 = (struct s_140879e70_34 *)v13->f0x100_64;
            }
            v3 = sub_144e2c200(v12->f0x178_64, (uint32_t)v3);
            if ((uint32_t)v3 == -1) {
                v11 = (struct s_140879e70_36 *)__clobbered_rcx;
                return ((uint64_t)v11 & 0xffffffffffff0000) | 0xffff;
            }
        } while ((int32_t)v3 >= v5);
        v14 = (uint32_t)v3;
        v15 = (void *)v1->f0x1c8_64;
        v16 = v15 + v14 * 6;
        if ((*(uint8_t *)(v16 + 4) & 4) == 0) {
            return v4;
        }
        return (uint32_t)*(uint16_u *)(v16 + 2);
    }
    v14 = (uint32_t)v3;
    v15 = (void *)v1->f0x1c8_64;
    v16 = v15 + v14 * 6;
    if ((*(uint8_t *)(v16 + 4) & 4) != 0) {
        v4 = *(uint16_u *)(v16 + 2);
    }
    return v4;
}
