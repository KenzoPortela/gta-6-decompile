#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c490.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/peds/peds_140a04100.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"

int32_t sub_140f6c490(struct s_140f6c4d0_0 *a1, uint16_t a2, struct s_140f6c490_2 *a3)
{
    struct s_140f6c5b0_2 *v1;

    v1 = (struct s_140f6c5b0_2 *)sub_140f6c4d0(a1, a2);
    if (v1 == NULL || a3->f0x8e_8 != 1) {
        return ((uint64_t)v1 & 0xffffffffffff0000) | 0xffff;
    }
    return sub_140f6c500(a1, v1, a3);
}

void *sub_140f6c4d0(struct s_140f6c4d0_0 *a1, uint16_t a2)
{
    uint32_t v1;

    if (a1->f0x8_64 != 0) {
        v1 = a2;
        if (*(uint32_u *)(a1->f0x8_64 + 68) > v1) {
            return (void *)((v1 << 4) + *(uint64_u *)(a1->f0x8_64 + 72));
        }
    }
    return NULL;
}

int32_t sub_140f6c500(struct s_140f6c500_0 *a1, struct s_140f6c5b0_2 *a2, struct s_140f6c500_2 *a3)
{
    uint64_t rax;
    uint64_t v1, v2;
    uint16_t local_12;

    if (a3->f0x88_32 != 0) {
        rax = sub_140f6c5b0(a1, &local_12, a2, a3);
        if ((uint8_t)rax != 0) {
            v1 = *(uint64_u *)(a1->f0x8_64 + 72) + ((uint32_t)local_12 << 4);
            v2 = sub_140f6c570(a1, *(uint16_u *)(v1 + 12), *(uint8_t *)(v1 + 14), a3->f0x88_32);
            return v2;
        }
    }
    return (rax & 0xffffffffffff0000) | 0xffff;
}

int32_t sub_140f6c570(struct s_140f6c570_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4)
{
    uint64_t rax;
    uint32_t v1;
    int16_t v2;
    uint64_t v3, v4;

    v1 = (rax & 0xffffffffffff0000) | 0xffff;
    v2 = a3 + (uint32_t)a2;
    if (v2 <= (uint16_t)a2) {
        return v1;
    }
    v3 = (uint32_t)(uint16_t)a2 << 4;
    v4 = (uint16_t)a2;
    while (*(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + v3) != a4) {
        v4 = v4 + 1;
        if (v2 == v4) {
            return v1;
        }
        v3 = v3 + 16;
    }
    return v4;
}

int8_t sub_140f6c5b0(struct s_140f6c5b0_0 *a1, void *a2, struct s_140f6c5b0_2 *a3, struct s_140f6c5b0_3 *a4)
{
    struct s_140f6c5b0_32 *v1;
    uint32_t v2, v3, v6, v9, v12;
    uint16_t v4;
    uint64_t v5, v8;
    bool v7, v11;
    void *v10;

    if (__builtin_expect(!!(a4->f0x8c_8 == 0), 0)) {
        v1 = (struct s_140f6c5b0_32 *)a1->f0x8_64;
        *(uint16_u *)a2 = (uint16_t)(((uint32_t)(uint64_t)a3 - v1->f0x48_32) >> 4);
        return 1;
    }
    v2 = 0;
    for (;;) {
        v3 = (uint32_t)sub_14221cc80(a4, v2);
        v4 = a3->f0x6_16;
        for (;;) {
            v5 = sub_14221ccb0(a1, v4, a4, v2);
            if (a1->f0x8_64 == 0) break;
            v6 = v4;
            if (*(uint32_u *)(a1->f0x8_64 + 68) <= v6) break;
            v7 = v3 != 0;
            if (__builtin_expect(!!(!v7 && (((uint8_t)v5 ^ 1) & 1) == 0), 0)) {
                v3 = 0;
                break;
            }
            v3 = v3 - (v7 & (uint8_t)v5);
            v8 = v6 << 4;
            if (v4 == *(uint16_u *)(*(uint64_u *)(a1->f0x8_64 + 72) + v8 + 8)) {
                v5 = 0;
                break;
            }
            v4 = *(uint16_u *)(*(uint64_u *)(a1->f0x8_64 + 72) + v8 + 8);
        }
        if (a1->f0x8_64 == 0) break;
        v9 = v4;
        if (((uint8_t)v5 & (v3 == 0) & (*(uint32_u *)(a1->f0x8_64 + 68) > v9)) != 1) break;
        v10 = *(ptr_u *)(a1->f0x8_64 + 72);
        a3 = v10 + (v9 << 4);
        v11 = v10 == NULL;
        if (!v11) goto continue_140f6c692;
    L_140f6c6ac:
        if (v11) break;
        v1 = (struct s_140f6c5b0_32 *)a1->f0x8_64;
        *(uint16_u *)a2 = (uint16_t)(((uint32_t)(uint64_t)a3 - v1->f0x48_32) >> 4);
        return 1;
    continue_140f6c692:
        v12 = v2 + 1;
        if (v12 >= a4->f0x8c_8) goto L_140f6c6ac;
        v2 = v12;
    }
    return 0;
}
