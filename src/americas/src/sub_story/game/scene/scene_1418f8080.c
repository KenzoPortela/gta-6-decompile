#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f8080.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/frontend/frontend_141293e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"

void sub_1418f8080(struct s_1418f8080_0 *a1, struct s_1418f8080_1 *a2, void *a3, struct s_142f91c90_0 *a4)
{
    struct s_1418f8080_32 *v1;
    uint64_t v2, v8;
    struct s_1418f8080_33 *v3;
    uint32_t v4, v10;
    uint8_t v5, v11;
    uint16_t v6, v12;
    int32_t v7, v13;
    struct s_1418f8080_34 *v9;

    a1->f0x200_32 = 0;
    if (a2 == NULL) {
        return;
    }
    if (a2->f0x28_16 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab7f650;
    if (a4 != NULL) {
        v2 = 0;
        for (;;) {
            v3 = (struct s_1418f8080_33 *)sub_1400ff260(v1->f0xd0_64, v1->f0xd8_16, *(uint32_u *)(a2->f0x20_64 + (v2 << 2)));
            if (v3 == NULL) goto continue_1418f8140;
            v4 = v3->f0x150_32;
            if (((uint8_t)v4 & 4) != 0) {
                v5 = v4;
            } else {
                if ((uint8_t)sub_1418f8210(a2, v3) != 0) goto continue_1418f8140;
                v5 = v3->f0x150_32;
            }
            if ((v5 & 1) != 0) goto continue_1418f8140;
            v6 = v3->f0x144_32;
            if ((*(uint8_t *)a3 & 8) != 0) {
                if (!((v6 >> 10) & 1)) {
                    if ((uint8_t)sub_142f91c90(a4, __noarg, __noarg, __noarg) == 0) goto continue_1418f8140;
                }
            } else if ((v6 >> 11) & 1) goto continue_1418f8140;
            v7 = a1->f0x200_32;
            a1->f0x200_32 = v7 + 1;
            *(ptr_u *)((void *)a1 + ((int64_t)v7 << 3)) = v3;
        continue_1418f8140:
            v2 = v2 + 1;
            if (v2 >= a2->f0x28_16) {
                return;
            }
        }
    }
    v8 = 0;
    do {
        v9 = (struct s_1418f8080_34 *)sub_1400ff260(v1->f0xd0_64, v1->f0xd8_16, *(uint32_u *)(a2->f0x20_64 + (v8 << 2)));
        if (v9 == NULL) goto continue_1418f81cf;
        v10 = v9->f0x150_32;
        if (((uint8_t)v10 & 4) != 0) {
            v11 = v10;
        } else {
            if ((uint8_t)sub_1418f8210(a2, v9) != 0) goto continue_1418f81cf;
            v11 = v9->f0x150_32;
        }
        if ((v11 & 1) != 0) goto continue_1418f81cf;
        v12 = v9->f0x144_32;
        if ((*(uint8_t *)a3 & 8) != 0) {
            if (!((v12 >> 10) & 1)) goto continue_1418f81cf;
        } else if ((v12 >> 11) & 1) goto continue_1418f81cf;
        v13 = a1->f0x200_32;
        a1->f0x200_32 = v13 + 1;
        *(ptr_u *)((void *)a1 + ((int64_t)v13 << 3)) = v9;
    continue_1418f81cf:
        v8 = v8 + 1;
    } while (v8 < a2->f0x28_16);
    return;
}

int32_t sub_1418f8210(struct s_141293e30_2 *a1, struct s_1418f8210_1 *a2)
{
    uint64_t v1, v3, v5, v6, v15, v16, v20, v21;
    struct s_1418f8210_32 *v2;
    uint32_t v4, v8, v9;
    struct s_1418f8210_33 *v7;
    uint16_t v10, v13, v18;
    struct s_1400ff260_0 *v11;
    struct s_1418f8210_34 *v12;
    void *v14, *v19;
    struct s_1418f8210_35 *v17;
    uint8_t local_178[44];
    uint32_t local_14c;
    uint8_t local_148[264];

    if (a1 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((a2->f0x146_8 & 1) != 0) {
        v1 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = *(ptr_u *)&g_14ab7f650;
    v3 = sub_141293e30(v2, local_148, a1);
    sub_14120a580(&local_14c, a2);
    if ((int32_t)v3 < 1) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = local_14c;
    v5 = (uint32_t)v3;
    v6 = 0;
    v1 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    for (;;) {
        v7 = *(ptr_u *)(local_178 + (v6 << 3) + 56);
        if (v7 == NULL) goto continue_1418f82be;
        v8 = v7->f0x18_32;
        if (v8 == v4) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v9 = v7->f0x1c_32;
        if (v9 == v4) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v10 = v2->f0x2d0_16;
        v11 = (struct s_1400ff260_0 *)v2->f0x2c8_64;
        v12 = (struct s_1418f8210_34 *)sub_1400ff260(v11, v10, v8);
        if (v12 != NULL) {
            if (v12->f0x0_32 == v4) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v13 = v12->f0x10_16;
            if (v13 != 0) {
                v14 = (void *)v12->f0x8_64;
                v15 = (uint32_t)v13 << 4;
                v16 = 0;
                do {
                    if (*(uint32_u *)(v14 + v16) == v4) {
                        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                    }
                    v16 = v16 + 16;
                } while (v15 != v16);
            }
        }
        v17 = (struct s_1418f8210_35 *)sub_1400ff260(v11, v10, v9);
        if (v17 == NULL) goto continue_1418f82be;
        if (v17->f0x0_32 == v4) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v18 = v17->f0x10_16;
        if (v18 == 0) goto continue_1418f82be;
        v19 = (void *)v17->f0x8_64;
        v20 = (uint32_t)v18 << 4;
        v21 = 0;
        do {
            if (*(uint32_u *)(v19 + v21) == v4) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v21 = v21 + 16;
        } while (v20 != v21);
    continue_1418f82be:
        v6 = v6 + 1;
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v6 < v5);
        if (v6 == v5) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
}
