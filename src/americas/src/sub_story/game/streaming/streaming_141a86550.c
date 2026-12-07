#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141a86550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416b6b50.h"
#include "americas/src/sub_story/game/network/network_1416e0640.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b3c0.h"
#include "americas/src/sub_story/game/control/control_14199be80.h"
#include "americas/src/sub_story/game/stats/stats_141aab980.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/renderer/renderer_142531680.h"
#include "americas/src/sub_story/game/audio/audio_144ef3230.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"

void sub_141a86550(void *a1, struct s_141a86550_1 *a2, void *a3, uint32_t a4)
{
    struct s_141a86550_32 *v1, *v2;
    uint64_t v3, v18, v19, v25, v28, v29, v30, v33, v34;
    uint32_t v4, v6, v7, v8, v11, v12, v14, v16, v17, v21, v24;
    struct s_141a86550_33 *v5;
    struct s_141a86550_35 *v9;
    struct s_141a86550_34 *v10;
    void *v13;
    struct s_141a86550_36 *v15;
    struct s_14099bee0_0 *v20;
    bool v22;
    struct s_141a86550_38 *v23;
    struct s_141a86550_37 *v26;
    struct s_141a86550_39 *v27;
    uint8_t v31;
    struct s_141a86550_40 *v32;
    int32_t v35;
    uint8_t local_b8[20];
    uint8_t local_98[41];
    uint8_t local_68[16];
    uint8_t local_58[20];
    uint64_t local_40;

    v1 = (struct s_141a86550_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    *(uint32_u *)local_68 = 0;
    *(uint64_u *)&local_68[8] = 0;
    sub_1450e1440(local_58, 0);
    *(uint32_u *)&local_58[16] = 0;
    *(uint32_u *)local_68 = 1;
    v2 = (struct s_141a86550_32 *)a2->f0x0_64;
    *(uint128_u *)local_58 = *(uint128_u *)(v2 != NULL ? (uint64_t)v2 : (uint64_t)&g_14abb6900);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        *(uint32_u *)&local_58[16] = v2->f0x30_32;
        v4 = v2->f0x18_32;
        if (v4 == 0x1ffff) {
            v3 = 0;
        } else {
            v5 = *(ptr_u *)&g_14abbe2e8;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v3 = 0;
            } else if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v3 = 0;
            } else {
                v3 = v6 * v5->f0x8_32 + v5->f0x0_64;
            }
        }
    }
    *(uint64_u *)&local_68[8] = v3;
    *(uint128_t *)local_b8 = *(uint128_u *)v1;
    *(uint32_u *)&local_b8[16] = v1->f0x10_32;
    v8 = v1->f0x18_32;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = *(ptr_u *)&g_14abbe2e8;
        v11 = v8 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v9 = NULL;
        } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v9 = NULL;
        } else {
            v13 = (void *)v10->f0x0_64;
            if (v13 == NULL) {
                v9 = NULL;
            } else {
                v9 = (struct s_141a86550_35 *)sub_14523f870(*(uint32_u *)(v13 + v11 * v10->f0x8_32 + 156));
            }
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x24_8 = a2->f0x24_8 & 0xfc;
    if ((uint8_t)a4 != 0) {
        v14 = v1->f0x18_32;
        if (v14 != 0x1ffff) {
            v15 = *(ptr_u *)&g_14abbe2e8;
            v16 = v14 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v15->f0x30_32) == 0) {
                if ((v17 & 0x7fe0000) == (v14 & 0xfffe0000)) {
                    v18 = v15->f0x0_64;
                    if (v18 != 0) {
                        v19 = v18 + v16 * v15->f0x8_32;
                        sub_14176b3c0(v19, sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8)), 0);
                    }
                }
            }
        }
    }
    v20 = (struct s_14099bee0_0 *)sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8));
    sub_14099bee0(v20, a3, local_b8);
    sub_14199be80(*(uint64_u *)(*(uint64_u *)a1 + 8));
    v21 = a2->f0x20_32;
    if (v21 <= 17 && ((uint32_t)0x3c003 >> (v21 & 0x1f)) & 1) {
        v22 = v9 == NULL;
        if (!v22) {
            sub_142526070(v9->f0x340_64, 0);
            sub_1416e0640(v9, 0);
            sub_140692510(v9, 4);
        }
        v23 = (struct s_141a86550_38 *)sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8));
        if ((uint8_t)sub_144ef3230(v23->f0x9c_32) != 0) {
            *(ptr_u *)local_98 = &local_40;
            *(ptr_u *)&local_98[8] = (void *)sub_142531680;
            *(ptr_u *)&local_98[16] = (void *)sub_1401167b0;
            local_40 = (uint64_t)v23;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_98);
        }
        if (a2->f0x0_64 == a2->f0x8_64) {
            v24 = *(uint32_u *)(sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8)) + 156);
            v25 = sub_1404dd470(v24);
            if (v25 != 0 && !v22 && *(uint64_u *)local_58 != 0 && *(uint64_u *)&local_58[8] != 0) {
                if ((uint8_t)sub_1450e1330(v9->f0x28_64, 223) == 0) {
                    sub_141aab980(v25 + 400, local_58);
                }
            }
        }
    }
    v26 = *(ptr_u *)a1;
    v27 = (struct s_141a86550_39 *)v26->f0x188_64;
    *(ptr_u *)&local_98[8] = v27;
    *(ptr_u *)&local_98[16] = (void *)v26 + 392;
    *(uint64_u *)&local_98[24] = 0;
    *(ptr_u *)&local_98[32] = (void *)v26 + 392;
    *(uint8_t *)&local_98[40] = 255;
    v28 = v26->f0x1a0_64;
    *(uint64_u *)local_98 = v28;
    v26->f0x1a0_64 = (uint64_t)local_98;
    if (v27 != NULL) {
        for (;;) {
            v29 = v27->f0x0_64;
            v30 = v27->f0x8_64;
            if (v29 == 0) {
                ((fn_t)v30)(local_68);
            } else {
                ((fn_t)v30)(v29, local_68);
            }
            v31 = *(uint8_t *)&local_98[40];
            if ((v31 & 1) == 0) {
                *(uint8_t *)&local_98[40] = v31 | 1;
                v27 = *(ptr_u *)&local_98[8];
            } else {
                v32 = *(ptr_u *)&local_98[8];
                if (v32 == NULL) {
                    v33 = *(uint64_u *)&local_98[16];
                    if (((((uint8_t)v33 & 1) == 0) | (v33 < 2)) != 0) {
                        v27 = NULL;
                    } else {
                        v34 = v33 & 0xfffffffffffffffe;
                        *(uint64_u *)&local_98[16] = v34;
                        v27 = *(ptr_u *)v34;
                        *(ptr_u *)&local_98[8] = v27;
                    }
                } else {
                    v27 = (struct s_141a86550_39 *)v32->f0x10_64;
                    *(ptr_u *)&local_98[8] = v27;
                }
            }
            if ((uint64_t)v27 == *(uint64_u *)&local_98[24]) break;
        }
        v28 = *(uint64_u *)v26->f0x1a0_64;
    }
    v26->f0x1a0_64 = v28;
    v35 = a2->f0x20_32;
    if (v35 <= 1 && *(uint64_u *)local_b8 != 0 && *(uint64_u *)&local_b8[8] != 0) {
        sub_14099c020(a1, local_b8, (uint32_t)v35, 0);
    }
    return;
}
