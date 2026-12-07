#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409e26f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/task/ai_140bccd00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_1452da600.h"

uint64_t class_1466a5a40::vf13(void *a2)
{
    if (__builtin_expect(!!((uint8_t)sub_1409e2730(this->f0x198_32) != 0), 0)) {
        return sub_1409e2810(this, a2);
    }
    return sub_1409e2750(this, a2);
}

int8_t sub_1409e2730(uint32_t a1)
{
    uint8_t v1;

    v1 = 1;
    if (a1 != 0xd4b8be1e && a1 != 0xcace4d4f && a1 != 0xbd161153) {
        v1 = 0;
    }
    return v1;
}

int8_t sub_1409e2750(struct class_1466a5a40 *a1, void *a2)
{
    uint64_t rsi;
    uint64_t rax;
    uint32_t v1, v2, v4;
    uint8_t v3, v6, v7, v10, v11;
    void *v5, *v8, *v9;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(*(uint8_t *)&g_149fef293 == 0), 0)) {
        v2 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
        rax = sub_144da28f0(v2);
        if ((uint8_t)rax != 0) {
            v3 = 1;
        } else {
            v4 = a1->f0x198_32;
            if (__builtin_expect(!!(v4 == 0x1640b015), 1)) {
                v1 = (rsi & 0xffffffffffffff00) | *(uint8_t *)&g_149fef295;
                v3 = v1;
            } else {
                if (v4 != 0xd30a036b) {
                    v1 = 0;
                } else {
                    v1 = (rsi & 0xffffffffffffff00) | *(uint8_t *)&g_149fef294;
                }
                v3 = 0;
            }
            rax = v4;
        }
    } else {
        v3 = 1;
    }
    if (a1->f0x1a0_32 != 0) {
        v5 = ((char *)(a2)) + 99;
        v6 = *(uint8_t *)v5 & 0xfa;
        *(uint8_t *)v5 = (v3 << 2) | v6 | (uint8_t)v1;
        v7 = v6;
    } else {
        v8 = ((char *)(a2)) + 98;
        v9 = ((char *)(a2)) + 99;
        v10 = (*(uint8_t *)v8 & 0x7f) | ((uint8_t)v1 << 7);
        v11 = (*(uint8_t *)v9 & 0xfd) | (v3 << 1);
        *(uint8_t *)v8 = v10;
        *(uint8_t *)v9 = v11;
        v7 = v10;
    }
    return v7;
}

uint64_t sub_1409e2810(struct class_1466a5a40 *a1, void *a2)
{
    uint32_t v1, v10, v11, v13, v15, v16, v17;
    struct s_1409e2810_33 *v2;
    struct s_1409e2810_34 *v3;
    void *v4, *v6, *v18, *v19;
    uint8_t v5, v7, v20;
    uint64_t v8;
    struct s_144db7a60_0 *v9;
    bool v12;
    struct s_1409e2810_37 *v14;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
    v2 = (struct s_1409e2810_33 *)sub_144d9f7c0(v1);
    v3 = (struct s_1409e2810_34 *)v2->f0x1e68_64;
    v4 = ((char *)(a2)) + 98;
    v5 = *(uint8_t *)v4;
    v6 = ((char *)(a2)) + 99;
    v7 = *(uint8_t *)v6;
    v8 = ((uint64_t)v2 & 0xffffffffffffff00) | v7;
    *(uint8_t *)v6 = v7 | 0x82;
    *(uint8_t *)v4 = v5 | 0x80;
    if (__builtin_expect(!!(v3 == NULL || v3->f0x1d_8 != 1), 0)) {
        if ((v5 & 0x20) == 0) {
            return v8;
        }
        v9 = (struct s_144db7a60_0 *)a1->f0x10_64;
        v10 = *(uint32_u *)(((char *)(sub_144db7a60(v9))) + 156);
        v8 = ((uint64_t)(sub_144f3a1d0(v10)));
        if (v8 != 0) {
            v11 = *(uint32_u *)(((char *)(sub_144db7a60(v9))) + 156);
            v12 = (uint32_t)sub_140bcf100(v11, 0) != 0x6fa34840;
            v8 = sub_1452da600(((void *)(v8)), v12);
            if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
                return v8;
            }
        }
        v13 = a1->f0x1a8_32;
        if (__builtin_expect(!!(v13 == 0x1ffff), 0)) {
            return v8;
        }
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((v13 ^ v16) > 0x1ffff || (v17 = v14->f0x30_32, (v16 & v17) != v17)) {
            return v15;
        }
        v18 = (void *)v14->f0x0_64;
        if (v18 == NULL) {
            return v15;
        }
        v8 = *(uint64_u *)(((char *)(v18)) + v15 * v14->f0x8_32 + 40);
        if (v8 != 0) {
            v8 = *(uint64_u *)(v8 + 40);
            if (v8 != 0) {
                v8 = *(uint64_u *)(v8 + 16);
                if ((*(uint32_u *)(v8 + 840) & 0x410) == 16) {
                    v19 = ((char *)(a2)) + 96;
                    *(uint8_t *)v19 = *(uint8_t *)v19 | 0x10;
                }
            }
        }
    } else {
        v20 = v7 | 0x83;
        *(uint8_t *)v6 = v20;
        v8 = ((uint64_t)v2 & 0xffffffffffffff00) | v20;
    }
    return v8;
}
