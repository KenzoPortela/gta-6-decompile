#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142083f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/system/system_140327dc0.h"
#include "americas/src/sub_story/game/stats/stats_1403501b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/peds/peds_1403d1e90.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9d6a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"

int32_t sub_142083f10(struct s_142083f10_0 *a1, struct s_142083f10_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2, v4, v5, v10, v27;
    struct s_142083f10_32 *v3;
    struct s_142083f10_33 *v6;
    struct s_142083f10_34 *v7;
    struct s_140327dc0_0 *v8;
    struct s_142083f10_35 *v9;
    struct s_142083f10_36 *v11;
    uint32_t v12, v15, v17, v21, v23, v25, v26;
    void *v13;
    struct s_142083f10_37 *v14;
    struct s_142083f10_38 *v16;
    struct s_142083f10_44 *v18;
    struct s_142083f10_39 *v19;
    struct s_142083f10_40 *v20;
    struct s_142083f10_41 *v22;
    struct s_142083f10_43 *v24;
    uint8_t local_40[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_40 = v1;
    *(uint64_u *)&local_40[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_142083f10_32 *)sub_1407ba630(local_40);
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_40 = v4;
    *(uint64_u *)&local_40[8] = v5;
    if (v4 == 0) {
        return 0;
    }
    v6 = (struct s_142083f10_33 *)sub_1407ba630(local_40);
    if (v3 == NULL || v6 == NULL) {
        return 0;
    }
    v7 = (struct s_142083f10_34 *)sub_1451e6790(v3->f0x9c_32);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_140327dc0_0 *)v7->f0x10_64;
    v9 = (struct s_142083f10_35 *)sub_140327dc0(v8);
    if (v9 == NULL || v9->f0x8_64 != (uint64_t)v6) {
        v10 = 0;
    } else {
        if (a3 != 0) {
            return 1;
        }
        if ((uint32_t)sub_1452f70d0(v9->f0x18_32, v9->f0x1c_32, 0, 0) != 17) {
            return 1;
        }
        v10 = 1;
    }
    if (sub_140a9d6a0(v6) != (uint64_t)v6) {
        v11 = (struct s_142083f10_36 *)sub_140327dc0(v8);
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v13 = (void *)v11->f0x8_64;
            if (((v13 != v6) | a3) != 0) {
                v12 = (v10 & 0xffffffffffffff00) | (uint8_t)(v13 == v6);
            } else {
                v12 = (v10 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1452f70d0(v11->f0x18_32, v11->f0x1c_32, 0, 0) != 17);
            }
        }
    } else {
        v12 = 0;
    }
    if (((a3 ^ 1) | (uint8_t)v12) == 0) {
        if (v6->f0x30_8 != 3) {
            v12 = 0;
        } else {
            v14 = (struct s_142083f10_37 *)sub_144dd7510(v6->f0x9c_32);
            if (v14 == NULL) {
                v12 = 0;
            } else {
                v15 = v14->f0x9c_32;
                v16 = (struct s_142083f10_38 *)sub_1450572a0(v15);
                if (v16 == NULL) {
                    v12 = 0;
                } else if ((v16->f0x10_8 & 4) == 0) {
                    v12 = 0;
                } else if ((uint8_t)sub_1403d1e90(v8, v14) != 0) {
                    v17 = v16->f0x60_32;
                    if (v17 >= (uint32_t)sub_1456e7f40(v8, v14)) {
                        v12 = 0;
                    } else {
                        v18 = (struct s_142083f10_44 *)sub_140327dc0(v8);
                        if (v18 == NULL) {
                            v12 = 0;
                        } else if (v18->f0x8_64 != (uint64_t)v14) {
                            v12 = 0;
                        } else {
                            v12 = ((uint64_t)v14 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v6 == sub_144eb3750(v15));
                        }
                    }
                } else {
                    v12 = 0;
                }
            }
        }
    }
    if (((a4 ^ 1) | (uint8_t)v12) != 0) {
        return v12;
    }
    if (v6->f0x30_8 != 3) {
        return 0;
    }
    v19 = (struct s_142083f10_39 *)sub_144dd7540(v6->f0x9c_32);
    if (v19 == NULL) {
        return 0;
    }
    v20 = (struct s_142083f10_40 *)v19->f0x8e8_64;
    if (((v20 == NULL) | ((v19->f0x11_8 & 8) == 0)) != 0) {
        return 0;
    }
    v21 = v20->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v21) == 0) {
        return 0;
    }
    v22 = (struct s_142083f10_41 *)sub_140327dc0(v8);
    if (v22 == NULL || v22->f0x8_64 != (uint64_t)v20) {
        return 0;
    }
    v23 = *(uint32_u *)(sub_144f03110(v21) + 80);
    if (v23 != 0x1ffff) {
        v24 = *(ptr_u *)&g_14abb6918;
        v25 = v23 & 0x1ffff;
        v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
        if ((~v26 & v24->f0x30_32) == 0 && (v26 & 0x7fe0000) == (v23 & 0xfffe0000)) {
            v27 = v25 * v24->f0x8_32 + v24->f0x0_64;
            return ((uint64_t)v20 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v6 == v27);
        }
    }
    v27 = 0;
    return ((uint64_t)v20 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v6 == v27);
}
