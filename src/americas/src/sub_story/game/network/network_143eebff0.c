#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eebff0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/frontend/frontend_141054c00.h"
#include "americas/src/sub_story/game/peds/peds_141bef8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143eec570.h"
#include "americas/src/sub_story/game/renderer/renderer_145384fe0.h"

int32_t sub_143eebff0(struct s_143eebff0_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;
    void *v3, *v5, *v6;
    struct s_140aeb590_16 *v4;

    v1 = sub_143eec570(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a1->f0x64_32;
    v3 = (void *)a1 + 40;
    v4 = (struct s_140aeb590_16 *)sub_140aeb590(v2, v2, &g_14abc44a8);
    *(ptr_u *)a3 = v4;
    if (a1->f0x68_16 == 7) {
        v5 = (void *)(*(uint64_u *)a2 + 40);
        sub_145384fe0(v5, a1->f0x58_32 >> 1, v5);
        v4 = *(ptr_u *)a3;
    }
    sub_141055530(v3, *(uint64_u *)a2 + 40, (void *)v4 + 40);
    if (a1->f0x6a_16 == 7) {
        v6 = (void *)(*(uint64_u *)a3 + 40);
        sub_141054fe0(v6, a1->f0x60_32 >> 1, v6);
    }
    return v1;
}

int8_t sub_143eec090(struct s_143eec090_0 *a1)
{
    struct s_143eec090_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_143eec090_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143eec090_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = sub_143eebff0(v3 + 8, v1->f0x8_64, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}
