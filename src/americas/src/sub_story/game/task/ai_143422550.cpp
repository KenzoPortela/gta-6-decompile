#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143422550.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"

int32_t class_1464024e0::vf8(struct s_143422550_1 *a2, void *a3)
{
    uint64_t rsi;
    uint64_t rax;
    uint32_t v1, v6;
    struct s_143422550_32 *v2;
    uint8_t v3, v4;
    uint64_t v5;
    uint128_t local_18;

    if ((a2->f0x394_8 & 2) != 0) {
        v1 = 0;
    } else {
        v2 = (struct s_143422550_32 *)this->f0x90_64;
        v3 = this->f0x98_32 != 0;
        v4 = (v2 != NULL) & v3;
        if (v4 != 1) {
            v5 = (rax & 0xffffffffffffff00) | v3;
        } else {
            v6 = v2->f0x34_32;
            local_18 = *(uint128_t *)(((char *)((void *)v2)) + 16);
            v5 = VCALL(a3, 8)(a3, &local_18, v6, ((char *)((void *)v2)) + 48);
        }
        v1 = (rsi & 0xffffffffffffff00) | (v4 & (uint8_t)v5);
    }
    return v1;
}
