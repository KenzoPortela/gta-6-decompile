#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a38e0.h"
#include "americas/src/sub_story/game/script/script_14068b2e0.h"
#include "americas/src/sub_story/game/network/network_1416e7bc0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void *class_1464d3470__vf150(uint64_t a1, void *a2, void *a3)
{
    struct s_1436a38e0_33 *v1;
    uint32_t v2;
    struct s_1436a38e0_34 *v3;

    v1 = (struct s_1436a38e0_33 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a3 + 156));
    if (v1 == NULL) {
        v2 = 0xf610a0d9;
    } else {
        v3 = (struct s_1436a38e0_34 *)v1->f0x10a8_64;
        if (v3 == NULL) {
            v2 = 0xf610a0d9;
        } else {
            v2 = (uint8_t)sub_14068b2e0(((uint64_t)0xf610a0d9 & 0xffffffffffffff00) | v3->f0xcb0_8) != 0 ? (uint32_t)0xf610a0d9 : 0xe35ac8f3;
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
