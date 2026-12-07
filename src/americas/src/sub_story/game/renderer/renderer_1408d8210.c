#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408d8210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e9fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1408d8210(struct s_1408d8220_0 *a1)
{
    return sub_1408d8220(a1);
}

int8_t sub_1408d8220(struct s_1408d8220_0 *a1)
{
    sub_140369a80(a1, 7, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), 18);
    sub_145003ee0((void *)a1 + 1920, __noarg);
    sub_1401e9fd0(a1->f0xeb0_64, a1->f0xebc_32);
    sub_145003f30(0, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    return sub_145004160();
}
