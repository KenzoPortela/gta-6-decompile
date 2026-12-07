#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415229d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1412d1940.h"

void sub_1415229d0(void *a1)
{
    uint64_t v1, v2, v3, v5, v6, v8;
    uint8_t v4, v7;
    uint64_t local_8;

    v1 = *(uint64_u *)*(uint64_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v2 + 0x1fffff;
    local_8 = v1;
    v4 = (v3 >= v1) & (v2 <= v1);
    if (__builtin_expect(!!(v4 == 1), 0)) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_8 - v5;
        v7 = (uint64_t)&local_8 < v5;
        v8 = (v3 & 0xffffffffffffff00) | v7;
        if (((v6 > 0xffffff) | v7) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v1 = local_8;
        }
    } else {
        v8 = (v3 & 0xffffffffffffff00) | v4;
    }
    sub_141522a50(v1 + 8, v8);
    return;
}

void sub_141522a50(struct s_141522a50_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x18_32;
    a1->f0x18_32 = v1 - 1;
    if (v1 == 1) {
        sub_1412d1e00(a1, a2); return;
    }
    return;
}
