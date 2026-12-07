#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420844c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/peds/peds_1403d1e90.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/audio/audio_142083f10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"

uint64_t sub_1420844c0(struct s_1420844c0_0 *a1, struct s_1420844c0_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2, v4, v5, v12, v16, v20, v21, v26;
    struct s_1420844c0_32 *v3;
    struct s_1420844c0_33 *v6;
    struct s_1420844c0_34 *v7;
    uint8_t v8;
    uint32_t v9, v13, v14, v15, v17, v22, v24, v25;
    struct s_1420844c0_35 *v10;
    struct s_1420844c0_36 *v11;
    struct s_1420844c0_37 *v18;
    struct s_1420844c0_38 *v19;
    struct s_1420844c0_40 *v23;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1420844c0_32 *)sub_1407ba630(local_48);
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_48 = v4;
    *(uint64_u *)&local_48[8] = v5;
    if (v4 == 0) {
        return 0;
    }
    v6 = (struct s_1420844c0_33 *)sub_1407ba630(local_48);
    if (v3 == NULL || v6 == NULL) {
        return 0;
    }
    v7 = (struct s_1420844c0_34 *)sub_1451e6790(v3->f0x9c_32);
    v8 = v3->f0xe0_64 != 0;
    if (((v7 == NULL) | v8) == 0) {
        if ((uint8_t)sub_1403d1e90(v7->f0x10_64, v6) != 0) {
            return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        }
    } else if (v7 == NULL) {
        return 0;
    }
    if (((a3 ^ 1) | v8) == 0 && v6->f0x30_8 == 3) {
        v9 = v6->f0x9c_32;
        v10 = (struct s_1420844c0_35 *)sub_144dd7510(v9);
        if (v10 != NULL) {
            v11 = (struct s_1420844c0_36 *)sub_1450572a0(v10->f0x9c_32);
            if (v11 != NULL) {
                if ((v11->f0x10_8 & 4) != 0) {
                    if ((uint8_t)sub_1403d1e90(v7->f0x10_64, v10) != 0) {
                        v12 = sub_144f3aef0(v9);
                        if (v12 != 0) {
                            v13 = v11->f0x60_32;
                            v14 = (uint32_t)sub_1450e52e0(v12 + 16, 125);
                            v15 = v14 > v13 ? v14 : v13;
                            if (v15 < (uint32_t)sub_1456e7f40(v7->f0x10_64, v10)) {
                                v16 = sub_144eb3750(v10->f0x9c_32);
                                if ((uint64_t)v6 == v16) {
                                    return (v16 & 0xffffffffffffff00) | 1;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (((a4 ^ 1) | (v3->f0xe0_64 != 0)) != 0) {
        return 0;
    }
    if (v6->f0x30_8 != 3) {
        return 0;
    }
    v17 = v6->f0x9c_32;
    v18 = (struct s_1420844c0_37 *)sub_144dd7540(v17);
    if (v18 == NULL) {
        return 0;
    }
    v19 = (struct s_1420844c0_38 *)v18->f0x8e8_64;
    if (((v19 == NULL) | ((v18->f0x11_8 & 8) == 0)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144ed25d0(v19->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1403d1e90(v7->f0x10_64, v19) == 0) {
        return 0;
    }
    v20 = sub_144f3aef0(v17);
    if (v20 == 0) {
        return 0;
    }
    v21 = sub_1450e52e0(v20 + 16, 101);
    if ((uint32_t)v21 >= (uint32_t)sub_1456e7f40(v7->f0x10_64, v19)) {
        return 0;
    }
    v22 = *(uint32_u *)(sub_144f03110(v19->f0x9c_32) + 80);
    if (v22 != 0x1ffff) {
        v23 = *(ptr_u *)&g_14abb6918;
        v24 = v22 & 0x1ffff;
        v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
        if ((~v25 & v23->f0x30_32) == 0 && (v25 & 0x7fe0000) == (v22 & 0xfffe0000)) {
            v26 = v24 * v23->f0x8_32 + v23->f0x0_64;
            return (v26 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v6 == v26);
        }
    }
    v26 = 0;
    return (v26 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v6 == v26);
}
