#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4ef10.h"
#include "americas/src/sub_story/game/camera/camera_1433d6090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141a4ef10(struct s_141a4ef10_0 *a1)
{
    struct s_141a4ef70_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_141a4ef70_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 112;
        do {
            sub_141a4ef70(v1);
            v1 = (void *)v1 + 112;
            v3 = v3 - 112;
        } while (v3 != 0);
        v1 = (struct s_141a4ef70_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_141a4ef70(struct s_141a4ef70_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_1433d6090(v1 + 24);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    v2 = a1->f0x58_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 12);
    }
    v3 = (void *)a1->f0x60_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1); return;
    }
    return;
}
