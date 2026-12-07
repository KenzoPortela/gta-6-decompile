#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458b5580.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_1405372c0.h"
#include "americas/src/sub_story/game/audio/audio_140ae9680.h"
#include "americas/src/sub_story/game/control/control_140dcd370.h"
#include "americas/src/sub_story/game/renderer/renderer_141122990.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60530.h"
#include "americas/src/sub_story/game/frontend/frontend_141b6d560.h"
#include "americas/src/sub_story/game/scene/scene_141f8bad0.h"
#include "americas/src/sub_story/game/audio/audio_141f8c9f0.h"
#include "americas/src/sub_story/game/audio/audio_141fbb710.h"
#include "americas/src/sub_story/game/audio/audio_1425a2010.h"
#include "americas/src/sub_story/game/audio/audio_1425ad440.h"
#include "americas/src/sub_story/game/audio/audio_1425ad550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145544750.h"
#include "americas/src/sub_story/game/frontend/frontend_145867c50.h"
#include "americas/src/sub_story/game/frontend/frontend_14586fbf0.h"

void sub_1458b5580(struct s_1458b5580_0 *a1, struct s_1458b5580_1 *a2)
{
    uint16_t v1, v2, v3;
    uint64_t v4, v5, v6, v7;
    void *v8, *v9;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v4 = sub_1458b5630(v2);
        a1->f0x0_64 = v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v5 = a2->f0x0_64;
    v6 = (uint32_t)v3 << 6;
    v7 = 0;
    for (;;) {
        v8 = (void *)(v4 + v7);
        v9 = (void *)(v5 + v7);
        sub_1458b5730(v8, v9);
        sub_1458b5800(v8 + 16, v9 + 16);
        sub_1458b58d0(v8 + 32, v9 + 32);
        sub_1458b5680(v8 + 48, v9 + 48);
        v7 = v7 + 64;
        if (v6 == v7) {
            return;
        }
    }
}

uint64_t sub_1458b5630(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 6;
        v2 = (void *)sub_144d9c140(8, v1);
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (v4 != NULL) {
                *(v256_u *)(v4 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v4 = v256(0, 0, 0, 0);
            }
            v3 = v3 + 64;
            if (v1 == v3) {
                return (uint64_t)v2;
            }
        }
    }
    return 0;
}

struct s_1458b5680_0 *sub_1458b5680(struct s_1458b5680_0 *a1, struct s_1458b5680_1 *a2)
{
    uint32_t v1, v5;
    struct s_1405372c0_0 *v2, *v7;
    uint64_t v3, v4, v8;
    struct s_1425a21f0_1 *v6;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1405372c0_0 *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        for (;;) {
            sub_1405372c0(v2);
            v2 = (void *)v2 + 24;
            v4 = v3 - 24;
            if (v3 == 24) break;
            v3 = v4;
        }
    }
    a1->f0x4_32 = 0;
    v5 = a2->f0x4_32;
    if (v5 == 0) {
        return a1;
    }
    v6 = (struct s_1425a21f0_1 *)a2->f0x8_64;
    sub_1425ad5e0(a1, v5);
    v7 = (struct s_1405372c0_0 *)a1->f0x8_64;
    v8 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
    do {
        if (v7 != NULL) {
            sub_1425ad440(v7, v6);
        }
        v7 = (void *)v7 + 24;
        v6 = (void *)v6 + 24;
        v8 = v8 - 24;
    } while (v8 != 0);
    a1->f0x4_32 = v5;
    return a1;
}

struct s_1458b5730_0 *sub_1458b5730(struct s_1458b5730_0 *a1, struct s_1458b5730_1 *a2)
{
    uint32_t v1, v7;
    struct s_1458b5730_33 *v2, *v9;
    uint64_t v3, v4, v6, v10;
    void *v5;
    struct s_1458b5730_32 *v8;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1458b5730_33 *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v4 = 0;
        for (;;) {
            v5 = (void *)v2 + v4;
            if (*(uint16_u *)(v5 + 10) != 0) {
                v6 = *(uint64_u *)v5;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            v4 = v4 + 24;
            if (v3 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    v7 = a2->f0x4_32;
    if (v7 == 0) {
        return a1;
    }
    v8 = (struct s_1458b5730_32 *)a2->f0x8_64;
    sub_14586fd90(a1, v7);
    v9 = (struct s_1458b5730_33 *)a1->f0x8_64;
    v10 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
    do {
        if (v9 != NULL) {
            v9->f0x0_64 = 0;
            v9->f0x8_32 = 0;
            sub_145544750(v9, v8);
            v9->f0x14_8 = v8->f0x14_8;
            v9->f0x10_32 = v8->f0x10_32;
        }
        v9 = (void *)v9 + 24;
        v8 = (void *)v8 + 24;
        v10 = v10 - 24;
    } while (v10 != 0);
    a1->f0x4_32 = v7;
    return a1;
}

struct s_1458b5800_0 *sub_1458b5800(struct s_1458b5800_0 *a1, struct s_1458b5800_1 *a2)
{
    uint32_t v1, v7;
    struct s_1458b5800_33 *v2, *v9;
    uint64_t v3, v4, v6, v10;
    void *v5;
    struct s_1458b5800_32 *v8;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1458b5800_33 *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v4 = 0;
        for (;;) {
            v5 = (void *)v2 + v4;
            if (*(uint16_u *)(v5 + 10) != 0) {
                v6 = *(uint64_u *)v5;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            v4 = v4 + 24;
            if (v3 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    v7 = a2->f0x4_32;
    if (v7 == 0) {
        return a1;
    }
    v8 = (struct s_1458b5800_32 *)a2->f0x8_64;
    sub_141b60530(a1, v7);
    v9 = (struct s_1458b5800_33 *)a1->f0x8_64;
    v10 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
    do {
        if (v9 != NULL) {
            v9->f0x0_64 = 0;
            v9->f0x8_32 = 0;
            sub_140dcd370(v9, v8);
            v9->f0x14_8 = v8->f0x14_8;
            v9->f0x10_32 = v8->f0x10_32;
        }
        v9 = (void *)v9 + 24;
        v8 = (void *)v8 + 24;
        v10 = v10 - 24;
    } while (v10 != 0);
    a1->f0x4_32 = v7;
    return a1;
}

struct s_1458b58d0_0 *sub_1458b58d0(struct s_1458b58d0_0 *a1, struct s_1458b58d0_1 *a2)
{
    uint32_t v1, v7;
    struct s_1458b58d0_32 *v2, *v9;
    uint64_t v3, v4, v6, v10;
    void *v5;
    struct s_1458b58d0_33 *v8;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1458b58d0_32 *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v4 = 0;
        for (;;) {
            v5 = (void *)v2 + v4;
            if (*(uint16_u *)(v5 + 10) != 0) {
                v6 = *(uint64_u *)v5;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            v4 = v4 + 24;
            if (v3 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    v7 = a2->f0x4_32;
    if (v7 == 0) {
        return a1;
    }
    v8 = (struct s_1458b58d0_33 *)a2->f0x8_64;
    sub_1425ad5e0(a1, v7);
    v9 = (struct s_1458b58d0_32 *)a1->f0x8_64;
    v10 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
    do {
        if (v9 != NULL) {
            v9->f0x0_64 = 0;
            v9->f0x8_32 = 0;
            sub_141f8c9f0(v9, v8);
            v9->f0x14_8 = v8->f0x14_8;
            v9->f0x10_32 = v8->f0x10_32;
        }
        v9 = (void *)v9 + 24;
        v8 = (void *)v8 + 24;
        v10 = v10 - 24;
    } while (v10 != 0);
    a1->f0x4_32 = v7;
    return a1;
}
