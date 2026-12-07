#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14142ea90.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_14142ea90(struct s_14142ea90_0 *a1, uint32_t a2, void *a3)
{
    void *v1;
    struct s_14142ea90_32 *v2;

    a1->f0xe0_32 = a2;
    if (a3 == NULL) {
        sub_145118560((void *)a1 + 144);
        v1 = (void *)&g_14652df54;
    } else {
        v2 = (struct s_14142ea90_32 *)VCALL(a3, 5)(a3);
        *(uint128_t *)((void *)a1 + 144) = *(uint128_t *)v2;
        a1->f0x9d_64 = v2->f0xd_64;
        sub_1453c60b0((void *)a1 + 168, (void *)v2 + 24);
        a1->f0xc0_64 = v2->f0x30_64;
        v1 = a3 + 208;
    }
    a1->f0xd0_32 = *(uint32_u *)v1;
    return;
}
