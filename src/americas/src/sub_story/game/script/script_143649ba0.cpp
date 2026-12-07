#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143649ba0.h"
#include "americas/src/sub_story/game/network/network_141bc1bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146483820 *sub_143649ba0(void)
{
    struct class_146483820 *v1;

    v1 = (struct class_146483820 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14647d290 *)((struct class_14647d290 *)v1))->ctor();
        v1->vt = ((struct class_146483820_vtbl *)((void *)&g_146483820));
        *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    }
    return v1;
}
