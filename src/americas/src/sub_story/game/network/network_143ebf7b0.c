#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ebf7b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_14026a1b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"

void *sub_143ebf7b0(void *a1, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_10 = (uint64_t)shadow_2;
    sub_144e4cc60(a1, 384, "%s/%s", shadow_2);
    return a1;
}

uint64_t sub_143ebf7f0(struct s_143ebf7f0_0 *a1)
{
    struct s_143ebf7f0_32 *v1;
    void *v2, *v5;
    uint64_t v3, v4;
    uint8_t local_198[392];

    sub_140004b40(&g_1498f8610);
    sub_143ebf7b0(local_198, __noarg, (void *)a1 + 14, a1->f0x0_64 + 24);
    v1 = *(ptr_u *)&g_1498f8558;
    if (v1 == NULL) {
        return sub_144d9dab0(&g_1498f8610);
    }
    v2 = (void *)a1->f0x0_64;
    do {
        if (v1 != v2) goto continue_143ebf83c;
        if (v1->f0x12c_32 != a1->f0x8_32) goto continue_143ebf83c;
        sub_144d9dab0(&g_1498f8610);
        v3 = v1->f0x0_64;
        v4 = v1->f0x8_64;
        v5 = (void *)v1 + 24;
        if (v3 == 0) {
            ((fn_t)v4)(v5, local_198);
        } else {
            ((fn_t)v4)(v3, v5, local_198);
        }
        sub_140004b40(&g_1498f8610);
        return sub_144d9dab0(&g_1498f8610);
    continue_143ebf83c:
        v1 = (struct s_143ebf7f0_32 *)v1->f0x118_64;
    } while (v1 != NULL);
    return sub_144d9dab0(&g_1498f8610);
}
