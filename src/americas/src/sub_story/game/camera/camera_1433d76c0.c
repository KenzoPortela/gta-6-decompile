#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433d76c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1433d76c0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        sub_1433d7770(v1);
    }
    return v1;
}

void sub_1433d76f0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1433d7770(a2); return;
}

void sub_1433d7700(uint64_t a1, struct s_1433d7710_0 *a2)
{
    sub_1433d7710(a2); return;
}

void sub_1433d7710(struct s_1433d7710_0 *a1)
{
    struct s_1416a9910_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1416a9910_0 *)a1->f0x38_64;
    v2 = a1->f0x34_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        do {
            sub_1416a9910(v1);
            v1 = (void *)v1 + 80;
            v3 = v3 - 80;
        } while (v3 != 0);
        v1 = (struct s_1416a9910_0 *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    return;
}

void *sub_1433d7770(void *a1)
{
    *(uint128_t *)a1 = 0;
    *(uint128_t *)(a1 + 48) = 0;
    return a1;
}
