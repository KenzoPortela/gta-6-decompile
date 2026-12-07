#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ab1a0.h"
#include "americas/src/sub_story/game/network/network_141bc1bb0.h"
#include "americas/src/sub_story/game/script/script_143649ba0.h"

void sub_1458ab1a0(uint64_t a1, struct class_146483820 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647d290 *)((struct class_14647d290 *)a2))->ctor();
        a2->vt = ((struct class_146483820_vtbl *)((void *)&g_146483820));
        *(uint128_u *)(((char *)((void *)a2)) + 24) = 0;
    }
    return;
}
