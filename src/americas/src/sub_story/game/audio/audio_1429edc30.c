#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1429edc30.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_1429edcc0.h"

__regs_t sub_1429edc30(void *a1)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1429edc30_32 *v1;
    uint32_t v2;
    int32_t v3;
    void *v4;
    uint128_t v5, v6;
    uint64_t v7;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbx;
    v1 = *(ptr_u *)a1;
    v1->f0x15e8_32 = v1->f0x15e8_32 - 1;
    v2 = v1->f0x15e4_32;
    v3 = v2 != 49 ? v2 + 1 : 0;
    v1->f0x15e4_32 = v3;
    v4 = (void *)v1 + (int64_t)v3 * 112;
    v5 = *(uint32_u *)(v4 + 96);
    local_28 = *(uint128_t *)(v4 + 64);
    local_38 = *(uint128_u *)(v4 + 80);
    ((void (*)(FD_ANYARGS))sub_1429edcc0)(&local_38, &local_28, v5, v4 + 100,   &v6);
    v7 = *(uint64_u *)(v4 + 32);
    if (v7 == 0) {
        return __regs(  v7,   v6);
    }
    __indirect_jump(v7,   v7,   ((uint64_t)v4 + 15) & 0xfffffffffffffff0);
}
