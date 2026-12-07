#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d46a00.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6a680.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_1457b8100.h"

void sub_144d46a00(uint64_t a1, struct s_144d46a00_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d46a00_32 *v1;

    v1 = (struct s_144d46a00_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d46c20(v1->f0x10_64, v1->f0x30_8); return;
    }
    return;
}

int32_t sub_144d46a20(uint64_t a1, struct s_144d46a20_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    uint8_t v1, v5;
    uint32_t v2, v6, v7;
    struct s_144d46a20_33 *v3;
    struct s_144d46a20_34 *v4;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;

    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v1 = a2->f0xb8_8;
    if (v1 != 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        sub_144d46bf0(&local_20, *(uint64_u *)(a6 + 16));
        v3 = (struct s_144d46a20_33 *)local_30;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | v3->f0xb8_8;
    }
    if (((uint8_t)v2 & 1) != 0) {
        return v2;
    }
    v4 = (struct s_144d46a20_34 *)local_28;
    v5 = local_20;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(v4);
        } else {
            sub_145282af0(v4);
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) + 1;
    v4->f0x0_32 = v7;
    v4->f0x10_8 = v5;
    return v7;
}

void sub_144d46ab0(uint64_t a1, struct s_144d46ab0_1 *a2, struct s_144d46ab0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d46ab0_33 *v1;

    v1 = (struct s_144d46ab0_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d46ba0(*(uint64_u *)(a3->f0x10_64 + 40), v1->f0x10_64, v1->f0x30_8); return;
    }
    return;
}

int32_t sub_144d46ae0(uint64_t a1, struct s_144d46ae0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    uint8_t v1, v5;
    uint32_t v2, v6, v7;
    struct s_144d46ae0_33 *v3;
    struct s_144d46ae0_34 *v4;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;

    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v1 = a2->f0xb8_8;
    if (v1 != 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        sub_144d46b70(&local_20, *(uint64_u *)(a6 + 16));
        v3 = (struct s_144d46ae0_33 *)local_30;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | v3->f0xb8_8;
    }
    if (((uint8_t)v2 & 1) != 0) {
        return v2;
    }
    v4 = (struct s_144d46ae0_34 *)local_28;
    v5 = local_20;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(v4);
        } else {
            sub_145282af0(v4);
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) + 1;
    v4->f0x0_32 = v7;
    v4->f0x10_8 = v5;
    return v7;
}

void sub_144d46b70(void *a1, struct s_144d46b70_1 *a2)
{
    struct s_144d46b70_32 *v1;
    uint16_t v2;
    uint8_t v3;

    if (a2 != NULL) {
        v1 = (struct s_144d46b70_32 *)a2->f0x88_64;
        if (v1 != NULL) {
            v2 = v1->f0x6a_16;
            if ((int8_t)v2 < 0) {
                v3 = ((uint8_t)v2 >> 1) & 1;
                *(uint8_t *)a1 = v3;
                return;
            }
        }
    }
    v3 = 0;
    *(uint8_t *)a1 = v3;
    return;
}

void sub_144d46ba0(struct s_144d46ba0_0 *a1, struct s_144d46ba0_1 *a2, uint8_t a3)
{
    struct s_144d46ba0_32 *v1;
    uint16_t v2;
    struct s_1445ce030_0 *v3;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_144d46ba0_32 *)a2->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x6a_16;
    if ((int8_t)v2 < 0) {
        v1->f0x6a_16 = ((uint32_t)v2 & 0xfffffffd) + ((uint64_t)a3 << 1);
        v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x98_64 + 768) + 16);
        if (a3 != 0) {
            sub_1445ce030(v3, v1); return;
        }
        sub_1457b8100(v3, v1); return;
    }
    return;
}

void sub_144d46bf0(void *a1, struct s_144d46bf0_1 *a2)
{
    struct s_144d46bf0_32 *v1;
    uint32_t v2;
    uint8_t v3;

    if (a2 != NULL) {
        v1 = (struct s_144d46bf0_32 *)a2->f0x88_64;
        if (v1 != NULL && (int8_t)v1->f0x6a_8 < 0) {
            v2 = v1->f0xb8_32;
            v3 = (uint8_t)(v2 >> 11) & 1;
            *(uint8_t *)a1 = v3;
            return;
        }
    }
    v3 = 0;
    *(uint8_t *)a1 = v3;
    return;
}

void sub_144d46c20(struct s_144d46c20_0 *a1, uint8_t a2)
{
    struct s_144d46c20_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144d46c20_32 *)a1->f0x88_64;
        if (__builtin_expect(!!(v1 != NULL && (int8_t)v1->f0x6a_8 <= -1), 1)) {
            v1->f0xb8_32 = ((uint32_t)a2 << 11) | (v1->f0xb8_32 & 0xfffff7ff);
        }
    }
    return;
}
