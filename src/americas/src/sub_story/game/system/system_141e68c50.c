#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e68c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/frontend/frontend_141d11c60.h"
#include "americas/src/sub_story/game/system/system_141e687c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141e68c50(void)
{
    struct s_141e68c50_35 *v1;
    uint32_t v2, v31, v32, v37, v38;
    struct s_141e68c50_36 *v3;
    struct s_141e68c50_37 *v4;
    uint16_t v5, v11, v12;
    uint64_t v6, v7, v8, v13, v14, v16, v19, v21, v28;
    struct s_141e68c50_38 *v9;
    struct s_141e68c50_39 *v10;
    struct s_141e68c50_40 *v15;
    struct s_141e68c50_41 *v17, *v18;
    void *v20, *v22, *v23, *v24, *v25, *v26, *v27, *v29, *v33;
    struct s_141e68c50_43 *v30;
    struct s_141e68c50_44 *v34;
    struct s_141e68c50_45 *v35;
    uint8_t v36;
    uint32_t local_28;
    uint16_t local_24;
    uint8_t local_20[8];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    sub_1452d22e0(v1, 61);
    v2 = *(uint32_u *)&g_147669780;
    *(uint32_u *)local_20 = v2;
    *(uint32_u *)&local_20[4] = v2;
    sub_145004770(local_20);
    v3 = *(ptr_u *)&g_14766b1e0;
    v4 = (struct s_141e68c50_37 *)v3->f0x8_64;
    if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_20[4] = v3->f0x1c_16;
        *(uint32_u *)local_20 = v3->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v4, local_20, 259);
    }
    v5 = *(uint16_u *)&g_14766b29c;
    if (v5 != 0) {
        v6 = *(uint64_u *)&g_14766b1e8;
        v7 = (uint32_t)v5 >> 2;
        v8 = (uint64_t)v1 + (v7 << 3) + 64;
        if (*(uint64_u *)v8 != v6) {
            *(uint64_u *)v8 = v6;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v5 & 3));
            sub_144d9dcb0(v1, v5, 0);
            *(uint16_u *)((void *)v1 + (v7 << 1) + 0x6200) = 0;
        }
    }
    v9 = *(ptr_u *)&g_14766b1f0;
    local_24 = v9->f0x1c_16;
    local_28 = v9->f0x18_32;
    v10 = (struct s_141e68c50_39 *)v9->f0x8_64;
    if (v10 != NULL && (uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v11 = local_24;
        *(uint32_u *)local_20 = local_28;
        *(uint16_u *)&local_20[4] = v11;
        sub_144dbce00(v1, 1, v10, local_20, 261);
    }
    v12 = *(uint16_u *)&g_14766b29e;
    if (v12 != 0) {
        v13 = *(uint64_u *)&g_14766b1f8;
        v14 = (uint64_t)v1 + ((uint64_t)((uint32_t)v12 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v14 != v13) {
            *(uint64_u *)v14 = v13;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v12 & 3));
        }
    }
    v15 = *(ptr_u *)&g_14766b240;
    v16 = v15->f0xc70_64 + (uint64_t)((*(uint32_u *)(v15->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1468bba44 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v16 + 48;
    v17 = *(ptr_u *)(v15->f0xc60_64 + ((uint64_t)*(uint8_t *)(v16 + 53) << 3));
    v18 = (struct s_141e68c50_41 *)v1->f0x10_64;
    if (v18 != v17) {
        if (v17 == NULL || v18 == NULL) {
            v19 = 0x700002f0ff;
        } else {
            v20 = (void *)v18->f0xe8_64;
            if (v20 == NULL) {
                v21 = 4113;
            } else {
                v22 = (void *)v17->f0xe8_64;
                if (v22 == NULL) {
                    v21 = 4113;
                } else if (*(uint64_u *)v20 != *(uint64_u *)v22) {
                    v21 = 4113;
                } else if (v17->f0x108_8 != v18->f0x108_8) {
                    v21 = 4113;
                } else {
                    v21 = 0;
                }
            }
            v23 = (void *)v18->f0xf0_64;
            if (v23 == NULL) {
                v21 = v21 | 0x2022;
            } else {
                v24 = (void *)v17->f0xf0_64;
                if (v24 == NULL) {
                    v21 = v21 | 0x2022;
                } else if (*(uint64_u *)v23 != *(uint64_u *)v24) {
                    v21 = v21 | 0x2022;
                } else if (v17->f0x109_8 != v18->f0x109_8) {
                    v21 = v21 | 0x2022;
                }
            }
            v25 = (void *)v18->f0xf8_64;
            if (v25 == NULL) {
                v21 = v21 | 0x4044;
            } else {
                v26 = (void *)v17->f0xf8_64;
                if (v26 == NULL) {
                    v21 = v21 | 0x4044;
                } else if (*(uint64_u *)v25 != *(uint64_u *)v26) {
                    v21 = v21 | 0x4044;
                } else if (v17->f0x10a_8 != v18->f0x10a_8) {
                    v21 = v21 | 0x4044;
                }
            }
            v27 = (void *)v18->f0x100_64;
            if (v27 == NULL) {
                v28 = v21 | 0x8088;
                v19 = v28 | 0x20000;
            } else {
                v29 = (void *)v17->f0x100_64;
                if (v29 == NULL) {
                    v21 = v21 | 0x8088;
                } else if (*(uint64_u *)v27 != *(uint64_u *)v29) {
                    v21 = v21 | 0x8088;
                } else if (v17->f0x10b_8 != v18->f0x10b_8) {
                    v21 = v21 | 0x8088;
                }
                v19 = v21 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v17;
        v1->f0x20_64 = v1->f0x20_64 | v19;
    }
    v30 = *(ptr_u *)(*(uint64_u *)&g_14766b1e0 + 8);
    v31 = v30->f0x38_16;
    v32 = v30->f0x3a_16;
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, (v31 + 15) >> 4, (v32 + 15) >> 4, 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v1) != 0) {
            v33 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v33 & 0xe000000) != 0x2000000) {
                sub_140037a50(v33, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        }
    }
    sub_1425e9410(*(uint64_u *)&g_14766b238);
    v34 = *(ptr_u *)&g_14766b1f0;
    v35 = (struct s_141e68c50_45 *)v34->f0x8_64;
    if ((uint16_t)(v35->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_20[4] = v34->f0x1c_16;
        *(uint32_u *)local_20 = v34->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v35, local_20, 259);
        v34 = *(ptr_u *)&g_14766b1f0;
        v35 = (struct s_141e68c50_45 *)v34->f0x8_64;
    }
    v36 = (v34->f0x12_8 >> 1) & 0xf;
    v37 = lshr32((uint32_t)v35->f0x38_16, v36);
    v38 = lshr32((uint32_t)v35->f0x3a_16, v36);
    sub_1425e9a60(*(uint64_u *)&g_14766b238, v35->f0x28_64, (v37 + 3 + (v37 == 0)) >> 2, (v38 + 3 + (v38 == 0)) >> 2);
    sub_144fa7ab0(v1); return;
}
