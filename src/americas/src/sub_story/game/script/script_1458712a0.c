#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1458712a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"

void sub_1458712a0(void *a1)
{
    struct s_14015dfe0_0 *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_14015dfe0_0 *)sub_1458712d0(&local_18);
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14015dfe0)(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
    }
    return;
}

uint64_t sub_1458712d0(struct s_1458712d0_0 *a1)
{
    uint64_t v1, v2;
    struct s_1458712d0_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1458712d0_32 *)sub_1407ba630(local_10);
        if (v3 != NULL) {
            return sub_1454bc500(v3->f0x9c_32);
        }
    }
    return 0;
}
