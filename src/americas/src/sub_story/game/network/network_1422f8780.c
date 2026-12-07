#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1422f8780.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/network/network_141911cb0.h"
#include "americas/src/sub_story/game/control/control_142a56220.h"
#include "americas/src/sub_story/game/frontend/frontend_142a56470.h"

int8_t sub_1422f8780(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422f89d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f89e0(v1);
    }
    return 1;
}

void *sub_1422f87b0(uint64_t a1, void *a2)
{
    sub_1422f89d0(a2);
    return a2;
}

void *sub_1422f87d0(uint64_t a1, void *a2)
{
    sub_1422f89b0(a2);
    return a2;
}

void sub_1422f87f0(void *a1, struct s_1422f87f0_1 *a2)
{
    void *v1;
    uint16_t v2, v5, v9;
    uint64_t v3, v4, v6, v7, v8, v10, v11;

    v1 = a1 - 16;
    v2 = *(uint16_u *)v1;
    if (v2 == 0) {
        return;
    }
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_64;
    if (v3 == 0) {
        v5 = v2;
        v6 = 0;
        for (;;) {
            v7 = v5;
            for (;;) {
                if (v6 >= v7) goto continue_b15;
                v8 = *(uint64_u *)(*(uint64_u *)(a1 - 24) + (v6 << 3));
                if (v8 != 0) break;
            continue_b15:
                v6 = v6 + 1;
                if (v6 >= v2) {
                    return;
                }
            }
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)v4))(v8 + 48, v7)   == 1) break;
            v6 = v6 + 1;
            if (v6 >= v2) break;
            v5 = *(uint16_u *)v1;
        }
    } else {
        v9 = v2;
        v10 = 0;
        for (;;) {
            for (;;) {
                if (v10 >= v9) goto continue_1422f882e;
                v11 = *(uint64_u *)(*(uint64_u *)(a1 - 24) + (v10 << 3));
                if (v11 != 0) break;
            continue_1422f882e:
                v10 = v10 + 1;
                if (v10 >= v2) {
                    return;
                }
            }
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)v4))(v3, v11 + 48)   == 1) break;
            v10 = v10 + 1;
            if (v10 >= v2) break;
            v9 = *(uint16_u *)v1;
        }
    }
    return;
}

uint64_t sub_1422f88b0(void *a1)
{
    struct s_1422f88b0_32 *v1, *v2;
    struct s_1422f88b0_33 *v3;
    uint64_t v4;

    v1 = a1 - 48;
    for (;;) {
        v2 = (struct s_1422f88b0_32 *)v1->f0x10_64;
        if (v2 != NULL) {
            v1 = v2;
        } else {
            break;
        }
    }
    v3 = (struct s_1422f88b0_33 *)sub_1422f8900(v1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x40_64;
    }
    return v4 == 0 ? v4 : v4 + 24;
}

uint64_t sub_1422f88f0(void *a1, void *a2)
{
    return sub_142a56470(a1, a2);
}

void *sub_1422f8900(struct s_1422f8900_0 *a1)
{
    void *v1;
    uint8_t local_1c[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_1422f8950(local_1c);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x30_64, 2))((void *)a1 + 48, local_1c)   != 0 ? (void *)a1 : NULL;
    }
    return v1;
}

void sub_1422f8950(void *a1)
{
    *(uint32_u *)a1 = 0x29945379;
    return;
}

void *sub_1422f8960(struct s_1422f8960_0 *a1, int32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6, v7, v8;

    v1 = a1->f0xc0_32;
    v2 = (int64_t)a2 << 2;
    v3 = v1 + 1;
    v4 = (int64_t)v1 << 2;
    v5 = v2 - v4;
    a1->f0xc0_32 = v3;
    if (v2 != v4) {
        v6 = v4 + (uint64_t)a1 - 4;
        v7 = (uint64_t)a1 + ((int64_t)v3 << 2) - 4;
        v8 = 0;
        do {
            *(uint32_u *)(v7 + v8) = *(uint32_u *)(v6 + v8);
            v8 = v8 - 4;
        } while (v5 != v8);
    }
    return (void *)a1 + v2;
}

void sub_1422f89b0(void *a1)
{
    sub_1422f89c0(a1); return;
}

void sub_1422f89c0(void *a1)
{
    *(uint32_u *)a1 = 0xd08643df;
    return;
}

int32_t sub_1422f89d0(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_146d31480;
    *(uint32_u *)a1 = v1;
    return v1;
}

int8_t sub_1422f89e0(uint32_t a1)
{
    uint32_t local_14;

    sub_1422f89c0(&local_14);
    if (local_14 != a1) {
        return sub_142a56220(a1);
    }
    return 1;
}
