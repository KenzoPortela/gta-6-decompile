#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483fcd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_141031860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_14483fcd0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_14483fd60(v1);
    }
    return v1;
}

void sub_14483fd00(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14483fd60(a2); return;
}

void sub_14483fd10(uint64_t a1, struct s_14483fd10_1 *a2)
{
    uint64_t v1, v2;

    sub_1403c9020((void *)a2 + 40);
    a2->f0x1c_32 = 0;
    v1 = a2->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    a2->f0xc_32 = 0;
    v2 = a2->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}

void *sub_14483fd60(void *a1)
{
    *(uint32_u *)a1 = 0;
    *(v256_u *)(a1 + 8) = v256(0, 0, 0, 0);
    sub_1401bd1f0(a1 + 40, 0, 0);
    return a1;
}
