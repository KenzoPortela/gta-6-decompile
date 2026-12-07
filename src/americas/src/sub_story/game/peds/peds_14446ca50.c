#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14446ca50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/streaming/streaming_140311360.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"
#include "americas/src/sub_story/game/physics/physics_142bc2690.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142de6450.h"
#include "americas/src/sub_story/game/peds/peds_143c03af0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/control/control_14548f2d0.h"

int8_t sub_14446ca50(uint32_t a1)
{
    uint32_t local_4;

    local_4 = a1;
    return sub_144da2360(&local_4);
}

int8_t sub_14446ca70(uint64_t a1, struct s_14446ca70_1 *a2)
{
    uint64_t v1, v2, v3, v4;
    uint8_t v5;
    uint8_t local_18[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = sub_14526e340(local_18);
        if (v3 != 0) {
            v4 = sub_142de6770((uint32_t)a1, v3);
            v5 = 1;
            a1 = (uint32_t)v4;
            return v5 & (uint8_t)a1;
        }
        a1 = __clobbered_rcx;
    }
    return 0 & (uint8_t)a1;
}

uint64_t sub_14446cac0(uint32_t a1)
{
    struct s_14446cac0_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab73ae8;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (v13 << 4)) != a1) goto continue_14446cb34;
                if ((v13 | (v7 << 4)) == -1) {
                    return 0;
                }
                if (sub_14548f2d0(sub_140a54d90(), 40, a1) == 0) {
                    return 0;
                }
                return sub_142277690(a1);
            continue_14446cb34:
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

int32_t sub_14446cb90(uint32_t a1)
{
    struct s_14446cb90_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab73ae8;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (v13 << 4)) != a1) goto continue_14446cc04;
                if ((v13 | (v7 << 4)) == -1) {
                    return 0;
                }
                if (sub_14548f2d0(sub_140a54d90(), 39, a1) == 0) {
                    return 0;
                }
                return sub_142bc2690(a1);
            continue_14446cc04:
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

int8_t sub_14446cc60(struct s_14446cc60_0 *a1)
{
    uint64_t v1, v2;
    struct s_14446cc60_32 *v3;
    struct s_14446cc60_33 *v4, *v5;
    uint8_t v6;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_14446cc60_32 *)sub_140350170(local_18);
    if (v3 != NULL) {
        v4 = (struct s_14446cc60_33 *)sub_142dd7440(v3->f0x9c_32);
        if (v4 == NULL) {
            v5 = v4;
            v6 = __clobbered_rcx;
        } else {
            v5 = (struct s_14446cc60_33 *)sub_143c03af0(v4->f0x14_32, v4->f0x18_64);
            v6 = (uint8_t)(uint64_t)v5;
        }
        return (v4 != NULL) & v6;
    }
    return 0;
}

int32_t sub_14446ccc0(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9;
    void *v3, *v5;
    uint32_t local_18;
    uint32_t local_14;

    if (a1 == 0) {
        return 0;
    }
    sub_140311360(&local_14, a1);
    v1 = local_14;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v1 % *(uint32_u *)&g_14ab3ce90) << 2));
    if (v2 == -1) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14ab3ce78;
    v4 = v2;
    for (;;) {
        v5 = v3 + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            return 0;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 4);
    if (v7 != -1) {
        v8 = v7 & 0x3fffff;
        if (v8 != 0x3fffff) {
            v9 = ((*(uint32_u *)&g_14ab3ce04 & 0x3f) << 22) | v8;
            sub_140a54d90();
            sub_144d9edb0(*(uint32_u *)&g_14ab3ce00, &local_18, v9);
            return sub_14446ca50(local_18);
        }
    }
    return 0;
}
