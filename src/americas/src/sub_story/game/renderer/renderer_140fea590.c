#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140fea590.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"

int8_t sub_140fea590(void *a1, void *a2)
{
    uint8_t v1, v2;
    uint64_t v3, v4;
    uint64_t local_220;
    uint8_t local_218;

    strncpy(&local_218, a1, 511);
    v1 = local_218;
    if (v1 == 35 || v1 == 44) {
        return 0;
    }
    v2 = v1;
    v3 = (uint64_t)&local_218;
    for (;;) {
        if (v2 == 32) break;
        if (v2 == 0) {
            return 0;
        }
        v3 = v3 + 1;
        v2 = *(uint8_t *)v3;
    }
    *(uint8_t *)v3 = 0;
    sub_140fea610(&local_220, &local_218, v3 + 1);
    v4 = local_220;
    *(uint64_u *)a2 = v4;
    return 1;
}

struct s_140fea610_0 *sub_140fea610(struct s_140fea610_0 *a1, void *a2, void *a3)
{
    a1->f0x0_32 = (uint32_t)sub_140fea650(a2);
    a1->f0x4_f32 = (float)as_f64((uint64_t)atof(a3));
    return a1;
}

int32_t sub_140fea650(void *a1)
{
    void *v1;
    uint64_t v2, v3, v4;
    uint8_t local_108[256];

    strncpy(local_108, a1, 255);
    v1 = (void *)strstr(local_108, sub_14501acf0());
    if (v1 != NULL) {
        *(uint8_t *)v1 = 0;
        v2 = sub_144fc21d0(local_108, 0);
        v3 = sub_14501acf0();
        v4 = (uint32_t)v2;
    } else {
        v3 = (uint64_t)local_108;
        v4 = 0;
    }
    return sub_144fc21d0(v3, v4);
}
