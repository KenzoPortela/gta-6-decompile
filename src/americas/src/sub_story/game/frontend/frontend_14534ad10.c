#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14534ad10.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_14534ad10(uint32_t a1)
{
    struct s_14534ad10_32 *v1, *v2;
    uint32_t v3;

    v1 = (struct s_14534ad10_32 *)sub_144fa1860(a1);
    if (v1 == NULL) {
        v2 = v1;
        v1 = (struct s_14534ad10_32 *)__clobbered_rcx;
        return ((uint8_t)(uint64_t)v2 | 1) & 1;
    }
    v3 = v1->f0xe58_64;
    v2 = (struct s_14534ad10_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
    if (!((v3 >> 10) & 1) && (v1->f0xe81_8 & 4) == 0) {
        v2 = (struct s_14534ad10_32 *)(uint64_t)((uint32_t)v1->f0xe40_64 & 0xc);
        if (((v3 & 0x40000180) | (uint64_t)v2) == 0) {
            return ((uint8_t)(uint64_t)v2 | 1) & 1;
        }
        v2 = NULL;
    }
    return ((uint8_t)(uint64_t)v2 | 0) & 1;
}
