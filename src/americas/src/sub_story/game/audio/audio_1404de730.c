#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140127200.h"
#include "americas/src/sub_story/game/task/ai_14014ed90.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_14305c840.h"
#include "americas/src/sub_story/game/camera/camera_14305c970.h"
#include "americas/src/sub_story/game/peds/peds_143990d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/VisemeContinuePostAudio.h"
#include "americas/src/sub_story/game/audio/audio_1451dc340.h"

uint64_t sub_1404de730(struct s_1404de750_0 *a1)
{
    sub_1404de750(a1, 1);
    return sub_1451dc1e0(a1, __noarg, __noarg);
}

uint64_t sub_1404de750(struct s_1404de750_0 *a1, uint8_t a2)
{
    uint64_t rax;
    uint8_t v1, v3, v30, v32;
    uint64_t v2, v4, v8, v14, v18, v21, v23, v26, v27, v29, v31;
    void *v5, *v7, *v10, *v12, *v19, *v20, *v25;
    int32_t v6, v9, v11, v13, v16, v17, v22, v24, v28;
    struct s_1404de750_33 *v15;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x588_8;
    if ((uint8_t)((v1 & 4) == 0) != a2) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    a1->f0x588_8 = (v1 & 0xfb) | (a2 << 2);
    v2 = a1->f0x8_64;
    sub_1404deb60(a1);
    v3 = a1->f0x588_8;
    a1->f0x588_8 = v3 & 0xf7;
    if (__builtin_expect(!!((v3 & 4) == 0), 0)) {
        sub_14014ed90((void *)a1 + 328);
        return sub_14014ed90((void *)a1 + 672);
    }
    v4 = v2 & 0xfffffffffffffff0;
    v5 = (void *)(v4 + 32);
    sub_1404debc0(a1, *(uint32_u *)(*(uint64_u *)v5 + 296));
    v6 = *(uint32_u *)(*(uint64_u *)v5 + 296);
    if (v6 != 0) {
        local_50 = v4;
        v7 = (void *)a1 + 328;
        local_48 = (uint64_t)a1;
        local_58 = (uint64_t)v7;
        local_60 = 0;
        v8 = v6;
        v9 = 0;
        v10 = NULL;
        v11 = 0;
        v12 = NULL;
        v13 = 0;
        v14 = 0;
        do {
            v15 = (struct s_1404de750_33 *)sub_1404deae0(v8);
            if (v15 == NULL) break;
            v16 = v15->f0x14_32;
            v17 = v15->f0x18_32;
            if (v16 != 0) {
                v18 = v11;
                if (__builtin_expect(!!(v11 == (uint32_t)v14), 1)) {
                    local_64 = v17;
                    v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                    local_60 = v14;
                    v19 = (void *)sub_144d9c140(4, v14 << 2);
                    local_68 = v11;
                    if (__builtin_expect(!!(v11 != 0), 0)) {
                        memcpy(v19, v12, v18 << 2);
                    }
                    if (v12 != NULL) {
                        sub_144d9c130(v12);
                    }
                    v11 = v18;
                    v12 = v19;
                }
                *(uint32_u *)(v12 + (v18 << 2)) = v16;
                v11 = v11 + 1;
            }
            if (v17 == 0) {
                v9 = v9;
            } else {
                local_68 = v11;
                if (v9 != v13) {
                    v20 = v10;
                    v21 = v13;
                } else {
                    v21 = (v13 < 2 ? 1 : v13 >> 1) + v13;
                    v20 = (void *)sub_144d9c140(4, v21 << 2);
                    if (v13 != 0) {
                        memcpy(v20, v10, (uint64_t)v13 << 2);
                    }
                    if (v10 != NULL) {
                        sub_144d9c130(v10);
                    }
                }
                *(uint32_u *)(v20 + ((uint64_t)v9 << 2)) = v17;
                v9 = v9 + 1;
                v10 = v20;
                v11 = v11;
                v13 = v21;
            }
            v22 = v15->f0x10_32;
            v8 = v22;
        } while (v22 != 0);
        if (v11 != 0) {
            sub_1404deb90(v7, 7);
            v23 = 0;
            do {
                v24 = *(uint32_u *)(v12 + (v23 << 2));
                if ((uint8_t)sub_1404deaa0(v7, v24) == 0) {
                    sub_1404dea80(v7, v24);
                }
                v23 = v23 + 1;
            } while (v11 != v23);
            sub_1404deb50(v7);
        }
        if (v9 != 0) {
            v25 = (void *)a1 + 672;
            sub_1404deb90(v25, 0);
            v26 = 0;
            do {
                v27 = v26 << 2;
                if ((uint8_t)sub_1404deaa0(v25, *(uint32_u *)(v12 + v27)) == 0) {
                    sub_1404dea80(v25, *(uint32_u *)(v10 + v27));
                }
                v26 = v26 + 1;
            } while (v9 != v26);
            sub_1404deb50(v25);
        }
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
    }
    v28 = *(uint32_u *)(v4 + 156);
    v29 = sub_144e23920(v28);
    v30 = a1->f0xfc_8 == 0;
    if (__builtin_expect(!!((v30 & (uint8_t)v29) == 1), 0)) {
        return sub_1409a10a0(a1, 0, 0);
    }
    v31 = sub_144e23920(v28);
    v32 = (uint8_t)v31 | v30;
    if (__builtin_expect(!!(v32 == 0), 0)) {
        return ((uint64_t (*)(FD_ANYARGS))sub_14098c210)(a1, 0, 0);
    }
    return (v31 & 0xffffffffffffff00) | v32;
}

uint32_t sub_1404dea80(struct s_1404dea80_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x4_32;
    if (v1 < a1->f0x0_32) {
        a1->f0x4_32 = v1 + 1;
        *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 8) = a2;
    }
    return v1;
}

int8_t sub_1404deaa0(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint32_u *)(a1 + 4);
    if (v1 != 0) {
        if (*(uint32_u *)(a1 + 8) == a2) {
            return 1;
        }
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (v2 == v3) {
                v4 = v1;
                break;
            }
            v4 = v3 + 1;
            if (*(uint32_u *)(a1 + (v3 << 2) + 12) == a2) break;
            v3 = v4;
        }
        return v4 < v1;
    }
    return 0;
}

void *sub_1404deae0(uint32_t a1)
{
    int16_t v1;
    struct s_1404deae0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_147bdea60;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_147bdea58;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1404deae0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void sub_1404deb50(struct s_1404deb50_0 *a1)
{
    a1->f0x154_8 = 0;
    sub_14305c970(a1); return;
}

struct s_1404deb60_16 *sub_1404deb60(struct s_1404deb60_0 *a1)
{
    struct s_1404deb60_16 *v1;

    a1->f0xa0_64 = 0;
    v1 = (struct s_1404deb60_16 *)sub_1451dc340(a1->f0x8_64);
    if (v1 != NULL) {
        v1->f0x1c0_64 = 0;
    }
    return v1;
}

void sub_1404deb90(struct s_1404deb90_0 *a1, uint32_t a2)
{
    sub_14014ed90(a1);
    a1->f0x154_8 = 1;
    sub_14305c840(a1, a2); return;
}

void sub_1404debc0(struct s_1404debc0_0 *a1, uint32_t a2)
{
    struct s_1404debc0_32 *v1;
    uint32_t v2;
    struct s_143990d60_0 *v3;

    v1 = (struct s_1404debc0_32 *)sub_1404deae0(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x14_32;
        if (v2 != a1->f0xf4_32) {
            a1->f0xf4_32 = v2;
            v3 = (struct s_143990d60_0 *)sub_1451dc340(a1->f0x8_64);
            if (v3 != NULL) {
                sub_143990d60(v3, __noarg, __noarg); return;
            }
        }
    }
    return;
}
