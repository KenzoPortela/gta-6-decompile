#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1421c39c0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"

uint64_t sub_1421c39c0(void *a1)
{
    uint64_t rax;
    struct s_1421c39c0_32 *v1;
    uint8_t v2, v5;
    uint64_t v3;
    struct s_1421c39c0_34 *v4;
    uint32_t v6, v7;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x188_8;
    if ((v2 & 1) != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
        v4 = (struct s_1421c39c0_34 *)v1->f0x148_64;
        if (v4 != NULL) {
            return ((fn_t)v4->f0x50_64)(((uint64_t)v4 + 15) & 0xfffffffffffffff0);
        }
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v5 = v1->f0x194_8;
    if ((v5 & 1) != 0) {
        v3 = (rax & 0xffffffffffffff00) | v5;
        v4 = (struct s_1421c39c0_34 *)v1->f0x148_64;
        if (v4 != NULL) {
            return ((fn_t)v4->f0x50_64)(((uint64_t)v4 + 15) & 0xfffffffffffffff0);
        }
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v6 = v1->f0x17c_32;
    if (v6 == *(uint32_u *)(v1->f0x158_64 + 4)) {
        v3 = v6;
    } else {
        sub_14500f790(v1);
        v7 = *(uint32_u *)(v1->f0x158_64 + 4);
        v1->f0x17c_32 = v7;
        v3 = v7;
    }
    if (v1->f0x18c_16 == 0 && v1->f0x174_32 == 0) {
        return 0;
    }
    v4 = (struct s_1421c39c0_34 *)v1->f0x148_64;
    if (v4 != NULL) {
        return ((fn_t)v4->f0x50_64)(((uint64_t)v4 + 15) & 0xfffffffffffffff0);
    }
    return (v3 & 0xffffffffffffff00) | 1;
}
