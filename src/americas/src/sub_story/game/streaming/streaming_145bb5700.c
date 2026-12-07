#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb5700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbc6b0.h"

int32_t sub_145bb5700(struct s_145bb5700_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_145bb5700_32 *v1;
    uint64_t v2, v4, v5, v7;
    struct s_145bb5700_33 *v3;
    uint8_t v6;
    uint64_t local_10;

    v1 = (struct s_145bb5700_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_145bb5700_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        v6 = (v5 > 0xffffff) | ((uint64_t)&local_10 < v4);
        a4 = (a4 & 0xffffffffffffff00) | v6;
        if (v6 == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_145bb5700_32 *)a1->f0x0_64;
            v3 = (struct s_145bb5700_33 *)local_10;
        }
    }
    v7 = sub_141dbc6b0(v3->f0x10_64, v1->f0x8_32, v1->f0x10_32, (a4 & 0xffffffffffffff00) | (uint8_t)(v1->f0x18_32 != 0));
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v7;
    return v7;
}
