#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142f038c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463acf80 *sub_142f038c0(void)
{
    struct class_1463acf80 *v1;

    v1 = (struct class_1463acf80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1463a1e70 *)((struct class_1463a1e70 *)v1))->ctor();
        v1->vt = ((struct class_1463acf80_vtbl *)((void *)&g_1463acf80));
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    }
    return v1;
}

void sub_142f03910(uint64_t a1, struct class_1463acf80 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463a1e70 *)((struct class_1463a1e70 *)a2))->ctor();
        a2->vt = ((struct class_1463acf80_vtbl *)((void *)&g_1463acf80));
        *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
    }
    return;
}
