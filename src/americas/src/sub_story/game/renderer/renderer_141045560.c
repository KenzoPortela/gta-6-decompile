#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141045560.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/vfx/vfx_140526b10.h"
#include "americas/src/sub_story/game/renderer/renderer_1410455f0.h"

void sub_141045560(void *a1, uint16_t a2, uint32_t a3)
{
    struct s_1410455a0_0 *v1;

    v1 = (struct s_1410455a0_0 *)sub_141045590(a1, a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1410455a0(v1, a3); return;
    }
    return;
}

void *sub_141045590(void *a1, uint16_t a2)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        return *(ptr_u *)a1;
    }
    return NULL;
}

void sub_1410455a0(struct s_1410455a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x12f8_32;
    v2 = a2 | v1;
    if (__builtin_expect(!!(v2 != v1), 0)) {
        sub_140526b10(a1);
        a1->f0x12f8_32 = v2;
    }
    v3 = sub_1410455f0(a1);
    a1->f0x131e_8 = (a1->f0x131e_8 & 0xdf) | (((uint8_t)v3 ^ 1) << 5);
    return;
}
