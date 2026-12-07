#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43200.h"
#include "americas/src/sub_story/game/task/ai_140d898d0.h"
#include "americas/src/sub_story/game/network/network_1420ab780.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42410.h"
#include "americas/src/sub_story/game/streaming/streaming_142b434b0.h"
#include "americas/src/sub_story/game/task/ai_143629420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0780.h"

struct s_142b43470_0 *sub_142b43200(void)
{
    struct s_142b43470_0 *v1;

    v1 = (struct s_142b43470_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        sub_142b43470(v1);
    }
    return v1;
}

void sub_142b43230(uint64_t a1, struct s_142b43470_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142b43470(a2); return;
}

void sub_142b43240(uint64_t a1, struct s_142b43240_1 *a2)
{
    uint16_t v1, v5;
    struct s_142b43240_32 *v2, *v4;
    uint64_t v3, v6, v7, v8;

    ((struct class_14647ae90 *)((struct class_14647ae90 *)((uint64_t)a2 + 32)))->dtor();
    v1 = a2->f0x1a_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142b43240_32 *)a2->f0x10_64;
    v3 = (uint64_t)v1 * 88 + (uint64_t)v2;
    v4 = v2;
    do {
        v5 = v4->f0x52_16;
        if (v5 == 0) goto continue_b7;
        v6 = v4->f0x48_64;
        v7 = (uint64_t)v5 * 0xfffffffffffffe90;
        v8 = 16;
        for (;;) {
            sub_142b432f0(((struct s_142b432f0_0 *)(v6 + v8)));
            if (v7 + v8 != -352) {
                v8 = v8 + 368;
            } else {
                break;
            }
        }
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b7:
        v4 = ((struct s_142b43240_32 *)(((char *)((void *)v4)) + 88));
    } while ((uint64_t)v4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

void sub_142b432f0(struct s_142b432f0_0 *a1)
{
    struct s_142b433c0_0 *v1;
    struct s_142b433c0_0 *v2;
    struct s_142b433c0_0 *v3;
    uint64_t v4;

    v1 = (struct s_142b433c0_0 *)a1->f0x30_64;
    if (v1 != NULL) {
        sub_142b433c0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    v2 = (struct s_142b433c0_0 *)a1->f0x38_64;
    if (v2 != NULL) {
        sub_142b433c0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
    }
    v3 = (struct s_142b433c0_0 *)a1->f0x40_64;
    if (v3 != NULL) {
        sub_142b433c0(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 32);
    }
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 288)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 240)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 184)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 152)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 104)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 72)));
    if (a1->f0x2a_16 != 0) {
        v4 = a1->f0x20_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

void sub_142b433c0(struct s_142b433c0_0 *a1)
{
    uint16_t v1, v3, v5, v7;
    uint64_t v2, v6, v9, v10;
    void *v4, *v8;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x8_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x18_16;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = *(ptr_u *)(a1->f0x10_64 + (v6 << 3));
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
                v7 = a1->f0x18_16;
            }
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    if (a1->f0x1a_16 != 0) {
        v9 = a1->f0x10_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0xa_16 != 0) {
        v10 = a1->f0x0_64;
        if (v10 != 0) {
            sub_144d9c130(v10); return;
        }
    }
    return;
}

struct s_142b43470_0 *sub_142b43470(struct s_142b43470_0 *a1)
{
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x8_8 = 1;
    ((struct class_146333660 *)((struct class_146333660 *)((uint64_t)a1 + 32)))->ctor();
    a1->f0x0_32 = 0xe2e6a20d;
    return a1;
}
