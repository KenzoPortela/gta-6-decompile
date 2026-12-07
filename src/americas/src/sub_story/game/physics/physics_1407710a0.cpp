#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1407710a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/scene/scene_1400fd650.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1e480.h"

void class_1464885f0::vf7(struct s_140003910_0 *a2, struct s_140003910_0 *a3)
{
    struct s_140771180_0 *v1;

    v1 = (struct s_140771180_0 *)sub_1407710e0(this->f0x8_32, this->f0xc_32);
    if (v1 == NULL) {
        return;
    }
    sub_140771180(v1, a2, a3); return;
}

uint64_t sub_1407710e0(uint32_t a1, uint32_t a2)
{
    return sub_1407710f0(a1, a2);
}

uint64_t sub_1407710f0(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 == 0 || a2 == 0), 0)) {
        return 0;
    }
    return sub_140771100(a1, a2);
}

uint64_t sub_140771100(uint32_t a1, uint32_t a2)
{
    struct s_140771100_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = (struct s_140771100_32 *)sub_142c1e480(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0x210_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x208_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + v6 * 40);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = v8 < a2 ? (uint64_t)v7 + 40 : v5;
    } while ((int64_t)v4 > 0);
    if (__builtin_expect(!!(v5 != (uint64_t)v3 + (uint64_t)v2 * 40 && *(uint32_u *)v5 == a2), 0)) {
        return v5 + 8;
    }
    return 0;
}

void sub_140771180(struct s_140771180_0 *a1, struct s_140771180_1 *a2, struct s_140771180_2 *a3)
{
    struct s_140771180_32 *v1;
    uint16_t v2, v7;
    void *v3, *v8;
    uint64_t v4, v5, v9, v10;
    uint32_t v6, v11;

    v1 = (struct s_140771180_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x28_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x20_64;
        v4 = (uint64_t)((uint32_t)v2 << 2) * 9;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(((char *)(v3)) + v5);
            if (v6 == 0) goto continue_b6;
            if (__builtin_expect(!!((uint8_t)sub_1400fd5a0(a3->f0x4_32, ((void *)(a3->f0x8_64)), v6) == 0), 0)) {
                sub_1400fd650(a3, v6);
            }
        continue_b6:
            v5 = v5 + 36;
        } while (v4 != v5);
    }
    v7 = v1->f0x18_16;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)v1->f0x10_64;
    v9 = (uint64_t)((uint32_t)v7 << 2) * 9;
    v10 = 0;
    do {
        v11 = *(uint32_u *)(((char *)(v8)) + v10);
        if (v11 == 0) goto continue_b12;
        if (__builtin_expect(!!((uint8_t)sub_1400fd5a0(a2->f0x4_32, ((void *)(a2->f0x8_64)), v11) == 0), 0)) {
            sub_1400fd650(a2, v11);
        }
    continue_b12:
        v10 = v10 + 36;
    } while (v9 != v10);
    return;
}
