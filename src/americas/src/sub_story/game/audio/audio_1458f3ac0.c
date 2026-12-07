#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f3ac0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8ee0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_14196a2c0.h"

struct s_1406b19e0_16 *sub_1458f3ac0(struct s_1458f3ac0_0 *a1)
{
    struct s_1406b19e0_16 *v1;

    v1 = (struct s_1406b19e0_16 *)sub_1458f3af0(*(uint64_u *)*(uint64_u *)a1->f0x0_64);
    *(ptr_u *)a1->f0x8_64 = v1;
    return v1;
}

struct s_1406b19e0_16 *sub_1458f3af0(uint64_t a1)
{
    uint64_t v1;
    uint8_t local_108[256];

    sub_1458f3b30(a1, local_108);
    v1 = strlen(local_108);
    return (struct s_1406b19e0_16 *)sub_1406b19e0(local_108, (uint32_t)v1, 0);
}

void sub_1458f3b30(uint64_t a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = sub_14196a2c0(a1, 0);
    v2 = sub_14196a2c0(a1, 1);
    v3 = sub_14196a2c0(a1, 2);
    v4 = a1 / 0x36ee80;
    v5 = mulhi_u64(a1 >> 5, 0x45e7b272f608771);
    v6 = mulhi_u64(a1 >> 3, 0x20c49ba5e353f7cf);
    sub_1403a8ee0(a2, 256, "%.4d-%.2d-%.2d %.2d:%.2d:%.2d.%.3d", (uint32_t)v1, (uint32_t)v2, (uint32_t)v3, (uint32_t)v4 - (uint32_t)mulhi_u64(v4, 0xaaaaaaaaaaaaaab) * 24, (uint32_t)(v5 >> 5) - (uint32_t)mulhi_u64(v5 >> 5, 0x444444444444445) * 60, (uint32_t)(v6 >> 4) - (uint32_t)mulhi_u64(v6 >> 4, 0x444444444444445) * 60, (uint32_t)a1 - (uint32_t)(v6 >> 4) * 1000);
    return;
}
