#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1431c6bc0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431c6bc0(uint64_t a1, struct s_1431c6bc0_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v4, v6;
    struct s_1431c6c20_0 *v3;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = v1 + 8;
        v4 = v2;
        do {
            v5 = (void *)v3 - 8;
            if (*(uint32_u *)v5 != 0) {
                *(uint32_u *)v5 = 0;
                sub_1431c6c20(v3);
                v6 = a2->f0x4_32 - 1;
                a2->f0x4_32 = v6;
                v4 = v6;
            }
            v3 = (void *)v3 + 32;
        } while (v4 != 0);
        v1 = (void *)a2->f0x8_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

void sub_1431c6c20(struct s_1431c6c20_0 *a1)
{
    uint32_t v1, v7, v8, v10, v11;
    void *v2, *v4, *v9;
    uint64_t v3, v6;
    struct s_1431c6c20_32 *v5;

    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x10_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b16;
            v4 = v4 + 16;
        }
    }
    if ((uint32_t)v3 != v1) {
        for (;;) {
            v5 = *(ptr_u *)(v2 + ((uint64_t)(uint32_t)v3 << 4) + 8);
            if (v5 != NULL) {
                if (v5->f0x12_16 != 0) {
                    v6 = v5->f0x8_64;
                    if (v6 != 0) {
                        sub_144d9c130(v6);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
            }
            for (;;) {
                v7 = (uint32_t)v3 + 1;
                if (v7 >= v1) {
                    if (v7 == v1) {
                        v2 = (void *)a1->f0x10_64;
                        goto L_b16;
                    }
                    v3 = v7;
                } else {
                    if (*(uint32_u *)(v2 + ((uint64_t)v7 << 4)) != 0) break;
                    v3 = v7;
                }
            }
            v3 = v7;
        }
    }
L_b16:
    v8 = a1->f0xc_32;
    v9 = v2;
    v10 = v8;
    while (v10 != 0) {
        if (*(uint32_u *)v9 != 0) {
            v11 = v10 - 1;
            *(uint32_u *)v9 = 0;
            a1->f0xc_32 = v11;
            v10 = v11;
        }
        v9 = v9 + 16;
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

struct class_14659e650 *sub_1431c6d00(void)
{
    return *(ptr_u *)&g_146ac59f8;
}

void sub_1431c6d10(uint64_t a1, struct s_1431c6c20_0 *a2)
{
    sub_1431c6c20(a2); return;
}
