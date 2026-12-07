#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bc1720.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/task/ai_141cfb6b0.h"
#include "americas/src/sub_story/game/script/script_1421b67d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_142bc1720(uint32_t a1)
{
    uint32_t v1, v3;
    uint64_t v2, v7, v8;
    struct s_142bc1720_32 *v4;
    struct s_142bc1720_33 *v5, *v6;

    if (__builtin_expect(!!(a1 != 4), 0)) {
        return;
    }
    v1 = *(uint32_u *)&g_14abcd880;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)&g_14abcd890;
            v5 = *(ptr_u *)(*(uint64_u *)&g_14abcd878 + (v2 << 3));
            if (((v4 == NULL) | (v5 == NULL)) != 0) goto continue_b9;
            for (;;) {
                v6 = (struct s_142bc1720_33 *)v5->f0x10_64;
                if (v4 != NULL) {
                    sub_144fefc30((void *)v5 + 4);
                    v5->f0x0_64 = v4->f0x10_64;
                    v4->f0x10_64 = (uint64_t)v5;
                    v4->f0x8_32 = v4->f0x8_32 - 1;
                }
                if (v6 == NULL) break;
                v5 = v6;
                v4 = *(ptr_u *)&g_14abcd890;
            }
            v3 = *(uint32_u *)&g_14abcd880;
        continue_b9:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = *(uint64_u *)&g_14abcd878;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_14abcd878 = 0;
    *(uint32_u *)&g_14abcd888 = 0;
    *(uint32_u *)&g_14abcd880 = 0;
    v8 = *(uint64_u *)&g_14abcd870;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_14abcd874 = 0;
    *(uint128_u *)&g_14abcd864 = 0;
    return;
}
