#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201a560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_140300360.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/stats/stats_140d8aa30.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/streaming/streaming_141a61f30.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/renderer/renderer_145d26630.h"

int32_t sub_14201a560(struct class_1463fc300 *a1)
{
    uint64_t r15;
    uint64_t rbp;
    struct s_14201a560_32 *rbx;
    struct s_14201a560_33 *v1;
    uint64_t v2, v3, v12, v13, v16, v17, v18;
    void *v4;
    struct s_14201a560_34 *v5;
    int32_t v6, v8;
    int64_t v7;
    struct s_14201a560_36 *v9;
    uint8_t v10, v14, v15;
    struct s_14201a560_37 *v11;
    uint128_t v19;
    struct s_14134c740_0 *v20;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_14201a560_33 *)a1->f0x10_64;
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
        return 0;
    }
    v2 = sub_1454c5750(a1);
    local_50 = v2;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)local_50;
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0x9b3abb7d);
    }
    v5 = (struct s_14201a560_34 *)sub_144fbf8e0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v5 != NULL) {
        v6 = v5->f0x1c_32;
        if (v6 >= 1) {
            v7 = 0;
            rbp = 0;
            v8 = v6;
            do {
                rbx = *(ptr_u *)(v5->f0x20_64 + (v7 << 3));
                if (rbx == NULL) goto continue_b11;
                v9 = *(ptr_u *)(rbx->f0x10_64 + 40);
                if (v9 != NULL) {
                    sub_140e29250(v9->f0x8_32, &local_44);
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_140dcf0f0(local_44));
                    sub_140e29250(*(uint32_u *)(*(uint64_u *)(rbx->f0x10_64 + 40) + 8), &local_48);
                    rbp = (rbp & 0xffffffffffffff00) | ((uint8_t)rbp | (uint8_t)sub_141315fd0(local_48));
                    v8 = v5->f0x1c_32;
                }
            continue_b11:
                v7 = v7 + 1;
            } while (v7 < v8);
            if ((((uint8_t)v3 | (uint8_t)rbp) & 1) == 0) {
                return 0;
            }
            r15 = (uint64_t)&local_44;
            v10 = ((uint8_t)v3 ^ 1) | (uint8_t)rbp;
            goto L_b15;
        }
    }
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    v3 = (v3 & 0xffffffffffffff00) | 1;
    v10 = 0;
L_b15:
    v11 = (struct s_14201a560_37 *)sub_140d6b730(v1->f0x9c_32, 0, 0);
    if (v11 == NULL) {
        v12 = 0;
        return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & (uint8_t)rbp);
    }
    if ((uint8_t)sub_140300360(v11) == 0) {
        v12 = 0;
    } else {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((v11->f0x538_8 & 8) == 0) {
            v12 = 1;
            return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & (uint8_t)rbp);
        }
        v12 = 1;
    }
    if (v11->f0x550_32 != 2) {
        v13 = sub_140704870(v1, 1, 0);
        v14 = v13;
        if (v11->f0x550_32 == 1) {
            v15 = 1;
        } else {
            v16 = sub_140704870(v1, 0, 0);
            v12 = (v12 & 0xffffffffffffff00) | 1;
            if (((uint8_t)v13 | (uint8_t)v16) != 1) {
                rbp = 0;
                return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & (uint8_t)rbp);
            }
            v15 = v16;
            rbp = 0;
        }
    } else {
        v15 = (uint8_t)sub_140704870(v1, 0, 0);
        v14 = 1;
    }
    if ((v15 & v14) == 0) {
        if (((uint8_t)v3 & v10 & 1) == 0) {
            v10 = ((uint8_t)v3 ^ 1) & v10;
            goto L_b25;
        }
    }
    if ((uint8_t)sub_1424b8bc0(v1->f0x9c_32, local_50, 0, 0) != 0) {
        v17 = sub_1430771b0(v11, local_50);
        v12 = (v12 & 0xffffffffffffff00) | 1;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)v17 != 0) {
            return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & (uint8_t)rbp);
        }
    }
    if ((uint8_t)sub_141a61f30(v11) == 0) {
        sub_14308bcc0(v11, 0);
        v12 = (v12 & 0xffffffffffffff00) | 1;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & (uint8_t)rbp);
    }
L_b25:
    if ((uint8_t)sub_140d8aa30(v11, 0) == 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_141a61f30)(v11, 0)   == 0) {
            if (((uint8_t)v3 & v14) != 1) {
                if ((v15 & v10) != 1) {
                    v12 = 0;
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & (uint8_t)rbp);
                }
                v18 = 2;
                v19 = 0xbf800000;
            } else {
                v18 = 1;
                v19 = 0xbf800000;
            }
            sub_1430846b0(v11, v18, 0, v19);
            v12 = (v12 & 0xffffffffffffff00) | 1;
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & (uint8_t)rbp);
        }
    }
    v20 = (struct s_14134c740_0 *)sub_145d26630(v1, 3);
    if (v20 == NULL) {
        v12 = (v12 & 0xffffffffffffff00) | 1;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & (uint8_t)rbp);
    }
    v12 = (v12 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_14134c740(v20, 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0) != 0) {
        sub_142f85410(v20, 19);
    }
    rbp = (rbp & 0xffffffffffffff00) | 1;
    return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & (uint8_t)rbp);
}
