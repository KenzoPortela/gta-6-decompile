#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aba70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463cb800 *sub_1417aba70(void)
{
    struct class_1463cb800 *v1;

    v1 = (struct class_1463cb800 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1463c8eb0 *)((struct class_1463c8eb0 *)v1))->ctor();
        v1->vt = ((struct class_1463cb800_vtbl *)((void *)&g_1463cb800));
        v1->f0x38_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 36) = 0;
    }
    return v1;
}
