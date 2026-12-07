#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141093060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"

int32_t class_146354be0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_141093060_32 *v1;
    struct s_144f01450_0 *v2;
    uint64_t v3, v5, v12, v13;
    uint8_t v4;
    struct s_141093060_33 *v6;
    uint32_t v7, v9, v10;
    struct s_141093060_34 *v8;
    void *v11;
    struct s_144ef62d0_0 *v14;
    uint8_t local_3a[2];
    uint8_t local_38[16];

    v1 = (struct s_141093060_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = NULL;
        return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v2 & 1);
    }
    v3 = sub_144f01400(v1->f0x9c_32);
    if (v3 == 0) {
        v2 = NULL;
        return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v2 & 1);
    }
    v4 = 1;
    sub_140133280(local_3a, 1, 1);
    v2 = (struct s_144f01450_0 *)(v3 + 16);
    v5 = sub_145456240(v2);
    if (__builtin_expect(!!(v5 == 0), 0)) {
        sub_140133500(*(uint8_t *)local_3a, *(uint8_t *)&local_3a[1]);
    } else {
        sub_145324580(local_38, v5);
        v6 = (struct s_141093060_33 *)sub_145324560(local_38);
        if (v6 != NULL) {
            v7 = v6->f0xc_32;
            if (v7 != 0x1ffff) {
                v8 = *(ptr_u *)&g_14abb6918;
                v9 = v7 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v8->f0x30_32) == 0) {
                    if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                        v11 = (void *)v8->f0x0_64;
                        if (v11 != NULL) {
                            v12 = v9 * v8->f0x8_32;
                            v13 = sub_1410931d0(v6->f0x4_32);
                            if (v13 != 0) {
                                if (v13 == sub_1410931b0(v2)) {
                                    v4 = 0;
                                    v2 = NULL;
                                    goto L_b11;
                                }
                            }
                            v14 = (struct s_144ef62d0_0 *)sub_144e59150(*(uint32_u *)(v11 + v12 + 156));
                            v2 = (struct s_144f01450_0 *)(uint64_t)(uint32_t)sub_144ef62d0(v14, 0);
                            v4 = 0;
                        }
                    }
                }
            }
        }
    L_b11:
        sub_145324a90(local_38);
        sub_140133500(*(uint8_t *)local_3a, *(uint8_t *)&local_3a[1]);
        if (v4 == 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v2 & 1);
        }
    }
    v2 = NULL;
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v2 & 1);
}

void *sub_1410931b0(struct s_144f01450_0 *a1)
{
    struct s_1410931b0_32 *v1;
    void *v2;

    v1 = (struct s_1410931b0_32 *)sub_144f01450(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x1018_64;
    }
    return v2;
}

void *sub_1410931d0(uint32_t a1)
{
    struct s_1410931d0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_1499fd2b0;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = NULL;
    } else {
        v5 = (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
    }
    return v5;
}
