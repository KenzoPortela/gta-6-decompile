#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14116e280.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/animation/animation_1408e02c0.h"
#include "americas/src/sub_story/game/peds/peds_1409de670.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435e5f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_14116e280(struct s_14116e280_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    v256_t v2;

    v1 = sub_140cf2580(a1);
    if (a1->f0x8_32 == 0) {
        v2 = *(v256_u *)a2;
        *(v256_u *)(((char *)((void *)a1)) + 32) = *(v256_u *)(((char *)(a2)) + 16);
        *(v256_u *)(((char *)((void *)a1)) + 16) = v2;
        v1 = sub_14116e2d0(a1, a3);
        a1->f0x8_32 = v1;
    }
    return v1;
}

int32_t sub_14116e2d0(void *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    struct class_146472590 *v3;
    v256_t v4;

    v1 = ((char *)(a1)) + 16;
    if ((uint8_t)sub_14116e320(((struct s_140cf25b0_0 *)(v1))) == 0) {
        v2 = 0;
    } else {
        v3 = (struct class_146472590 *)sub_14116e340(a2);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v2 = 0;
        } else {
            v4 = *(v256_u *)v1;
            *(v256_u *)(((char *)((void *)v3)) + 64) = *(v256_u *)(((char *)(a1)) + 32);
            *(v256_u *)(((char *)((void *)v3)) + 48) = v4;
            v2 = v3->f0x20_32;
        }
    }
    return v2;
}

int32_t sub_14116e320(struct s_14116e320_0 *a1)
{
    uint32_t v1;

    if (a1->f0x0_16 == 0xffff || a1->f0x8_64 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x10_64 != 0;
    }
    return v1;
}

struct class_146472590 *sub_14116e340(uint32_t a1)
{
    struct class_146472590 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab5ce68)));
    v1 = (struct class_146472590 *)sub_14116e380(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab5ce68)));
    return v1;
}

struct class_146472590 *sub_14116e380(int32_t a1)
{
    struct class_146472590 *v1;
    uint16_t v2, v8, v12, v20;
    void *v3, *v13, *v22, *v24;
    uint64_t v4, v6, v7, v9, v10, v11, v14, v19, v21;
    uint32_t v5, v15, v16, v23;
    int64_t v17, v18;

    v1 = (struct class_146472590 *)sub_144f97130(96);
    ((struct class_146472510 *)((struct class_146472510 *)v1))->ctor();
    v1->vt = ((struct class_146472590_vtbl *)((void *)&g_146472590));
    sub_140cf2300(((struct s_140cf2300_0 *)(((char *)((void *)v1)) + 48)));
    v2 = *(uint16_u *)&g_14ab5cec0;
    v3 = *(ptr_u *)&g_14ab5ceb8;
    v1->f0x2c_8 = 4;
    v1->f0x28_32 = a1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = 0;
        v7 = 0;
        for (;;) {
            if (*(int32_u *)(*(uint64_u *)(((char *)(v3)) + (v6 << 3)) + 40) < a1) break;
            v6 = v6 + 1;
            if (v6 == v2) {
                v4 = v2;
                v5 = v2;
                goto L_b5;
            }
            v7 = v7 + 8;
        }
        if (__builtin_expect(!!(v2 == *(uint16_u *)&g_14ab5cec2), 0)) {
            v8 = v2 + 16;
            *(uint16_u *)&g_14ab5cec2 = v8;
            if (v2 == 0xfff0) {
                v9 = 0;
            } else {
                v9 = sub_144d9c140(8, (uint32_t)v8 << 3);
                v3 = *(ptr_u *)&g_14ab5ceb8;
            }
            v10 = (int32_t)v6;
            if (v6 != 0) {
                v11 = 0;
                do {
                    *(uint64_u *)(v9 + v11) = *(uint64_u *)(((char *)(v3)) + v11);
                    v11 = v11 + 8;
                } while (v7 != v11);
            }
            *(ptr_u *)(v9 + (v10 << 3)) = v1;
            v12 = *(uint16_u *)&g_14ab5cec0;
            v13 = *(ptr_u *)&g_14ab5ceb8;
            if (v10 != v12) {
                v14 = (uint32_t)v12 << 3;
                do {
                    *(uint64_u *)(v9 + v7 + 8) = *(uint64_u *)(((char *)(v13)) + v7);
                    v7 = v7 + 8;
                } while (v14 != v7);
                v13 = *(ptr_u *)&g_14ab5ceb8;
            }
            if (v13 == NULL) {
                v15 = v12;
            } else {
                sub_144d9c130(((uint64_t)(v13)));
                v15 = *(uint16_u *)&g_14ab5cec0;
            }
            v16 = v15 + 1;
            *(uint64_u *)&g_14ab5ceb8 = v9;
            *(uint16_u *)&g_14ab5cec0 = v16;
            v4 = v16;
        } else {
            if (v6 >= v2) {
                v17 = (uint32_t)v6;
            } else {
                v17 = (int32_t)v6;
                v18 = v2;
                do {
                    v19 = *(uint64_u *)&g_14ab5ceb8 + (v18 << 3);
                    *(uint64_u *)v19 = *(uint64_u *)(v19 - 8);
                    v18 = v18 - 1;
                } while (v18 > v17);
                v3 = *(ptr_u *)&g_14ab5ceb8;
            }
            v4 = (uint64_t)v2 + 1;
            *(uint16_u *)&g_14ab5cec0 = v4;
            *(ptr_u *)(((char *)(v3)) + (v17 << 3)) = v1;
        }
        if (v6 != (uint16_t)v4) goto L_b8;
        v3 = *(ptr_u *)&g_14ab5ceb8;
        v5 = v6;
    }
L_b5:
    if (__builtin_expect(!!((uint16_t)v4 == *(uint16_u *)&g_14ab5cec2), 0)) {
        v20 = v5 + 16;
        v21 = (uint64_t)v5 << 3;
        v22 = (void *)sub_144d9c140(8, v21 + 128);
        memcpy(v22, v3, v21);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        *(uint16_u *)&g_14ab5cec2 = v20;
        *(ptr_u *)&g_14ab5ceb8 = v22;
        v4 = *(uint16_u *)&g_14ab5cec0;
        v3 = v22;
    }
    *(uint16_u *)&g_14ab5cec0 = v4 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v4 << 3)) = v1;
L_b8:
    v23 = *(uint32_u *)&g_14ab5cee0;
    v1->f0x20_32 = v23;
    v24 = (void *)(uint64_t)v1->vt;
    *(uint32_u *)&g_14ab5cee0 = v23 + 1;
    ((struct class_146472590_vtbl *)v24)->vf2(v1);
    return v1;
}
