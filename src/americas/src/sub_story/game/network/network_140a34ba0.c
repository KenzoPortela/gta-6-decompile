#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140a34ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

uint64_t sub_140a34ba0(struct s_140a34bb0_0 *a1, uint32_t a2)
{
    return sub_140a34bb0(a1, a2, a2);
}

uint64_t sub_140a34bb0(struct s_140a34bb0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_140a34bb0_32 *v1, *v9;
    uint16_t v2;
    uint32_t v3, v7, v8;
    uint64_t v4, v5;
    struct class_14663bde0 *v6;

    v1 = (struct s_140a34bb0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = a1->f0x10_16;
        if (v2 >= (uint32_t)a2) {
            v3 = v2;
            v4 = v2;
            v5 = v1->f0x8_32;
            a1->f0x10_16 = v3 - (uint32_t)a2;
            return v5 + (uint64_t)v1 - v4 + 12;
        }
    }
    v6 = *(ptr_u *)&g_14abcc310;
    v7 = a1->f0x12_16;
    v8 = v7 <= a3 ? a3 : v7;
    v1 = (struct s_140a34bb0_32 *)v6->vt->vf14__purecall(v6, a1, (uint64_t)v8 + 16, 0);
    if (v1 == NULL) {
        return 0;
    }
    v1->f0x0_64 = 0;
    v1->f0x8_32 = v8;
    v9 = (struct s_140a34bb0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v9->f0x0_64 = (uint64_t)v1;
        v9->f0x8_32 = v9->f0x8_32 - a1->f0x10_16;
    }
    a1->f0x8_64 = (uint64_t)v1;
    if (a1->f0x0_64 == 0) {
        a1->f0x0_64 = (uint64_t)v1;
    }
    v3 = v8;
    a2 = a3;
    v4 = v8;
    v5 = v1->f0x8_32;
    a1->f0x10_16 = v3 - (uint32_t)a2;
    return v5 + (uint64_t)v1 - v4 + 12;
}
