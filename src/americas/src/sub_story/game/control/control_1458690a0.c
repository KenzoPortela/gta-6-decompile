#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1458690a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141947220.h"
#include "americas/src/sub_story/game/system/system_141c7e7e0.h"

void *sub_1458690a0(void *a1, struct class_1465e7c60 *a2, uint32_t a3)
{
    *(uint64_u *)a1 = 0;
    sub_1458690c0(a1, a2, a3);
    return a1;
}

void sub_1458690c0(void *a1, struct s_1458690c0_1 *a2, uint32_t a3)
{
    struct s_1458690c0_1 *v1;
    uint32_t local_1c;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    *(ptr_u *)a1 = a2;
    a2->f0xc_8 = 1;
    sub_141947220(&local_1c, a3);
    a2->f0x8_32 = local_1c;
    return;
}
