#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f5380.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_14130e080.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583c900.h"

void sub_1417f5380(struct s_1417f5380_0 *a1, void *a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2, v3, v5, v6, v7, v8, v10, v11;
    void *v4;
    struct class_14663bde0 *v9;
    uint8_t local_3d;
    uint32_t local_3c;

    sub_141848cd0(a1, &local_3d);
    v1 = local_3d;
    if (v1 != 1) {
        *(uint8_t *)a2 = v1;
        return;
    }
    v2 = a1->f0x20_64;
    v3 = a1->f0x28_64;
    v4 = (void *)a1->f0x30_64;
    if (a3 < v2) {
        if (v3 >> 1 > a3) {
            sub_14583c900((void *)a1 + 24, v4, a3);
        }
    } else if (v3 < a3) {
        v5 = (a3 >> 2) + a3;
        if (v3 != v5) {
            v6 = a1->f0x18_64;
            v7 = (v5 + 3) & 0xfffffffffffffffc;
            v8 = v7 << 2;
            if (v6 != 0) {
                v9 = *(ptr_u *)&g_14abcc310;
                v10 = v9->vt->vf11__purecall(v9, v6, v8);
            } else {
                local_3c = 2;
                v10 = VCALL(v4, 10)(v4, v8, &local_3c);
            }
            a1->f0x18_64 = v10;
            a1->f0x28_64 = v7;
        }
    }
    a1->f0x20_64 = a3;
    v11 = a3 - v2;
    if (a3 > v2) {
        memset((v2 << 2) + a1->f0x18_64, 0, v11 << 2);
    }
    *(uint8_t *)a2 = v1;
    return;
}
