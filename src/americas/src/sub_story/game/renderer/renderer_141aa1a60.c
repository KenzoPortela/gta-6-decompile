#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa1a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"
#include "americas/src/sub_story/game/frontend/frontend_1435382c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"

void sub_141aa1a60(struct class_146663950 *a1, uint64_t a2, uint64_t a3)
{
    struct s_141aa1a60_32 *v1;
    void *v2, *v3, *v4, *v7, *v11, *v12, *v13, *v16, *v21;
    uint32_t v5, v9, v10, v17, v19;
    uint64_t v6;
    struct s_141aa1a60_33 *v8;
    int8_t v14, v15;
    struct s_141aa1a60_34 *v18;
    struct s_141aa1a60_35 *v20;

    v1 = (struct s_141aa1a60_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_141aa1cf0(v1->f0x9c_32) != 0), 0)) {
        v2 = (void *)a1 + 1584;
        sub_140402630(v2, 31, 1);
        sub_140402630(v2, 32, 1);
        v1 = (struct s_141aa1a60_32 *)a1->f0x10_64;
        a3 = __clobbered_r8;
    }
    if ((uint8_t)sub_141aa1d40(v1, a1->f0xd0_32, a3) != 0) {
        v3 = (void *)a1 + 1584;
        sub_141aa1ce0(v3, 1);
        sub_1405c26a0(v3, (void *)a1 + 1664, 0.0f);
    }
    if ((a1->f0x1ce_8 & 4) != 0) {
        v4 = (void *)a1 + 1584;
        sub_140402630(v4, 34, 0);
        sub_140402630(v4, 35, 0);
    }
    v5 = a1->f0x140_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        v7 = (void *)a1 + 1584;
        sub_140402630(v7, 14, 1);
        sub_140402630(v7, 13, 1); return;
    }
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
    if (v8 == NULL) {
        v7 = (void *)a1 + 1584;
        sub_140402630(v7, 14, 1);
        sub_140402630(v7, 13, 1); return;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
    if (((v9 >> 17) & 0x3ff) != v5 >> 22) {
        v7 = (void *)a1 + 1584;
        sub_140402630(v7, 14, 1);
        sub_140402630(v7, 13, 1); return;
    }
    v10 = v8->f0x30_32;
    if ((v9 & v10) != v10) {
        v7 = (void *)a1 + 1584;
        sub_140402630(v7, 14, 1);
        sub_140402630(v7, 13, 1); return;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        v7 = (void *)a1 + 1584;
        sub_140402630(v7, 14, 1);
        sub_140402630(v7, 13, 1); return;
    }
    v12 = v11 + (uint32_t)v6 * v8->f0x8_32;
    v13 = v12 + 48;
    v14 = *(uint8_t *)v13;
    v15 = v14;
    v16 = v12 + 156;
    v17 = *(uint32_u *)v16;
    if (v14 == 2) {
        v18 = (struct s_141aa1a60_34 *)sub_144f80af0(v17);
        if (v18 != NULL && (int8_t)v18->f0x7e8_8 <= -1) {
            v15 = 2;
            v19 = v17;
            goto L_b14;
        }
    }
    v20 = (struct s_141aa1a60_35 *)sub_144dd1230(v17);
    if (__builtin_expect(!!(v20 == NULL || (v20->f0x10_8 & 1) == 0), 1)) {
        v19 = v17;
    } else {
        v21 = (void *)a1 + 1584;
        sub_1405c22a0(v21, 4);
        sub_1404026b0(v21, 4);
        sub_1405c26a0(v21, (void *)a1 + 1620, 0.0f);
        sub_1405c26a0(v21, (void *)a1 + 1668, 0.0f);
        sub_1435382c0(v21, 0, 0.0);
        sub_1435382c0(v21, 1, 0.0);
        sub_1435382c0(v21, 2, 0.0);
        sub_1435382c0(v21, 3, 0.0);
        sub_1435382c0(v21, 4, 0.0);
        v15 = *(uint8_t *)v13;
        v19 = *(uint32_u *)v16;
    }
L_b14:
    if ((uint8_t)sub_1411d1950(v15, v19) != 0) {
        sub_1405c26a0((void *)a1 + 1584, (void *)a1 + 1600, 10.0f);
    }
    v7 = (void *)a1 + 1584;
    sub_140402630(v7, 14, 1);
    sub_140402630(v7, 13, 1); return;
}

void sub_141aa1ce0(struct s_141aa1ce0_0 *a1, uint32_t a2)
{
    a1->f0x70_32 = a2;
    a1->f0xa4_8 = 1;
    return;
}

int32_t sub_141aa1cf0(uint32_t a1)
{
    struct s_141aa1cf0_32 *v1;

    v1 = (struct s_141aa1cf0_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_141aa1d20(v1->f0x1db8_64);
}

int8_t sub_141aa1d20(struct s_141aa1d20_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = a1->f0x18_32;
        return (v1 == 0x784d94ad) | (v1 == 0x84002e24);
    }
    return 0;
}

int32_t sub_141aa1d40(struct s_141aa1d40_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t rax;

    if ((a2 & 0x1fc0000) != 0x1c0000) {
        rax = sub_145430e70(a1->f0x9c_32, 36);
        if ((uint8_t)rax == 0) {
            return sub_1414b7ab0(a1, 1, (a3 & 0xffffffffffffff00) | 1, 0);
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}
