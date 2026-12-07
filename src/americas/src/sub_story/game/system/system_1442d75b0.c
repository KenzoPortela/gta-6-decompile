#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442d75b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/peds/peds_1442c1e50.h"
#include "americas/src/sub_story/game/camera/camera_1442d77a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

void sub_1442d75b0(uint64_t a1, struct s_1442d75b0_1 *a2)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    do {
        v2 = sub_1442d7620(*(uint64_u *)v1);
        v3 = a2->f0x4_32;
        if ((uint8_t)v2 == 0) {
            v4 = v1 + 8;
            memmove(v1, v4, (v3 << 3) + a2->f0x8_64 - (uint64_t)v4);
            v5 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v5;
            v3 = v5;
        } else {
            v1 = v1 + 8;
        }
    } while ((uint64_t)v1 != ((uint64_t)(uint32_t)v3 << 3) + a2->f0x8_64);
    return;
}

int32_t sub_1442d7620(struct s_1442d7620_0 *a1)
{
    struct s_1442d7620_32 *v1, *v9;
    struct s_1442d7620_33 *v2;
    struct s_1442d7620_34 *v3, *v10;
    uint32_t v4, v11, v17;
    void *v5, *v12;
    uint64_t v6, v7, v13, v14, v18;
    struct s_1442d7620_35 *v8;
    struct s_1442d7620_36 *v15;
    struct s_1442d7620_37 *v16;
    uint8_t local_68[16];
    uint8_t local_58[32];

    v1 = (struct s_1442d7620_32 *)a1->f0x10_64;
    v2 = (struct s_1442d7620_33 *)sub_144db7a60(v1);
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return 0;
    }
    v3 = (struct s_1442d7620_34 *)v1->f0x20_64;
    for (;;) {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b7;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)(v5 + v7);
            if (v8 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x29432610)   != 0) break;
            }
            v7 = v7 + 8;
            if (v6 == v7) goto continue_b7;
        }
    L_b9:
        v9 = (struct s_1442d7620_32 *)a1->f0x10_64;
        if (v9 == NULL) {
            return 0;
        }
        v10 = (struct s_1442d7620_34 *)v9->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x10_64;
                v13 = (uint64_t)v11 << 3;
                v14 = 0;
                do {
                    v15 = *(ptr_u *)(v12 + v14);
                    if (v15 == NULL) goto continue_b15;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 0))(v15, 0x8d3c5cab)   == 0) goto continue_b15;
                    if (v8 == NULL) {
                        return 0;
                    }
                    sub_1442c1f40(v15);
                    v16 = (struct s_1442d7620_37 *)sub_140b961d0(v8->f0x20_32);
                    v17 = (v13 & 0xffffffffffffff00) | 1;
                    if (v16 == NULL) {
                        return v17;
                    }
                    if (!(((uint32_t)28 >> (v16->f0x30_32 & 0x1f)) & 1)) {
                        return v17;
                    }
                    if ((uint8_t)sub_1442c47b0(v8->f0xc8_32) != 0 || v15->f0x34_32 != 0x8451f94f) {
                        return v17;
                    }
                    v18 = sub_144d9f7c0(v2->f0x9c_32);
                    if (v18 == 0) {
                        return v17;
                    }
                    *(ptr_u *)local_68 = v8;
                    *(ptr_u *)local_58 = local_68;
                    *(ptr_u *)&local_58[8] = (void *)sub_1442d77a0;
                    *(uint64_u *)&local_68[8] = v18;
                    *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, local_58);
                    return v17;
                continue_b15:
                    v14 = v14 + 8;
                } while (v13 != v14);
            }
            v10 = (struct s_1442d7620_34 *)v10->f0x28_64;
            if (v10 == NULL) {
                return 0;
            }
        }
    continue_b7:
        v3 = (struct s_1442d7620_34 *)v3->f0x28_64;
        if (v3 == NULL) {
            v8 = NULL;
            goto L_b9;
        }
    }
}
