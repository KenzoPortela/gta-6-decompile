#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14460db40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int32_t class_14664c0f0__vf4(void)
{
    struct s_14460db40_32 *v1;
    uint32_t v2, v4, v5;
    struct s_14460db40_33 *v3;
    void *v6, *v8;
    uint64_t v7;

    v1 = (struct s_14460db40_32 *)sub_144ed2680();
    v2 = v1->f0x25c_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v4 * v3->f0x8_32;
    if ((v1->f0x3c_8 & 2) != 0) {
        if (v1->f0x296_8 != 0) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
    }
    v8 = v6 + v7;
    if ((uint8_t)sub_144e72530(*(uint32_u *)(v8 + 156)) == 0) {
        if ((uint8_t)sub_140cad6d0(v8, sub_14520d610(), 1, 1, 1, 0, 1, 1, 1, 1) != 0) {
            return (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(v8 + 232) & 0x380000) != 0x180000);
        }
    }
    return 0;
}
