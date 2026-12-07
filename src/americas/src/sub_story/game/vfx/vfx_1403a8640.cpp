#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140077240.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

int8_t class_14652c420::vf3()
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_1403a8640_32 *v3;
    uint8_t v7;

    v1 = this->f0x80_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v2 = 0;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                v2 = 0;
            } else {
                v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
            }
        }
    }
    v7 = (uint8_t)sub_1403a87c0(v2) ^ 1;
    return v7;
}

void sub_1403a86a0(struct s_1403a86a0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4, v7, v8, v12, v13;
    void *v6, *v9, *v15;
    struct s_1450caf90_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450caf90_0 *v14;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        v2 = v1 >> 1;
        v3 = (v1 > 1 ? v2 : 1) + v1;
        v4 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, (uint64_t)v3 << 3, (uint8_t)v2);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = (void *)(v4 + v8);
                if (v9 == NULL) goto continue_b10;
                v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                *(ptr_u *)v9 = v10;
                if (v10 != NULL) {
                    sub_1450caf90(v10, v9);
                }
            continue_b10:
                v8 = v8 + 8;
            } while (v7 != v8);
            do {
                v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
                if (v11 != NULL) {
                    sub_1450cb0e0(v11, v6);
                }
                *(uint64_u *)v6 = 0;
                v6 = ((char *)(v6)) + 8;
                v7 = v7 - 8;
            } while (v7 != 0);
        }
        v12 = a1->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x8_64 = v4;
        a1->f0x0_32 = v3;
        v13 = a1->f0x4_32;
    } else {
        v13 = v1;
        v4 = a1->f0x8_64;
    }
    a1->f0x4_32 = v13 + 1;
    if (v4 != 0) {
        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
        v15 = (void *)(v4 + ((uint64_t)(uint32_t)v13 << 3));
        *(ptr_u *)v15 = v14;
        if (v14 != NULL) {
            sub_1450caf90(v14, v15); return;
        }
    }
    return;
}

int32_t sub_1403a87c0(uint64_t a1)
{
    uint64_t v1, v2, v3, v4, v5, v7;
    bool v6;
    uint8_t local_38[24];

    if (a1 == 0) {
        return 0;
    }
    if (*(uint8_t *)&g_14a9ec598 == 0) {
        return 0;
    }
    if (*(uint16_u *)&g_14926e7d8 != 0) {
        v1 = 959;
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(uint64_u *)&g_14926e7d0 + v1;
            v5 = *(uint64_u *)(v4 + 65);
            v6 = v5 != 0;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)v6;
            if (!v6) {
                return v2;
            }
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v5))(v4 & 0xfffffffffffffff0, a1)   == 0) {
                return v2;
            }
            v3 = v3 + 1;
            v1 = v1 + 1072;
        } while (v3 < *(uint16_u *)&g_14926e7d8);
    }
    sub_144f92060(a1, ((struct s_1401a1ca0_37 *)(local_38)));
    v7 = sub_1403a8860(16);
    return ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
}
