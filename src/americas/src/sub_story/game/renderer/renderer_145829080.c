#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145829080.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_140168e20.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14186ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_14186ab30.h"
#include "americas/src/sub_story/game/renderer/renderer_141964df0.h"
#include "americas/src/sub_story/game/renderer/renderer_141964eb0.h"
#include "americas/src/sub_story/game/system/system_144c6c270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"

void sub_145829080(struct s_145829080_0 *a1, uint128_t a2)
{
    struct s_1458292e0_1 *v1;
    struct s_144ea5b80_0 *v2;

    v1 = (struct s_1458292e0_1 *)sub_141964eb0(a1->f0x0_64, a2, 0);
    if (v1 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_1458292e0)(a1, v1, 0);
    v2 = (struct s_144ea5b80_0 *)a1->f0x10_64;
    if (v2 != NULL) {
        sub_144ea5b80(v2, v1); return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32); return;
}

void sub_1458290e0(struct s_14186ab20_0 *a1, struct s_1458290e0_1 *a2)
{
    uint32_t v1;
    float v2;
    bool v3;
    uint128_t v4;

    if (a1 != NULL) {
        v1 = *(uint32_u *)(sub_14186ab20(a1) + 4);
        v2 = a2->f0x38_f32;
        if ((uint8_t)sub_14186ab30(v2, v1) != 0) {
            return;
        }
        if ((uint8_t)sub_14186ab30(v1, a2->f0x24_32) != 0) {
            return;
        }
        if ((uint8_t)sub_14186ab30(v1, a2->f0x28_32) != 0) {
            return;
        }
        v3 = f32_unordered(v2, -1.0f);
        if (f32_lessgreater(v2, -1.0f) || v3) {
            v4 = (uint128_t)as_u32(v2);
        } else {
            v4 = *(uint32_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x34_32 << 2) + 36);
        }
        a2->f0x38_32 = v1;
        sub_144c6d330(a2, v1, v4); return;
    }
    a2->f0x38_32 = 0xbf800000;
    return;
}

struct s_1458291a0_0 *sub_1458291a0(struct s_1458291a0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 80;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return a1;
}

void sub_1458292e0(struct s_1458292e0_0 *a1, struct s_1458292e0_1 *a2)
{
    struct s_1458292e0_32 *v1, *v2, *v3, *v4, *v5, *v6, *v7;
    struct s_1458292e0_33 *v8;
    void *v9, *v10;

    v1 = (struct s_1458292e0_32 *)a2->f0x10_64;
    v2 = (struct s_1458292e0_32 *)a2->f0x18_64;
    if (((uint64_t)v1 | (uint64_t)v2) != 0) {
        if (v1 == NULL) {
            if (v2 == NULL) {
                v1 = NULL;
                goto L_b2;
            }
            v1 = v2;
        } else if (v2 != NULL) {
            v1 = (struct s_1458292e0_32 *)sub_144c6d3c0(a2);
            v3 = (struct s_1458292e0_32 *)v1->f0x10_64;
            if (v3 == NULL) {
                v3 = (struct s_1458292e0_32 *)v1->f0x18_64;
                if (v3 == NULL) {
                    v4 = (struct s_1458292e0_32 *)v1->f0x8_64;
                    if (v4->f0x10_64 == (uint64_t)v1) {
                        v4->f0x10_64 = 0;
                        goto L_1458293df;
                    }
                    if (v4->f0x18_64 != (uint64_t)v1) goto L_1458293df;
                    v4->f0x18_64 = 0;
                    goto L_1458293df;
                }
            }
            v3->f0x8_64 = 0;
            v5 = (struct s_1458292e0_32 *)v1->f0x8_64;
            v3->f0x8_64 = (uint64_t)v5;
            if (v5->f0x10_64 == (uint64_t)v1) {
                v5->f0x10_64 = (uint64_t)v3;
            } else if (v5->f0x18_64 == (uint64_t)v1) {
                v5->f0x18_64 = (uint64_t)v3;
            }
        L_1458293df:
            v1->f0x10_64 = 0;
            v6 = (struct s_1458292e0_32 *)a2->f0x10_64;
            v1->f0x10_64 = (uint64_t)v6;
            if (v6 != NULL) {
                v6->f0x8_64 = (uint64_t)v1;
            }
            v1->f0x18_64 = 0;
            v7 = (struct s_1458292e0_32 *)a2->f0x18_64;
            v1->f0x18_64 = (uint64_t)v7;
            if (v7 != NULL) {
                v7->f0x8_64 = (uint64_t)v1;
            }
        }
        v1->f0x8_64 = 0;
        v1->f0x8_64 = a2->f0x8_64;
    } else {
        v1 = NULL;
    }
L_b2:
    v8 = (struct s_1458292e0_33 *)a2->f0x8_64;
    if (v8 != NULL) {
        if (v8->f0x10_64 == (uint64_t)a2) {
            v9 = (void *)v8 + 16;
            *(ptr_u *)v9 = v1;
        } else if (v8->f0x18_64 == (uint64_t)a2) {
            v10 = (void *)v8 + 24;
            *(ptr_u *)v10 = v1;
        }
    }
    if (a1->f0x0_64 == (uint64_t)a2) {
        a1->f0x0_64 = (uint64_t)v1;
    }
    a2->f0x18_64 = 0;
    *(uint128_u *)&a2->f0x8_64 = 0;
    a1->f0x8_32 = a1->f0x8_32 - 1;
    return;
}
