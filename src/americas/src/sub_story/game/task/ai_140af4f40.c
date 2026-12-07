#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140af4f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_140a11da0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"

void sub_140af4f40(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    if (v1 != 0) {
        sub_140af5260(*(uint64_u *)&g_149999bc8, v1);
        *(uint32_u *)a1 = 0;
    }
    return;
}

void sub_140af4f70(struct s_140af4f70_0 *a1, void *a2, uint16_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v6, v8;
    struct s_140af4f70_33 *v2;
    uint64_t v5;
    struct s_140af4f70_34 *v7;
    uint16_t v9;
    struct s_140af4f70_32 *v10;
    struct s_140af4f70_35 *v11;

    v1 = a1->f0x20_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14ab7f648;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = 0;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = 0;
            } else {
                v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
            }
        }
    } else {
        v5 = 0;
    }
    if (v5 != (uint64_t)a2) {
        if (v5 != 0 && a1->f0x237_8 == 1) {
            sub_140af51b0(a1);
            a4 = (uint32_t)a4;
        }
        if (a2 != NULL) {
            v7 = *(ptr_u *)&g_14ab7f648;
            v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            a1->f0x20_32 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            a1->f0x230_16 = a3;
            if ((uint8_t)a4 != 0) {
                sub_140af50f0(a1);
            }
        } else {
            a1->f0x20_32 = 0x1ffff;
            a1->f0x230_16 = a3;
        }
    } else {
        v9 = a1->f0x230_16;
        if (v9 != a3) {
            a1->f0x230_16 = a3;
        }
        if (a1->f0x237_8 != (uint8_t)a4) {
            if ((uint8_t)a4 == 0) {
                sub_140af51b0(a1);
            } else {
                sub_140af50f0(a1);
            }
        }
        if (v9 == a3) {
            return;
        }
    }
    v10 = (struct s_140af4f70_32 *)a1->f0x30_64;
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_140af4f70_35 *)sub_144e23bb0(v10->f0x9c_32);
    if (v11 != NULL) {
        v11->f0x20_8 = 1;
        return;
    }
    if (a2 == NULL) {
        return;
    }
    sub_140a11da0(v10); return;
}

void sub_140af50f0(struct s_140af50f0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_140af50f0_32 *v2;
    void *v6, *v8;
    uint64_t v7;
    uint8_t local_28[16];

    if (a1->f0x237_8 != 0) {
        return;
    }
    v1 = a1->f0x20_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab7f648;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v3 * v2->f0x8_32;
    *(uint32_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0;
    v8 = v6 + v7;
    sub_1453b7790(local_28);
    sub_1453b78a0(v8, a1->f0x30_64, 1);
    a1->f0x237_8 = 1;
    if (*(uint32_u *)local_28 != 0) {
        for (;;) {
            sub_1453b77c0(local_28);
            if (*(uint32_u *)local_28 == 0) break;
        }
    }
    return;
}

void sub_140af51b0(struct s_140af51b0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_140af51b0_32 *v2;
    void *v6, *v8;
    uint64_t v7;
    uint8_t local_20[16];

    if (a1->f0x237_8 != 1) {
        return;
    }
    a1->f0x237_8 = 0;
    v1 = a1->f0x20_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab7f648;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 != NULL) {
        v7 = v3 * v2->f0x8_32;
        *(uint32_u *)local_20 = 0;
        *(uint64_u *)&local_20[8] = 0;
        v8 = v6 + v7;
        sub_1453b7790(local_20);
        sub_1453b7c70(v8, 1);
        while (*(uint32_u *)local_20 != 0) {
            sub_1453b77c0(local_20);
        }
    }
    return;
}

void sub_140af5260(struct s_140af5260_0 *a1, uint32_t a2)
{
    struct s_140af5260_32 *v1;
    uint32_t v2, v3, v4, v22, v23;
    void *v5, *v6, *v17, *v19, *v20, *v21;
    uint16_t v7, v16;
    uint64_t v8, v9, v10, v11, v14;
    int32_t v12, v13;
    struct s_140af5260_33 *v15;
    int64_t v18;

    sub_140004b40(&g_14875e900);
    v1 = *(ptr_u *)&g_1499ff440;
    v2 = a2 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        v4 = a2 << 24;
        if (((v3 ^ v4) & 0x7f000000) == 0) {
            v5 = (void *)v1->f0x0_64;
            if (v5 != NULL) {
                v6 = v5 + v2 * v1->f0x8_32;
                v7 = a1->f0x60_16;
                if (v7 == 0) {
                    v8 = v4;
                } else {
                    v9 = a1->f0x58_64;
                    v8 = v9;
                    v10 = 0;
                    v11 = (uint64_t)v7 << 3;
                    while (*(uint64_u *)v8 != (uint64_t)v6) {
                        v8 = v8 + 8;
                        if (v11 == 8) goto L_b16;
                        v10 = v10 + 1;
                        v11 = v11 - 8;
                    }
                    v8 = v8 - v9;
                    if ((uint32_t)(~v8 >> 3) != 0) {
                        v12 = (uint32_t)v7 - 1;
                        v13 = ((uint32_t)v8 >> 3) & 0xffff;
                        if (v12 > v13) {
                            v8 = (uint16_t)v12;
                            for (;;) {
                                v14 = a1->f0x58_64 + (v10 << 3);
                                *(uint64_u *)v14 = *(uint64_u *)(v14 + 8);
                                v10 = v10 + 1;
                                if (v10 >= v8) break;
                            }
                        } else {
                            v8 = (uint32_t)v13;
                        }
                        a1->f0x60_16 = v12;
                    }
                }
            L_b16:
                v15 = (struct s_140af5260_33 *)a1->f0x68_64;
                if (v15 == NULL || v15->f0x8_64 != (uint64_t)v6) {
                    VCALL(v6, 0)(v6, 1, v8);
                } else {
                    VCALL(v15, 0)(v15, 1);
                    a1->f0x68_64 = 0;
                }
            }
        }
    }
    v16 = a1->f0x50_16;
    v17 = (void *)a1->f0x48_64;
    v18 = v16;
    v19 = v17 + ((uint32_t)v16 << 4);
    for (;;) {
        if (v18 < 1) break;
        v20 = v19 - 16;
        v18 = v18 - 1;
        if (*(uint32_u *)v20 == a2) {
            v21 = *(ptr_u *)(v19 - 8);
            if (v21 == NULL) {
                v22 = v16;
            } else {
                VCALL(v21, 0)(v21, 1, v20);
                v22 = a1->f0x50_16;
                v17 = (void *)a1->f0x48_64;
            }
            v23 = v22 - 1;
            a1->f0x50_16 = v23;
            *(uint128_u *)(v17 + (((uint32_t)v18 & 0xffff) << 4)) = *(uint128_u *)(v17 + ((v23 & 0xffff) << 4));
            break;
        }
        v19 = v20;
    }
    sub_144d9dab0(&g_14875e900); return;
}
