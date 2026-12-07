#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143649e30.h"
#include "americas/src/sub_story/game/network/network_141bc1bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647d2c0 *sub_143649e30(void)
{
    struct class_14647d2c0 *v1;

    v1 = (struct class_14647d2c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14647d290 *)((struct class_14647d290 *)v1))->ctor();
        v1->f0x18_32 = 0;
        v1->vt = ((struct class_14647d2c0_vtbl *)((void *)&g_14647d2c0));
        *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    }
    return v1;
}
