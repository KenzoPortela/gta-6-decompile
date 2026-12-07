#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bafb10.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407e2bc0.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141998d00.h"
#include "americas/src/sub_story/game/system/system_141bafcc0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/animation/animation_14589e610.h"

void sub_141bafb10(struct s_141bafb10_0 *a1)
{
    struct s_141bafb10_32 *v1;
    struct s_141bafb10_33 *v2;
    uint32_t v3, v5;
    uint64_t v4;
    struct s_141bafb10_34 *v6;
    void *v7;
    uint64_t local_28;

    v1 = (struct s_141bafb10_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141bafb10_33 *)v1->f0xb010_64;
    if (v2 == NULL) {
        if (a1->f0x8_64 == 0) {
            return;
        }
        sub_141bafbd0(a1); return;
    }
    v3 = v2->f0xc_32;
    v4 = sub_144e66270(v3);
    v5 = a1->f0x30_32;
    if (v5 != 0) {
        if (v5 == (uint32_t)v4) {
            v6 = (struct s_141bafb10_34 *)sub_144ddb100(6);
            if (*(uint32_u *)(g_14ab7f610 + ((int64_t)(int32_t)v6->f0xac_32 << 2)) == a1->f0x38_32) {
                if (a1->f0x8_64 == 0) {
                    return;
                }
                sub_141bafbd0(a1); return;
            }
            a1->f0x28_64 = 0;
            a1->f0x34_64 = 0xffffffff;
            v4 = (uint32_t)v4;
        }
    }
    v7 = (void *)a1 + 40;
    a1->f0x30_32 = v4;
    sub_145213fe0((uint8_t)v3, 0xffffffff, &local_28);
    sub_14589e610(v7, local_28);
    if (a1->f0x8_64 != 0) {
        sub_141bafbd0(a1); return;
    }
    return;
}

void sub_141bafbd0(struct s_141bafbd0_0 *a1)
{
    struct s_141bafbd0_32 *v1;
    uint32_t v2, v3, v4, v7, v8, v9, v10;
    uint64_t v5, v6;
    struct s_141998d00_0 *v11;
    struct s_141bafcc0_0 *v12;

    v1 = (struct s_141bafbd0_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v3 = v1->f0xd_32;
        if (v3 == 0) {
            v2 = 0xffffffff;
        } else if ((int32_t)v3 < 1) {
            v2 = 0xffffffff;
        } else {
            v4 = a1->f0x40_32;
            v5 = v3 - 1;
            if (v4 != 0) {
                v6 = 0;
                for (;;) {
                    v7 = (uint32_t)(v6 + v5) >> 1;
                    if (v3 > v7) {
                        v8 = *(uint32_u *)((void *)v1 + ((uint64_t)v7 << 3) + 17);
                        if (v8 >= v4) {
                            if (v8 <= v4) {
                                v9 = v7;
                                break;
                            }
                            v5 = v7 - 1;
                            goto continue_b13;
                        }
                    }
                    v6 = v7 + 1;
                continue_b13:
                    if ((int32_t)v6 > (int32_t)v5) {
                        v2 = 0xffffffff;
                        goto L_b18;
                    }
                }
            } else {
                for (;;) {
                    v10 = (uint32_t)v5 >> 1;
                    if (v3 <= v10) {
                        v9 = v10;
                        break;
                    }
                    if (*(uint32_u *)((void *)v1 + ((uint64_t)v10 << 3) + 17) == 0) {
                        v9 = v10;
                        break;
                    }
                    if ((uint32_t)v5 <= 1) {
                        v2 = 0xffffffff;
                        goto L_b18;
                    }
                    v5 = v10 - 1;
                }
            }
            if (v3 <= v9) {
                v2 = 0xffffffff;
            } else {
                v2 = *(uint32_u *)((void *)v1 + ((uint64_t)v9 << 3) + 21);
            }
        }
    }
L_b18:
    v11 = (struct s_141998d00_0 *)sub_144dd3550(sub_144ddb100(6), v2, 3);
    v12 = (struct s_141bafcc0_0 *)a1->f0x8_64;
    if (v11 != NULL && v12 != NULL) {
        sub_141bafcc0(v12, v11, 1); return;
    }
    if (v12 == NULL) {
        return;
    }
    VCALL(a1, 5)(a1); return;
}
