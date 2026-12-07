#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142652120.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1412e00a0.h"
#include "americas/src/sub_story/game/weapons/weapons_14230acf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142652120_0 *sub_142652120(struct s_142652120_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v7, *v9, *v12, *v19, *v22;
    uint64_t v3, v5, v10, v11, v13, v16, v20, v21, v23;
    uint16_t v8, v14, v18;
    struct s_142652120_32 *v15, *v17;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 656 + (uint64_t)v2;
    do {
        v4 = v2 + 16;
        v5 = 0;
        do {
            v6 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b25;
            *(uint8_t *)v6 = 128;
            v7 = v4 + v5 * 40;
            v8 = *(uint16_u *)(v7 + 34);
            if (v8 != 0) {
                v9 = *(ptr_u *)(v7 + 24);
                v10 = (uint64_t)v8 * 56;
                v11 = 0;
                do {
                    v12 = v9 + v11;
                    if (*(uint16_u *)(v12 + 18) == 0) goto continue_b9;
                    v13 = *(uint64_u *)(v12 + 8);
                    if (v13 != 0) {
                        sub_144d9c130(v13);
                    }
                continue_b9:
                    v11 = v11 + 56;
                } while (v10 != v11);
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
            }
            v14 = *(uint16_u *)(v7 + 18);
            if (v14 == 0) goto continue_b25;
            v15 = *(ptr_u *)(v7 + 8);
            v16 = (uint64_t)v14 * 56 + (uint64_t)v15;
            v17 = v15;
            do {
                v18 = v17->f0x32_16;
                if (v18 == 0) goto continue_b22;
                v19 = (void *)v17->f0x28_64;
                v20 = (uint64_t)v18 * 56;
                v21 = 0;
                do {
                    v22 = v19 + v21;
                    if (*(uint16_u *)(v22 + 18) == 0) goto continue_b19;
                    v23 = *(uint64_u *)(v22 + 8);
                    if (v23 != 0) {
                        sub_144d9c130(v23);
                    }
                continue_b19:
                    v21 = v21 + 56;
                } while (v20 != v21);
                if (v19 != NULL) {
                    sub_144d9c130(v19);
                }
            continue_b22:
                v17 = (void *)v17 + 56;
            } while ((uint64_t)v17 != v16);
            if (v15 != NULL) {
                sub_144d9c130(v15);
            }
        continue_b25:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = v2 + 656;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return a1;
}

struct class_14659e650 *sub_142652270(void)
{
    return *(ptr_u *)&g_1468fb388;
}

void *sub_142652280(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        *(uint128_u *)(v1 + 24) = 0;
    }
    return v1;
}

uint128_t sub_1426522b0(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)(a2 + 24) = 0;
        a1 = 0;
    }
    return a1;
}

void sub_1426522c0(uint64_t a1, struct s_1426522c0_1 *a2)
{
    uint64_t v1;

    sub_142652120((void *)a2 + 24);
    v1 = a2->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    return;
}
