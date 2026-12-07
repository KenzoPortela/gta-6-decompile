#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14156afd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/camera/camera_1406bce60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92b80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92d20.h"
#include "americas/src/sub_story/game/text/text_140bd3130.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/network/network_1411a0d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/scene/scene_141849070.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_14576b2e0.h"

void class_146309680::vf5()
{
    struct s_14156afd0_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v5;
    uint32_t v6;

    v1 = (struct s_14156afd0_32 *)sub_1415a98f0(this->f0x10_32);
    if (v1 == NULL) {
        return;
    }
    sub_14156b1b0(this->f0x10_32);
    sub_14156b0f0(this->f0x10_32);
    sub_14156b060(this->f0x10_32);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1)   == 0) {
        sub_1406bce60(v1); return;
    }
    v2 = v1->f0x68_32;
    if (v2 < 1) {
        sub_1406bce60(v1); return;
    }
    v3 = (uint32_t)(v2 + 1);
    do {
        v4 = ((uint64_t)(sub_14057d280(((struct s_14057d280_0 *)(v1->f0x60_64)), v1->f0x68_32, (uint32_t)(v3 - 2))));
        if (v4 != 0) {
            v5 = sub_140d3ba90(((void *)(v4)));
            sub_140bd3130((__clobbered_rcx & 0xffffffffffff0000) | 26, (uint32_t)v5);
        }
        v6 = (uint32_t)v3 - 1;
        v3 = v6;
    } while (v6 > 1);
    sub_1406bce60(v1); return;
}

void sub_14156b060(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v5;
    struct s_14156b060_32 *v3;
    int32_t v4;
    struct s_14156b060_33 *v6;

    v1 = *(uint32_u *)&g_14a17e2d4;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_14156b060_32 *)(*(ptr_u *)(g_14a17e2d8 + (v2 << 3))));
        v4 = v3->f0x24_32;
        if (v4 < 1) goto continue_14156b0a5;
        v5 = 0;
        do {
            v6 = ((struct s_140a92bd0_0 *)(*(ptr_u *)(((char *)((void *)v3)) + (v5 << 3) + 40)));
            if (v6 != NULL && v6->f0x8_32 == a1 && (v6->f0x14_32 != 3 || v6->f0x0_64 == 0)) {
                sub_14576b2e0(((struct s_1407d8c10_0 *)((uint64_t)v3->f0x4_32 * 1168 + 0x14a172c50)), v6);
                sub_140a92c40(v6);
                sub_140a92fd0(); return;
            }
            v5 = v5 + 1;
        } while ((uint64_t)v4 != v5);
    continue_14156b0a5:
        v2 = v2 + 1;
    } while (v2 != v1);
    return;
}

void sub_14156b0f0(uint32_t a1)
{
    uint64_t v1, v2;
    struct s_1450caf90_0 *v3;
    v256_t v4, v5;
    struct s_1450cb0e0_0 *v6;
    uint8_t local_78[16];
    uint8_t local_68[76];

    v1 = (uint64_t)*(uint32_u *)&g_14a4a14d4 - 1;
    for (;;) {
        if ((int32_t)v1 < 0) break;
        v2 = (uint64_t)((uint32_t)v1 & 0x7fffffff) * 96;
        if (*(uint32_u *)(g_14a4a14e8 + v2) == a1) {
            v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)(g_14a4a14f0 + v2)));
            *(uint128_t *)local_78 = *(uint128_t *)(g_14a4a14e0 + v2);
            *(ptr_u *)local_68 = v3;
            if (v3 != NULL) {
                sub_1450caf90(v3, local_68);
            }
            v4 = *(v256_u *)(g_14a4a14f8 + v2);
            v5 = *(v256_u *)(g_14a4a1518 + v2);
            *(uint32_u *)&local_68[72] = *(uint32_u *)(g_14a4a1538 + v2);
            *(v256_u *)&local_68[40] = v5;
            *(v256_u *)&local_68[8] = v4;
            *(uint8_t *)&local_78[4] = 1;
            sub_143103790(((struct s_141ffa450_0 *)(local_78)));
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_68));
            if (v6 == NULL) break;
            sub_1450cb0e0(v6, local_68);
            break;
        }
        v1 = v1 - 1;
    }
    return;
}

void sub_14156b1b0(uint32_t a1)
{
    struct s_14156b1b0_32 *v1;
    uint32_t v2, v5, v6, v8, v10, v11, v12, v13;
    uint64_t v3;
    void *v4, *v7, *v9, *v14;
    uint8_t local_78[68];

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a21b698));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    v7 = (void *)v1->f0x0_64;
    v8 = v1->f0x8_32;
    for (;;) {
        v9 = ((char *)(v7)) + v8 * (uint32_t)v3;
        if (*(uint32_u *)(((char *)(v9)) + 48) == a1) break;
        v10 = v3 + 1;
        v11 = v2 > v10 ? v2 : v10;
        v12 = v11 - 1;
        for (;;) {
            if (v12 == (uint32_t)v3) {
                v3 = v11;
                break;
            }
            v13 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v13;
                break;
            }
            v3 = v13;
        }
        if ((uint32_t)v3 == v2) {
            return;
        }
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)(((char *)(v9)) + 72), *(uint8_t *)(((char *)(v9)) + 76)) != 0) {
        return;
    }
    v14 = ((char *)(v9)) + 64;
    sub_1411538f0(((struct s_141153750_0 *)(local_78)));
    *(uint32_u *)&local_78[48] = a1;
    *(uint32_u *)local_78 = *(uint32_u *)(((char *)(v9)) + 32);
    *(uint32_u *)&local_78[56] = *(uint32_u *)(((char *)(v9)) + 40);
    *(uint8_t *)&local_78[53] = 1;
    *(uint32_u *)&local_78[64] = *(uint32_u *)(((char *)(v9)) + 52);
    *(uint8_t *)(((char *)(v9)) + 168) = 1;
    sub_141849070(((struct s_140014c20_0 *)(v14)), ((struct s_1418490e0_1 *)(local_78)), 1);
    sub_141153750(((struct s_141153750_0 *)(local_78)));
    return;
}
