#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f23ad0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140093630.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/camera/camera_1403e36d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_1406a7820.h"
#include "americas/src/sub_story/game/renderer/renderer_140a295b0.h"
#include "americas/src/sub_story/game/audio/audio_141d0c810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e0d0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144f23980.h"
#include "americas/src/sub_story/game/audio/audio_144f23ee0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"

void sub_144f23ad0(void)
{
    uint32_t v1, v15, v22;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v18, v19, v20, v21;
    struct s_144f23ad0_34 *v10, *v11, *v12;
    uint16_t v13, v14;
    uint8_t v16;
    int32_t v17;
    uint32_t local_6c;
    uint8_t local_68[32];

    v1 = *(uint32_u *)&g_149c3a8f0;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v3 = *(uint64_u *)v2;
    *(uint64_u *)v2 = *(uint64_u *)&g_149c3a8e8;
    v4 = v1 == -1 ? 0 : v1;
    local_6c = *(uint16_u *)&g_149c37878;
    for (;;) {
        *(uint32_u *)&g_149c3a900 = 1;
        for (;;) {
            v5 = sub_144f23d30(&g_149c37880);
            if (v5 == 0) break;
            v6 = *(uint64_u *)&g_149c3a8d8;
            if (v6 == 0) goto continue_b6;
            if (v6 != (uint64_t)sub_144f23d90) {
                ((fn_t)v6)(v5);
                goto continue_b6;
            }
            sub_144f23d90(v5);
            goto continue_b6;
            *(uint64_u *)v2 = v3;
            return;
        continue_b6:
            sub_144f23d20();
            if (*(uint32_u *)&g_149c3a8fc == 0) {
                *(uint64_u *)v2 = v3;
                return;
            }
        }
        v7 = 0;
        for (;;) {
            v8 = (uint32_t)v4;
            v9 = v8 * 0x3008;
            v10 = NULL;
            v11 = NULL;
            for (;;) {
                v12 = (struct s_144f23ad0_34 *)sub_144f23d30(*(uint64_u *)&g_149c37870 + v9);
                if (v12 == NULL) break;
                v13 = v12->f0x8_16;
                if (v13 != 0) {
                    v14 = (uint32_t)v13 - 1;
                    v12->f0x8_16 = v14;
                    ((void (*)(FD_ANYARGS))sub_144f23d20)((uint8_t)v14);
                    v15 = *(uint32_u *)&g_149c3a8fc == 0;
                } else {
                    if (__builtin_expect(!!(v11 != NULL), 0)) {
                        v16 = v11->f0xa_8;
                        v11->f0xa_8 = v16 + 1;
                        *(ptr_u *)((void *)v11 + ((uint64_t)v16 << 3) + 16) = v12;
                        v12->f0x8_16 = 1;
                    } else {
                        v10 = v12;
                    }
                    *(uint32_u *)&g_149c3a8f8 = *(uint32_u *)&g_149c3a8f8 + 1;
                    v15 = 0;
                    v11 = v12;
                }
                if (v15 != 0) {
                    *(uint64_u *)v2 = v3;
                    return;
                }
            }
            if (v10 != NULL) {
                sub_140093630(v8);
                sub_1450f6bb0(v10);
                *(uint64_u *)v2 = v3;
                return;
            }
            if (*(uint32_u *)&g_149c3a904 != 0) break;
            v17 = local_6c;
            v4 = (uint32_t)((int32_t)((uint32_t)v4 + 1) % v17);
            if ((uint32_t)v7 == (uint32_t)v17) {
                if (*(uint64_u *)&g_149c3a8e0 == 0) break;
                if (*(uint32_u *)&g_149c3a900 > 1) break;
                v18 = *(uint64_u *)&g_149c3a8e0;
                v19 = *(uint64_u *)&g_149c3a8b0;
                if (__builtin_expect(!!(v19 == 0), 0)) {
                    *(v256_u *)local_68 = v256(0, 0, 0, 0);
                    v20 = v4;
                } else {
                    v21 = *(uint64_u *)&g_149c3a8c0;
                    if (v21 == 0) {
                        *(uint64_u *)local_68 = 0;
                        v20 = *(uint64_u *)&g_149c3a8a0;
                        *(uint64_u *)&local_68[8] = v20;
                        *(uint128_u *)&local_68[16] = 0;
                    } else {
                        *(ptr_u *)local_68 = (void *)&g_149c3a8a0;
                        v20 = *(uint64_u *)&g_149c3a8b8;
                        *(uint64_u *)&local_68[8] = v19;
                        *(uint64_u *)&local_68[16] = v20;
                        *(uint64_u *)&local_68[24] = v21;
                    }
                }
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v18))(local_68, v20)   != 0) break;
                *(uint64_u *)&g_149c3a8e0 = 0;
                break;
            }
            v7 = (uint32_t)(v7 + 1);
        }
        v22 = atomic_add32((uint64_t)&g_149c3a900, 0xffffffff);
        if (v22 == 1) {
            *(uint64_u *)v2 = v3;
            return;
        }
    }
}

void sub_144f23d20(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_149c3a8fc;
    *(uint32_u *)&g_149c3a8fc = v1 - 1;
    if (v1 == 1) {
        sub_140093660(); return;
    }
    return;
}

void *sub_144f23d30(struct s_144f23d30_0 *a1)
{
    uint32_t v1, v3, v5, v7, v9;
    uint64_t v2, v4;
    bool v6, v8;
    void *v10;

    v1 = a1->f0x4_32;
    for (;;) {
        v2 = v1 & 0x3ff;
        v3 = v1 + 1;
        v4 = (uint64_t)a1 + (v2 << 2) + 8;
        v5 = *(uint32_u *)v4;
        v6 = (int32_t)(v5 - v3) < 0;
        if (__builtin_expect(!!(v5 == v3), 0)) {
            v7 = atomic_cas32((uint64_t)&a1->f0x4_32, v1, v5);
            v8 = v1 == v7;
            v9 = v8 ? (uint64_t)v1 : (uint64_t)v7;
            if (v1 == v9) {
                v10 = *(ptr_u *)((void *)a1 + (v2 << 3) + 4104);
                *(uint32_u *)v4 = v1 + 1024;
                break;
            }
            v1 = v9;
        } else {
            if (v6) {
                v10 = NULL;
                break;
            }
            v1 = a1->f0x4_32;
        }
    }
    return v10;
}

void sub_144f23d90(struct s_144f23d90_0 *a1)
{
    struct s_144f23d90_32 *v1;
    uint64_t v2;

    v1 = (struct s_144f23d90_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = *(uint64_u *)(v1->f0x0_64 + 776);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1461f7650__vf97), 0)) {
        if (v2 != (uint64_t)class_1462f7170__vf97) {
            ((fn_t)v2)(v1);
        } else {
            class_1462f7170__vf97((struct class_1462f7170 *)v1);
        }
    } else {
        class_1461f7650__vf97((struct class_1461f7650 *)v1);
    }
    v1->f0xe9_8 = v1->f0xe9_8 | 0xe;
    sub_144f23ee0(v1); return;
}

uint64_t class_1462f7170__vf97(struct class_1462f7170 *self)
{
    return sub_144f23e90(sub_144da10f0(self->f0x9c_32));
}

struct s_144f23e50_0 *class_1461f7650__vf97(struct class_1461f7650 *self)
{
    struct s_144f23e50_0 *v1;

    v1 = (struct s_144f23e50_0 *)sub_144fe39f0(self->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return sub_144f23e50(v1);
}

uint64_t sub_144f23e50(struct s_144f23e50_0 *a1)
{
    struct s_144f23e50_32 *v1;

    v1 = (struct s_144f23e50_32 *)sub_144da0df0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1->f0x60_8 == 1), 0)) {
        v1 = (struct s_144f23e50_32 *)sub_144f23fb0((void *)a1 + 104);
    }
    a1->f0x4d0_8 = 0;
    return (uint64_t)v1;
}

uint64_t sub_144f23e90(struct s_144f23e90_0 *a1)
{
    struct s_144f23e90_32 *v1;

    v1 = (struct s_144f23e90_32 *)sub_144e371c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL && (v1->f0x63_8 & 2) != 0) {
        v1 = (struct s_144f23e90_32 *)sub_144f23fb0((void *)a1 + 1600);
    }
    a1->f0x590_8 = 0;
    return (uint64_t)v1;
}
