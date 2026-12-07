#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409eec70.h"
#include "americas/src/sub_story/game/network/network_14037bd30.h"

int32_t sub_1409eec70(struct s_1409eec70_0 *a1, struct s_1409eec70_1 *a2)
{
    uint64_t rax;
    uint32_t v1, v2;

    v1 = a2->f0x18_32 ^ a1->f0x18_32;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(!((v1 >> 30) & 1) && !((v1 >> 29) & 1) && (int8_t)(a1->f0x8_8 ^ a2->f0x8_8) >= 0), 1)) {
        v2 = (v1 >> 9) & 1;
    }
    return v2;
}
