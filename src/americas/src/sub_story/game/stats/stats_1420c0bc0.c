#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420c0bc0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140293f80.h"
#include "americas/src/sub_story/game/stats/stats_1404f17e0.h"

int8_t sub_1420c0bc0(struct s_1404f17e0_0 *a1, void *a2)
{
    struct s_1420c0bc0_32 *v1;
    struct s_1420c0bc0_33 *v2;
    uint8_t v3;
    struct s_1420c0bc0_34 *v4;
    uint32_t v5, v6, v7;

    v1 = (struct s_1420c0bc0_32 *)sub_1404f17e0(a1);
    if (v1 == NULL) {
        v2 = *(ptr_u *)a2;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = v2->f0x351_8 & 1;
        }
        return v3;
    }
    v2 = (struct s_1420c0bc0_33 *)v1->f0x28_64;
    v4 = (struct s_1420c0bc0_34 *)v1->f0x30_64;
    if (v4 == NULL) {
        *(ptr_u *)a2 = v2;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = v2->f0x351_8 & 1;
        }
        return v3;
    }
    v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
    *(ptr_u *)a2 = v2;
    v6 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
    if (v6 == 1) {
        VCALL(v4, 1)(v4,   &v1);
        v7 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v4, 2)(v4,   &v1);
        }
    }
    v2 = *(ptr_u *)a2;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x351_8 & 1;
    }
    return v3;
}
