#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145edec40.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"

int8_t sub_145edec40(struct s_145edec40_0 *a1)
{
    uint64_t rax;
    struct s_145edec40_32 *v1;
    uint64_t v2, v3;
    bool v4;

    if (a1 == NULL) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = (struct s_145edec40_32 *)a1->f0x8_64;
    if ((v1->f0x10_8 & 4) != 0) {
        return 0;
    }
    v2 = v1->f0x30_64;
    if (v2 != 0) {
        do {
            v3 = *(uint64_u *)v2;
            v4 = ((uint32_t)v3 & 7) == 2;
            v1 = (struct s_145edec40_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v4);
            if (v4) {
                return (uint64_t)v1;
            }
            v2 = v3 & 0xfffffffffffffff8;
        } while (v2 != 0);
        return (uint64_t)v1;
    }
    return 0;
}
