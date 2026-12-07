#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14032b490.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/frontend/frontend_14047df60.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff02e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff03c0.h"

void *sub_14032b490(struct class_1463dd810 *a1, uint32_t a2)
{
    struct class_14641ce20 *v1;
    uint64_t v2;
    void *v3;

    sub_14032b500(a1->f0x770_64);
    v1 = *(ptr_u *)&g_149c3b740;
    v2 = sub_144ff0330(a1);
    v3 = (void *)sub_14032b530(sub_144ff03c0(v1, a2, sub_14047df60, a1, v2, 0));
    *(uint64_u *)v3 = a1->f0x770_64 + 32;
    return v3;
}

void sub_14032b500(uint64_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_148564294;
    if (v1 > 55) {
        __trap("bp");
    }
    *(uint64_u *)(g_1476509b0 + ((uint64_t)v1 << 3)) = a1;
    *(uint32_u *)&g_148564294 = v1 + 1;
    return;
}

uint64_t sub_14032b522(void)
{
    return sub_14032b50b();
}

void *sub_14032b530(struct s_14032b530_0 *a1)
{
    struct s_14032b530_32 *v1;

    v1 = (struct s_14032b530_32 *)sub_144e333d0(40, 0, 1, 0);
    v1->f0x0_64 = a1->f0x28_64;
    v1->f0x8_64 = (uint64_t)sub_14328eea0;
    a1->f0x28_64 = (uint64_t)v1;
    return (void *)(((uint64_t)v1 + 31) & 0xfffffffffffffff0);
}
