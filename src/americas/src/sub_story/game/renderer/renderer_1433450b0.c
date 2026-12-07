#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433450b0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1412e00a0.h"
#include "americas/src/sub_story/game/peds/peds_14143eff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1433453d0_0 *sub_1433450b0(void)
{
    struct s_1433453d0_0 *v1;

    v1 = (struct s_1433453d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        sub_1433453d0(v1);
    }
    return v1;
}

void sub_1433450e0(uint64_t a1, struct s_1433453d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1433453d0(a2); return;
}

void sub_1433450f0(uint64_t a1, struct s_1433450f0_1 *a2)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v13, *v15, *v16, *v18, *v20, *v22;
    uint32_t v2, v11;
    uint64_t v3, v5, v12, v14, v17, v19, v21, v23, v24;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_32;
    if (v2 != 0) {
        local_68 = (uint64_t)a2;
        v3 = (uint64_t)v2 * 784 + (uint64_t)v1;
        local_60 = v3;
        do {
            v4 = v1 + 16;
            local_58 = (uint64_t)v1;
            local_50 = (uint64_t)v4;
            v5 = 0;
            do {
                v6 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b23;
                *(uint8_t *)v6 = 128;
                v7 = v4 + v5 * 48;
                v8 = v7 + 40;
                v9 = *(ptr_u *)v8;
                v10 = v7 + 32;
                v11 = *(uint32_u *)v10;
                if (v11 != 0) {
                    local_48 = (uint64_t)v7;
                    v12 = (uint64_t)v11 * 2064 + (uint64_t)v9;
                    v13 = v9 + 136;
                    do {
                        v14 = 0;
                        v15 = v13;
                        do {
                            v16 = v9 + v14;
                            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b17;
                            *(uint8_t *)v16 = 128;
                            *(uint32_u *)(v15 - 4) = 0;
                            v17 = *(uint64_u *)v15;
                            if (v17 != 0) {
                                sub_144d9c130(v17);
                            }
                            *(uint32_u *)(v15 - 8) = 0;
                            *(uint64_u *)v15 = 0;
                            *(uint32_u *)(v15 - 20) = 0;
                            v18 = v15 - 16;
                            v19 = *(uint64_u *)v18;
                            if (v19 != 0) {
                                sub_144d9c130(v19);
                            }
                            *(uint32_u *)(v15 - 24) = 0;
                            *(uint64_u *)v18 = 0;
                            *(uint32_u *)(v15 - 92) = 0;
                            v20 = v15 - 88;
                            v21 = *(uint64_u *)v20;
                            if (v21 != 0) {
                                sub_144d9c130(v21);
                            }
                            *(uint32_u *)(v15 - 96) = 0;
                            *(uint64_u *)v20 = 0;
                            *(uint32_u *)(v15 - 108) = 0;
                            v22 = v15 - 104;
                            v23 = *(uint64_u *)v22;
                            if (v23 != 0) {
                                sub_144d9c130(v23);
                            }
                            *(uint32_u *)(v15 - 112) = 0;
                            *(uint64_u *)v22 = 0;
                        continue_b17:
                            v14 = v14 + 1;
                            v15 = v15 + 128;
                        } while (v14 != 16);
                        v9 = v9 + 2064;
                        v13 = v13 + 2064;
                    } while ((uint64_t)v9 != v12);
                    v9 = *(ptr_u *)v8;
                }
                *(uint32_u *)(v7 + 36) = 0;
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)v10 = 0;
                *(uint64_u *)v8 = 0;
            continue_b23:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = v1 + 784;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a2->f0x28_64;
    }
    a2->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    sub_1433452c0((void *)a2 + 16);
    v24 = a2->f0x18_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    return;
}

void sub_1433452c0(struct s_1433452c0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v7, *v9, *v11, *v13;
    uint64_t v3, v5, v8, v10, v12, v14;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 2064 + (uint64_t)v2;
    v4 = v2 + 136;
    do {
        v5 = 0;
        v6 = v4;
        do {
            v7 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b13;
            *(uint8_t *)v7 = 128;
            *(uint32_u *)(v6 - 4) = 0;
            v8 = *(uint64_u *)v6;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 - 8) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v6 - 20) = 0;
            v9 = v6 - 16;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v6 - 24) = 0;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(v6 - 92) = 0;
            v11 = v6 - 88;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v6 - 96) = 0;
            *(uint64_u *)v11 = 0;
            *(uint32_u *)(v6 - 108) = 0;
            v13 = v6 - 104;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(v6 - 112) = 0;
            *(uint64_u *)v13 = 0;
        continue_b13:
            v5 = v5 + 1;
            v6 = v6 + 128;
        } while (v5 != 16);
        v2 = v2 + 2064;
        v4 = v4 + 2064;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return;
}

struct s_1433453d0_0 *sub_1433453d0(struct s_1433453d0_0 *a1)
{
    a1->f0x8_16 = 0;
    a1->f0x0_64 = 0;
    a1->f0xc_32 = 0x42c80000;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    return a1;
}

struct class_14659e650 *sub_143345400(void)
{
    return *(ptr_u *)&g_146b15c98;
}

struct s_143345480_0 *sub_143345410(void)
{
    struct s_143345480_0 *v1;

    v1 = (struct s_143345480_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_143345480(v1);
    }
    return v1;
}

void sub_143345440(uint64_t a1, struct s_143345480_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143345480(a2); return;
}

void sub_143345450(uint64_t a1, struct s_143345450_1 *a2)
{
    uint64_t v1;

    sub_1433452c0((void *)a2 + 24);
    v1 = a2->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    return;
}

struct s_143345480_0 *sub_143345480(struct s_143345480_0 *a1)
{
    a1->f0x10_8 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 24) = 0;
    return a1;
}
