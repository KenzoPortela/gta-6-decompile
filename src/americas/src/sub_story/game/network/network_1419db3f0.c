#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419db3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_1452b2cb0.h"

int32_t sub_1419db3f0(uint8_t a1)
{
    struct s_1419db3f0_32 *v1;

    v1 = (struct s_1419db3f0_32 *)sub_1404b0330(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1419db420(v1->f0x9c_32);
}

int32_t sub_1419db420(uint32_t a1)
{
    uint64_t rdi;
    struct s_1419db420_32 *v1;
    struct s_1419db420_33 *v2;
    void *v3, *v10;
    uint64_t v4, v5;
    uint32_t v6, v8, v9;
    struct s_1419db420_35 *v7;

    v1 = (struct s_1419db420_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        rdi = 0;
        return rdi;
    }
    v2 = (struct s_1419db420_33 *)v1->f0x10e0_64;
    if (v2 == NULL) {
        rdi = 0;
        return rdi;
    }
    v3 = (void *)v2 + 128;
    sub_140004b40(v3);
    if (v2->f0x28_16 == 0) {
        rdi = 0;
        sub_144d9dab0(v3);
        return rdi;
    }
    v4 = 0;
    do {
        v5 = v4 << 3;
        v6 = *(uint32_u *)(*(uint64_u *)(v2->f0x20_64 + v5) + 32);
        if (v6 == 0x1ffff) goto continue_b9;
        v7 = *(ptr_u *)&g_14abb6918;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b9;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b9;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b9;
        if ((uint8_t)sub_1452b2cb0(*(uint32_u *)(v10 + v8 * v7->f0x8_32 + 156)) == 0) goto continue_b9;
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if (*(float_u *)(*(uint64_u *)(v2->f0x20_64 + v5) + 72) > 0.0f) {
            sub_144d9dab0(v3);
            return rdi;
        }
    continue_b9:
        v4 = v4 + 1;
    } while (v4 < v2->f0x28_16);
    rdi = 0;
    sub_144d9dab0(v3);
    return rdi;
}
