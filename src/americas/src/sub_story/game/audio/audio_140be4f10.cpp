#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/peds/peds_140c3d520.h"
#include "americas/src/sub_story/game/task/ai_141b5a8a0.h"
#include "americas/src/sub_story/game/text/text_143d67490.h"
#include "americas/src/sub_story/game/text/text_143d67580.h"
#include "americas/src/sub_story/game/text/text_143d675c0.h"
#include "americas/src/sub_story/game/text/text_144a05200.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/network/network_1456f5df0.h"

uint64_t sub_140be4f10(uint32_t a1, uint32_t a2)
{
    struct s_140be5050_0 *v1;
    struct s_140be4f10_32 *v2;
    bool v3, v6;
    struct s_140be4f10_34 *v4;
    uint32_t v5;
    struct s_140be4f10_33 *v7;
    uint64_t v8, v10;
    uint8_t v9;
    uint32_t local_16c;
    uint8_t local_168[305];

    v1 = (struct s_140be5050_0 *)sub_144eb3550(a1);
    v2 = (struct s_140be4f10_32 *)sub_144fe39f0(a1);
    v3 = v1 == NULL;
    if (v3 || v2 == NULL) {
        if (__builtin_expect(!!(a2 != -1 && !v3), 1)) {
            v4 = (struct s_140be4f10_34 *)sub_140be5050(v1, a2);
            if (v4 != NULL) {
                v5 = v4->f0x4_32;
                v6 = v5 == a2;
                if (v5 == a2) {
                    return ((uint64_t)((v6 & v4->f0x8_8) ^ 1) << 1) + 8;
                }
            }
        }
    } else if (a2 == -1) {
        ((struct class_146714218 *)((struct class_146714218 *)local_168))->ctor();
        local_16c = 0xffffffff;
        sub_143d67490(((struct class_146628a10 *)(v2->f0x78_64)), &local_16c, ((struct s_143d67490_2 *)(local_168)));
        if ((uint32_t)sub_144a05200(local_16c) == 4) {
            return (*(uint8_t *)&local_168[304] & 1) != 0 ? (uint32_t)8 : 1;
        }
    } else {
        v7 = (struct s_140be4f10_33 *)sub_140be5050(v1, a2);
        v8 = sub_140be50d0(v2, a2, 1, 0);
        v9 = (uint8_t)sub_1450c9900(v2, a2) | (uint8_t)v8;
        v10 = (uint8_t)v8 != 0 ? (uint32_t)8 : 1;
        if (v7 == NULL) {
            if (v9 != 0) {
                return v10;
            }
        } else {
            if (v9 != 0) {
                return v10;
            }
            if (v7->f0x4_32 == a2) {
                if (v7->f0x8_8 == 0) {
                    return 10;
                }
            }
        }
    }
    return 7;
}

uint64_t sub_140be5050(struct s_140be5050_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x10_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        if (*(uint32_u *)(sub_140be50a0(((struct s_140005030_32 *)(((char *)((void *)a1)) + 16)), v2) + 4) == a2) break;
        v3 = v2 + 1;
        if ((uint32_t)v1 == v3) {
            return 0;
        }
        v2 = v3;
    }
    return sub_140be50a0(((struct s_140005030_32 *)(((char *)((void *)a1)) + 16)), v2);
}

uint64_t sub_140be50a0(struct s_140be50b0_0 *a1, uint32_t a2)
{
    return ((uint64_t)(sub_140be50b0(a1, a2)));
}

void *sub_140be50b0(struct s_140be50b0_0 *a1, uint32_t a2)
{
    return ((char *)((void *)a1)) + (uint64_t)((a2 + a1->f0x4_32 - a1->f0x0_32) & 7) * 12 + 8;
}

int32_t sub_140be50d0(struct s_140be50d0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = a2;
    v2 = (uint8_t)sub_1450c99a0(a2);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (v2 == 3) {
            return sub_1456f5df0(((struct class_146628a10 *)(a1->f0x90_64)), v1, a3, a4);
        }
        if (v2 == 1) {
            return sub_143d67580(((struct class_146628a10 *)(a1->f0x80_64)), v1, a4);
        }
        if (v2 == 2) {
            return sub_143d675c0(((struct class_146628a10 *)(a1->f0x88_64)), v1, a4);
        }
        v3 = a4;
    } else {
        v3 = sub_140c3d520(a1->f0x8_64, ((struct class_146628a10 *)(a1->f0x78_64)), a2, a3, (uint8_t)a4);
    }
    return v3;
}
