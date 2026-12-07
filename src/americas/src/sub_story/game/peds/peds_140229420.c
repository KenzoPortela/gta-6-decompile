#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140229420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecb080.h"

int8_t sub_140229420(struct s_144ecb080_0 *a1)
{
    return sub_140229430(a1);
}

int8_t sub_140229430(struct s_144ecb080_0 *a1)
{
    struct s_140229430_32 *v1;
    uint32_t v2;

    v1 = (struct s_140229430_32 *)sub_144ecb080(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ~v1->f0x44_32;
        if (__builtin_expect(!!((v2 & 0x3fffff) != 0), 0)) {
            return 3;
        }
        v1 = (struct s_140229430_32 *)(uint64_t)v2;
    }
    return 1;
}
