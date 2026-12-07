#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1447694d0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/network/network_14184df00.h"

int32_t sub_1447694d0(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3, v4;
    struct s_1447694d0_32 *v5;
    uint8_t v6;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = (v1 << 2) + (v1 << 5);
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = (struct s_1447694d0_32 *)sub_14184df00(*(uint32_u *)(a2 + v3));
        if (v5 == NULL) goto continue_b4;
        v4 = (uint32_t)v4 + 1;
        if (__builtin_expect(!!((v5->f0x50_8 & 1) == 0), 1)) {
            v6 = 0;
            break;
        }
    continue_b4:
        v3 = v3 + 36;
        if (__builtin_expect(!!(v2 == v3), 1)) {
            v6 = 1;
            break;
        }
    }
    return (v4 & 0xffffffffffffff00) | (((uint32_t)v4 != 0) & v6);
}
