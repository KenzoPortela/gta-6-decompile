#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142f0acc0.h"
#include "americas/src/sub_story/game/system/system_14193b800.h"
#include "americas/src/sub_story/game/system/system_14193b840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ac370 *sub_142f0acc0(void)
{
    struct class_1463ac370 *v1;

    v1 = (struct class_1463ac370 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        ((struct class_1463a0400 *)((struct class_1463a0400 *)v1))->ctor();
        v1->vt = ((struct class_1463ac370_vtbl *)((void *)&g_1463ac370));
        v1->f0xa8_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 152) = 0;
    }
    return v1;
}

void sub_142f0ad10(uint64_t a1, struct class_1463ac370 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463a0400 *)((struct class_1463a0400 *)a2))->ctor();
        a2->vt = ((struct class_1463ac370_vtbl *)((void *)&g_1463ac370));
        a2->f0xa8_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 152) = 0;
    }
    return;
}
