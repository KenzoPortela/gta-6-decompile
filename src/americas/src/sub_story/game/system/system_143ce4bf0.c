#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce4bf0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/system/system_1417b42d0.h"
#include "americas/src/sub_story/game/system/system_143ce4080.h"

struct s_140aeb590_16 *sub_143ce4bf0(uint64_t a1, struct s_143ce4bf0_1 *a2, uint32_t a3)
{
    uint8_t local_28[40];

    *(uint64_u *)&local_28[32] = a2->f0x20_64;
    *(v256_u *)local_28 = *(v256_u *)a2;
    return (struct s_140aeb590_16 *)sub_1417b4380(a1, local_28, 0xcc8d1701, a3);
}

struct s_140aeb590_16 *sub_143ce4c30(struct s_143ce4c30_0 *a1)
{
    struct s_143ce4c30_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v8;
    uint8_t v5, v9;
    uint32_t v10;
    struct s_140aeb590_16 *v11;
    uint64_t local_40;
    uint8_t local_38[40];

    v1 = (struct s_143ce4c30_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    v4 = v2 + 0x1fffff;
    local_40 = v3;
    v5 = (v4 >= v3) & (v2 <= v3);
    if (v5 != 1) {
        v6 = (v4 & 0xffffffffffffff00) | v5;
    } else {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_40 - v7;
        v9 = (uint64_t)&local_40 < v7;
        v6 = (v4 & 0xffffffffffffff00) | v9;
        if (((v8 > 0xffffff) | v9) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v1 = (struct s_143ce4c30_32 *)a1->f0x0_64;
            v3 = local_40;
        }
    }
    v10 = v1->f0x30_32;
    *(uint64_u *)&local_38[32] = v1->f0x28_64;
    *(v256_u *)local_38 = *(v256_u *)((void *)v1 + 8);
    v11 = (struct s_140aeb590_16 *)sub_143ce4bf0(v3 + 8, local_38, (v6 & 0xffffffffffffff00) | (uint8_t)(v10 != 0));
    *(ptr_u *)a1->f0x8_64 = v11;
    return v11;
}
