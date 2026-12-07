#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453cdf00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/audio/audio_1407a9f50.h"
#include "americas/src/sub_story/game/audio/audio_1407ee900.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/audio/audio_144f87be0.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/audio/audio_1453ce250.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d8c20.h"

void sub_1453cdf00(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v8, v13, v17, v23, v29, v31;
    struct s_1402096b0_0 *v3;
    struct s_1400f70b0_0 *v5;
    int32_t v6;
    void *v7, *v15, *v18, *v22, *v24, *v25, *v30, *v32;
    struct s_1453cdf00_32 *v9;
    uint128_t v10;
    struct s_1453cdf00_33 *v11;
    uint32_t v12, v16, v27, v28, v33;
    struct s_1453ce250_0 *v14;
    uint8_t v19;
    struct s_1453cdf00_35 *v20;
    uint16_t v21, v26;
    uint8_t local_5618[62];
    uint8_t local_55da[18];
    uint8_t local_55c8[32];
    uint128_t local_55a8;
    uint128_t local_5598;
    uint128_t local_5588;
    uint8_t local_5578[16];
    uint8_t local_5568[5376];
    uint8_t local_4068[16384];

    __chkstk();
    v1 = *(uint64_u *)&g_14a94d9f0;
    *(uint32_u *)&g_1487585e4 = 0;
    v2 = sub_144e3bfa0(v1);
    v3 = *(ptr_u *)&g_14ab56e38;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = sub_1402096b0(v3, 0, 0, a4);
    }
    v5 = *(ptr_u *)&g_14a9ec940;
    local_5588 = *(uint128_t *)(v2 + 240);
    v6 = (uint32_t)sub_144f8d270(v5, &local_5588, 60.0f, local_4068, 1024, 0);
    if (v6 < 1) {
        return;
    }
    v7 = (void *)(v2 + 1472);
    *(uint64_u *)&local_55da[2] = v4;
    v8 = 0;
    do {
        v9 = (struct s_1453cdf00_32 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_5618 + (v8 << 4) + 5552) - 1780));
        if (v9 == NULL) goto continue_b6;
        *(uint64_u *)local_55c8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_55c8[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_55c8[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_55c8[24] = 0xff7fffffff7fffff;
        sub_144f412b0(v9, local_55c8);
        v10 = *(uint128_t *)local_55c8;
        local_55a8 = *(uint128_t *)&local_55c8[16];
        local_5598 = v10;
        if ((uint32_t)sub_144f87e50(&local_5598, &local_55a8, v7) == 0) goto continue_b6;
        if (((v4 != (uint64_t)v9) & ((uint8_t)sub_1407a9f50(v9) ^ 1)) != 0) goto continue_b6;
        v11 = (struct s_1453cdf00_33 *)v9->f0x28_64;
        if (v11 == NULL) goto continue_b6;
        v12 = v11->f0x10_32;
        *(ptr_u *)&local_55da[10] = v11;
        v13 = sub_144ee1290();
        v14 = *(ptr_u *)&local_55da[10];
        if (v12 != (uint32_t)v13) {
            v4 = *(uint64_u *)&local_55da[2];
            goto continue_b6;
        }
        *(ptr_u *)&local_5578[8] = local_5568;
        *(uint64_u *)local_5578 = 48;
        sub_1453ce250(v14, local_5578);
        v15 = *(ptr_u *)&local_5578[8];
        v16 = *(uint32_u *)&local_5578[4];
        if (v16 == 0) {
            v4 = *(uint64_u *)&local_55da[2];
        } else {
            v17 = (uint64_t)v16 * 112 + (uint64_t)v15;
            v18 = v15;
            v19 = 0;
            for (;;) {
            continue_b13:
                v20 = *(ptr_u *)(*(uint64_u *)(v18 + 8) + 16);
                if (v20 != NULL) {
                    v21 = v20->f0x18_16;
                    if (v21 != 0) {
                        v22 = (void *)v20->f0x10_64;
                        v23 = 0;
                        do {
                            if ((*(uint8_t *)(*(uint64_u *)(v22 + (v23 << 3)) + 57) & 0x7f) == 4) {
                                v18 = v18 + 112;
                                if ((uint64_t)v18 == v17) goto L_1453ce19e;
                                v19 = 1;
                                goto continue_b13;
                            }
                            v23 = v23 + 1;
                        } while (v21 != v23);
                    }
                }
                v18 = v18 + 112;
                if ((uint64_t)v18 != v17) continue;
                if ((v19 & 1) != 0) goto L_1453ce19e;
                v4 = *(uint64_u *)&local_55da[2];
                break;
            }
        L_b21:
            v24 = v15;
            for (;;) {
                *(uint64_u *)(v24 + 24) = 16;
                v24 = v24 + 112;
                if ((uint64_t)v24 == v17) goto L_b23;
            }
        L_1453ce19e:
            v25 = *(ptr_u *)&local_55da[10];
            *(uint16_u *)local_55da = 1;
            VCALL(v25, 12)(v25, v9, *(uint64_u *)&g_14a02cf00, local_55da);
            v26 = *(uint16_u *)local_55da;
            v27 = *(uint32_u *)&g_1487585e4;
            if (v27 == *(uint32_u *)&g_1487585e0) {
                v28 = v27 >> 1;
                ((void (*)(FD_ANYARGS))sub_1456d8c20)((v27 > 1 ? v28 : 1) + v27, (uint8_t)v28);
                v29 = *(uint32_u *)&g_1487585e4;
            } else {
                v29 = v27;
            }
            v30 = *(ptr_u *)&g_1487585e8;
            v31 = *(uint64_u *)&local_55da[10];
            v4 = *(uint64_u *)&local_55da[2];
            *(uint32_u *)&g_1487585e4 = v29 + 1;
            v32 = v30 + ((uint64_t)(uint32_t)v29 << 4);
            *(uint64_u *)v32 = v31;
            *(uint16_u *)(v32 + 8) = v26;
            v15 = *(ptr_u *)&local_5578[8];
            v33 = *(uint32_u *)&local_5578[4];
            if (v33 != 0) {
                v17 = (uint64_t)v33 * 112 + (uint64_t)v15;
                goto L_b21;
            }
        }
    L_b23:
        *(uint32_u *)&local_5578[4] = 0;
        if ((void *)local_5568 != v15 && v15 != NULL) {
            sub_144d9c130(v15);
        }
    continue_b6:
        v8 = v8 + 1;
    } while (v8 != (uint32_t)v6);
    return;
}
