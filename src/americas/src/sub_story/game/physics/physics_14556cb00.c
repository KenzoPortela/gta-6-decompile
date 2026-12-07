#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14556cb00.h"
#include "americas/src/sub_story/game/streaming/streaming_1400059c0.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/renderer/renderer_14153c960.h"
#include "americas/src/sub_story/game/audio/audio_1440abc70.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/system/system_144dec2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f95310.h"

void sub_14556cb00(struct s_14556cb00_0 *a1, struct s_14556cb00_1 *a2, uint128_t a3)
{
    uint32_t v1, v8, v9, v11, v23;
    uint64_t v2, v6, v12, v13, v14, v15, v16, v21, v26;
    uint8_t v3, v17;
    struct s_14153c960_0 *v4;
    struct s_14556cb00_32 *v5;
    void *v7;
    struct s_140092760_0 *v10;
    int32_t v18;
    uint128_t v19, v20, v22, v24, v25;
    uint8_t local_88[16];
    uint32_t local_78;
    uint8_t local_74[4];
    uint64_t local_70;
    uint128_t local_68;

    v1 = a1->f0xd4_32;
    if (v1 == 0) {
        return;
    }
    v2 = sub_144db7870(a1->f0x8_64);
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14a95df30 + 192);
    if (v3 == 255) {
        return;
    }
    v4 = *(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14556cb00_32 *)sub_144d9e2f0(a2, 0x1e720953);
    if (v5 == NULL) {
        return;
    }
    if (v5->f0x4_8 != 11) {
        return;
    }
    v6 = v5->f0x18_64;
    v7 = (void *)(v6 != 1 ? v6 + (uint64_t)v5 + 24 : 0);
    if (a2->f0x40_32 != 0x98e522f2) {
        v8 = v1;
        v9 = 0xffffffff;
    } else {
        sub_140092750(local_88, sub_144d9e2f0(a2, 0xe6e17f14));
        v10 = *(ptr_u *)local_88;
        local_78 = 0;
        sub_140092760(v10, &local_78);
        sub_140092750(&local_70, sub_144d9e2f0(a2, 0xb25e00b2));
        sub_140092760(local_70, local_74);
        v11 = a1->f0xd4_32;
        if (v11 == 0) {
            return;
        }
        v8 = v11;
        v9 = local_78;
    }
    v12 = 8;
    v13 = v8;
    do {
        v14 = a1->f0xd8_64 + v12;
        v15 = *(uint64_u *)(v14 - 8);
        if (v9 != (uint32_t)v15) goto continue_b10;
        v16 = *(uint64_u *)(v7 + 32);
        v17 = *(uint8_t *)((v16 == 1 ? 0 : v16 + (uint64_t)v7 + 32) + 4);
        if (v17 != 0) {
            if (v17 == 1) {
                if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_1440ad9d0)(v7, local_88, a3, 0)   != 0) {
                    v18 = *(uint32_u *)(v14 - 4);
                    if (v18 > -259831449) {
                        if (v18 != -259831448) {
                            if (v18 != 118650502) goto continue_b10;
                            v19 = *(uint32_u *)&local_88[4];
                            sub_144f95310(v4, *(uint32_u *)v14, v19);
                            goto continue_b10;
                        }
                        v20 = *(uint32_u *)&local_88[8];
                        sub_144f95310(v4, *(uint32_u *)v14, v20);
                    } else {
                        if (v18 != -1798499839) {
                            if (v18 != -919806262) goto continue_b10;
                            v21 = *(uint64_u *)v14;
                            if ((uint32_t)(v21 >> 32) != 0x1166164) goto continue_b10;
                            local_68 = *(uint128_t *)local_88;
                            sub_14153c960(v4, v21, &local_68);
                            goto continue_b10;
                        }
                        v22 = *(uint32_u *)local_88;
                        sub_144f95310(v4, *(uint32_u *)v14, v22);
                    }
                }
            } else {
                if (v17 != 4) goto continue_b10;
                if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_1440ae530)(v7, local_88, a3, 0)   != 0) {
                    v23 = *(uint32_u *)(v14 - 4);
                    if (v23 != 0x18399e5c) {
                        if (v23 != 0x29a2c12e) goto continue_b10;
                        v24 = *(uint32_u *)local_88;
                        sub_144f95310(v4, *(uint32_u *)v14, v24);
                        goto continue_b10;
                    }
                    v25 = *(uint32_u *)&local_88[4];
                    sub_144f95310(v4, *(uint32_u *)v14, v25);
                }
            }
        } else {
            if ((uint32_t)(v15 >> 32) != 0xd76d5429) goto continue_b10;
            if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_144dec2a0)(v7, local_88, a3, 0)   != 0) {
                v26 = *(uint64_u *)v14;
                if ((v26 & 0xffffffff00000000) == 0x1856a20000000000) {
                    sub_144f95310(v4, v26, *(uint32_u *)local_88);
                }
            }
        }
    continue_b10:
        v12 = v12 + 16;
        v13 = v13 - 1;
    } while (v13 != 0);
    return;
}
