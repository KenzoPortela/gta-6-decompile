#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a74bb0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a20370.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141290630.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f50.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/renderer/renderer_141c294f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"
#include "americas/src/sub_story/game/stats/stats_1444d1230.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b060.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b130.h"
#include "americas/src/sub_story/game/peds/peds_145ea9c50.h"
#include "americas/src/sub_story/game/peds/peds_145eaa040.h"

void sub_145a74bb0(uint64_t a1)
{
    uint64_t v1, v3;
    struct s_145a74c90_0 *v2;
    uint64_t local_18;
    uint32_t local_c;

    local_18 = 0;
    v1 = sub_141c294f0(a1, &local_18);
    if ((uint32_t)v1 != 0) {
        v2 = (struct s_145a74c90_0 *)sub_140787a40();
        v3 = local_18;
        local_c = 0;
        sub_145a74c00(v2, &local_c, (uint32_t)v1, v3);
    }
    return;
}

void sub_145a74c00(struct s_145a74c90_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1;
    uint8_t local_60[44];
    uint8_t local_34[8];

    sub_145a74cf0(a1, a3, a4);
    sub_141517f50(local_34);
    v1 = *(uint32_u *)a2;
    *(uint64_u *)&local_60[8] = 0xffffffff00000003;
    *(uint32_u *)&local_60[16] = 1;
    *(ptr_u *)local_60 = (void *)&g_1466246c0;
    *(uint32_u *)&local_60[24] = a3;
    *(uint64_u *)&local_60[32] = a4;
    *(uint32_u *)&local_60[40] = v1;
    *(uint32_u *)&local_34[4] = 0;
    sub_145a74c90(a1, ((struct class_1466246c0 *)(local_60)));
    *(ptr_u *)local_60 = (void *)&g_1466246c0;
    ((struct class_1466246c0 *)(local_60))->sub_141290bf0();
    return;
}

void sub_145a74c90(struct s_145a74c90_0 *a1, struct class_1466246c0 *a2)
{
    uint64_t v1;

    if (a1->f0x82b10_8 != 1) {
        return;
    }
    v1 = sub_144de8620();
    if (v1 == a1->f0x8_64) {
        sub_141b19ff0(a1, ((struct s_141b19f00_1 *)(a2))); return;
    }
    sub_141b18650(((struct s_141290d30_0 *)(((char *)((void *)a1)) + 40)), a2); return;
}

void sub_145a74cf0(void *a1, uint32_t a2, uint64_t a3)
{
    uint8_t local_60[32];
    uint8_t local_40[16];

    *(uint32_u *)local_40 = a2;
    *(ptr_u *)local_60 = local_40;
    *(ptr_u *)&local_60[8] = (void *)sub_14230c3e0;
    *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
    *(uint64_u *)&local_40[8] = a3;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_145a74d80(((struct s_145a74d80_0 *)(((char *)(a1)) + 3000)), ((struct s_140007b80_0 *)(local_60)));
    *(ptr_u *)local_60 = local_40;
    *(ptr_u *)&local_60[8] = (void *)sub_14230c3e0;
    *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_145a74e20(((struct s_145a74e20_0 *)(((char *)(a1)) + 40)), ((struct s_140007b80_0 *)(local_60)));
    return;
}

void sub_145a74d80(struct s_145a74d80_0 *a1, struct s_145a74d80_1 *a2)
{
    struct s_145a74d80_32 *v1, *v6;
    uint64_t v2, v3, v4, v5;

    if (a1->f0x30_64 == 0) {
        return;
    }
    sub_140c75480(((struct s_140c75480_0 *)(a1)));
    v1 = (struct s_145a74d80_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        sub_144e9b630(((struct s_140c75480_0 *)(a1))); return;
    }
    do {
        v2 = v1->f0x0_64;
        v3 = a2->f0x0_64;
        v4 = a2->f0x8_64;
        if (v3 == 0) {
            v5 = ((fn_t)v4)(v2);
        } else {
            v5 = ((fn_t)v4)(v3, v2);
        }
        if ((uint8_t)v5 == 0) {
            v6 = (struct s_145a74d80_32 *)v1->f0x8_64;
            sub_14574b130(((struct s_14574b130_0 *)(((char *)((void *)a1)) + 32)), v1);
            sub_14574b060(((struct s_140c75480_0 *)(a1)), v1);
            v1 = v6;
        } else {
            v1 = (struct s_145a74d80_32 *)v1->f0x8_64;
        }
    } while (v1 != NULL);
    sub_144e9b630(((struct s_140c75480_0 *)(a1))); return;
}

void sub_145a74e20(struct s_145a74e20_0 *a1, struct s_145a74e20_1 *a2)
{
    struct s_145a74e20_32 *v1, *v6;
    uint64_t v2, v3, v4, v5;

    if (a1->f0x30_64 == 0) {
        return;
    }
    sub_140c75480(((struct s_140c75480_0 *)(a1)));
    v1 = (struct s_145a74e20_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        sub_144e9b630(((struct s_140c75480_0 *)(a1))); return;
    }
    do {
        v2 = v1->f0x0_64;
        v3 = a2->f0x0_64;
        v4 = a2->f0x8_64;
        if (v3 == 0) {
            v5 = ((fn_t)v4)(v2);
        } else {
            v5 = ((fn_t)v4)(v3, v2);
        }
        if ((uint8_t)v5 == 0) {
            v6 = (struct s_145a74e20_32 *)v1->f0x8_64;
            sub_145ea9c50(((struct class_1461a57a0 *)(((char *)((void *)a1)) + 32)), v1);
            sub_145eaa040(((struct s_14001a900_38 *)(a1)), v1);
            v1 = v6;
        } else {
            v1 = (struct s_145a74e20_32 *)v1->f0x8_64;
        }
    } while (v1 != NULL);
    sub_144e9b630(((struct s_140c75480_0 *)(a1))); return;
}
