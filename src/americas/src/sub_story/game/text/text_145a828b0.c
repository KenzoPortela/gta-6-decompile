#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a828b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140a516f0.h"
#include "americas/src/sub_story/game/script/script_141b46040.h"
#include "americas/src/sub_story/game/control/control_14469c440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_145a82a20.h"

void sub_145a828b0(struct s_145a828b0_0 *a1)
{
    struct s_145a82940_0 *v1, *v2;
    uint64_t local_18;

    if (a1->f0x8a0_64 == 0) {
        sub_145a82900(&local_18);
        v1 = (struct s_145a82940_0 *)a1->f0x8a0_64;
        v2 = (struct s_145a82940_0 *)local_18;
        if (v1 != v2) {
            a1->f0x8a0_64 = (uint64_t)v2;
            sub_145a82940(v1);
            v2 = NULL;
        }
        sub_145a82940(v2);
    }
    return;
}

void sub_145a82900(void *a1)
{
    struct s_145a829b0_0 *v1;

    v1 = (struct s_145a829b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (v1 != NULL) {
        sub_145a829b0(v1);
    }
    *(ptr_u *)a1 = v1;
    return;
}

void sub_145a82940(struct s_145a82940_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1450cb0e0_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, (void *)a1 + 24);
    }
    a1->f0x18_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x10_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, (void *)a1 + 16);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 192); return;
}

struct s_145a829b0_0 *sub_145a829b0(struct s_145a829b0_0 *a1)
{
    a1->f0x0_8 = 0;
    sub_141b46040((void *)a1 + 16);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xa0_32 = 0;
    }
    sub_145a82a20(a1);
    return a1;
}
