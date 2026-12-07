#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141345c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/scene/scene_141345e30.h"

int8_t class_146535930::vf57(struct s_14002cd70_0 *a2)
{
    uint8_t v1, v5;
    struct s_141345c50_32 *v2;
    struct s_141345cf0_0 *v3;
    bool v4;

    v1 = 1;
    if ((this->f0x154_8 & 1) == 0) {
        return v1 & 1;
    }
    v2 = (struct s_141345c50_32 *)this->f0x48_64;
    if (v2 == NULL) {
        return v1 & 1;
    }
    v3 = (struct s_141345cf0_0 *)sub_141345ca0(v2->f0x9c_32);
    v4 = v3 == NULL;
    if (v4) {
        v5 = __clobbered_rcx;
    } else {
        v3 = (struct s_141345cf0_0 *)sub_141345cf0(v3, a2);
        v5 = (uint8_t)(uint64_t)v3;
    }
    return (v4 | v5) & 1;
}

void *sub_141345ca0(uint32_t a1)
{
    uint16_t v1;
    struct s_141345ca0_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 1) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_1405e5f00_32 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x18_64 + v2->f0x10_64);
        }
    }
    return NULL;
}

int8_t sub_141345cf0(struct s_141345cf0_0 *a1, struct s_141345cf0_1 *a2)
{
    uint64_t rax;
    uint64_t v1, v2;
    struct s_141345cf0_32 *v3;
    void *v4;
    uint8_t v5, v6, v7, v8;
    uint128_t v9;
    uint8_t local_60[24];
    uint8_t local_48[24];

    if (a2 == NULL) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = a1->f0x8_64;
        if ((a2->f0x154_8 & 1) == 0) {
            v3 = NULL;
        } else {
            v3 = (struct s_141345cf0_32 *)a2->f0x48_64;
        }
        v4 = (void *)(v2 & 0xfffffffffffffff0);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 25))(a2, 0, 0)   != 0) {
            v5 = 0;
        } else {
            *(uint64_u *)local_60 = 0;
            *(uint64_u *)&local_60[8] = 0xffffffff00000000;
            *(uint16_u *)&local_60[16] = 1;
            v6 = a2->f0x156_8;
            if (v6 != 3) {
                v7 = a2->f0x18_8;
                if ((v7 & 0x20) == 0) {
                    if (v6 != 1) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 97))(a2, local_60)   == 0) {
                            if (a2->f0x156_8 == 3) {
                                v5 = 1;
                                goto L_b6;
                            }
                            v8 = a2->f0x18_8;
                            goto L_b14;
                        }
                    }
                    v5 = 0;
                    goto L_b6;
                }
                v8 = v7;
            L_b14:
                if ((v8 & 0x20) != 0) {
                    v5 = 1;
                } else {
                    v9 = *(uint128_u *)local_60;
                    *(uint64_u *)&local_48[16] = *(uint64_u *)&local_60[16];
                    *(uint128_t *)local_48 = v9;
                    if ((uint8_t)sub_140441670(a2, 0xffffffff00000000, ((struct s_140004330_32 *)(local_48))) == 0 || v3->f0x30_8 == 1) {
                        v5 = 1;
                    } else {
                        v5 = ((v3->f0x31_8 & 0x40) | (v3->f0x36_8 & 2)) != 0;
                    }
                }
            } else {
                v5 = 1;
            }
        }
    L_b6:
        v1 = sub_141345e30(((struct s_1400016d0_33 *)(v4)), a2, v3, v5, ((uint64_t)(((char *)((void *)a1)) + 632)));
    }
    return v1;
}
