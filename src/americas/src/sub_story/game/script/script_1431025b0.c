#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1431025b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/control/control_145351f00.h"

int32_t sub_1431025b0(uint64_t a1)
{
    uint64_t rsi;
    struct s_1431025b0_32 *rax;
    uint32_t v1;
    uint64_t v2, v4, v5;
    struct s_1431025b0_32 *v3;

    v1 = *(uint32_u *)&g_14a1efcc4;
    if (v1 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)rax);
    }
    v3 = *(ptr_u *)&g_14a1efcc8;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v3->f0x8_64 != a1) {
        v4 = (uint64_t)v1 - 1;
        v5 = 0;
        for (;;) {
            if (v4 == v5) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)rax);
            }
            rax = (void *)v3 + 256;
            v5 = v5 + 1;
            if (v3->f0x108_64 != a1) {
                v3 = rax;
            } else {
                break;
            }
        }
        v3 = rax;
        v2 = (rsi & 0xffffffffffffff00) | (uint8_t)(v5 < v1);
    }
    rax = (struct s_1431025b0_32 *)sub_145351f00(v3);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)rax);
}
