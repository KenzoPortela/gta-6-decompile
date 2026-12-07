#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408a9910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e180.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"
#include "americas/src/sub_story/game/physics/physics_1454a3470.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1408a9910(void *a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3, v4, v8, v16;
    struct s_1408a9910_32 *v2;
    void *v5, *v6;
    uint8_t v7, v19;
    uint64_t v9, v10, v11, v13, v15, v17, v18;
    struct s_1408a9910_35 *v12;
    struct s_1408a9910_33 *v14;
    struct s_140a9e180_0 *v20;
    uint8_t local_3488[32];
    uint8_t local_3468[13312];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a2 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v1 * v2->f0x8_32;
    __chkstk();
    *(ptr_u *)&local_38[8] = local_3468;
    *(uint64_u *)local_38 = 128;
    local_48 = 0;
    v7 = *(uint8_t *)(v6 + 48);
    if (v7 != 3) {
        if (v7 == 2) {
            v8 = *(uint32_u *)(v6 + 156);
            v9 = *(uint64_u *)sub_140c52890(v8);
            v10 = v9 != 0 ? v9 : (uint64_t)&local_48;
            if (*(uint8_t *)(sub_1404a90c0(v8) + 81) != 1) {
                v11 = (uint64_t)local_3468;
            } else {
                v12 = (struct s_1408a9910_35 *)sub_144e34680(v8);
                if (v12 == NULL) {
                    v11 = (uint64_t)local_3468;
                } else {
                    sub_140c52880(v12->f0x10_64, local_38);
                    v13 = (uint64_t)local_3488;
                    v10 = (uint64_t)local_38;
                    v11 = v13 + 32;
                }
            }
        } else {
            v10 = (uint64_t)&local_48;
            v11 = (uint64_t)local_3468;
        }
    } else {
        v14 = (struct s_1408a9910_33 *)sub_144e525d0(*(uint32_u *)(v6 + 156));
        if (v14 == NULL) {
            return;
        }
        if ((uint8_t)sub_1408a9b60(v14->f0x9c_32, v14->f0xa0_64) == 0) {
            return;
        }
        sub_140c52d70(v6, local_38, local_68);
        v15 = (uint64_t)local_3488;
        v10 = (uint64_t)local_38;
        v11 = v15 + 32;
    }
    v16 = ((uint64_t)*(uint32_u *)(v10 + 4) << 1) + 1;
    v17 = ((uint64_t)v16 * 104 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v18 = v11 - v17;
    *(uint32_u *)&local_68[4] = 0;
    *(uint64_u *)&local_68[8] = v18;
    *(uint32_u *)local_68 = v16;
    __chkstk();
    *(uint32_u *)&local_58[4] = 0;
    *(uint64_u *)&local_58[8] = v18 - v17;
    *(uint32_u *)local_58 = v16;
    sub_1454a3470(v6, v10, local_68, local_58);
    if (*(uint32_u *)&local_58[4] != 0) {
        v19 = *(uint8_t *)(a1 + *(uint8_t *)&g_14a95df40 + 192);
        if (v19 != 255) {
            v20 = *(ptr_u *)(a1 + ((uint64_t)v19 << 3) + 16);
            if (v20 != NULL) {
                sub_140c52c30(v6, v20, local_58);
            }
        }
    }
    return;
}

int32_t sub_1408a9b60(uint32_t a1, struct s_144fc59d0_0 *a2)
{
    uint64_t rax;
    uint64_t v1, v2, v3;

    if (a1 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = (uint64_t)a1 << 4;
    for (;;) {
        v2 = sub_144fc59d0(a2);
        if ((uint8_t)v2 == 0) break;
        a2 = (void *)a2 + 16;
        v3 = v1 - 16;
        if (v1 == 16) break;
        v1 = v3;
    }
    return v2;
}
