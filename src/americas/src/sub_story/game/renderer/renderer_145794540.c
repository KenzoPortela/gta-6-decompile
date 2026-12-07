#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145794540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/renderer/renderer_14164f6c0.h"
#include "americas/src/sub_story/game/peds/peds_143013bf0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t sub_145794540(struct s_145794540_0 *a1, struct s_145794540_1 *a2)
{
    struct s_145794540_32 *rbx;
    struct s_145794540_32 *v1;
    struct s_145794540_33 *v2;
    uint64_t v3, v4, v7, v8, v10;
    uint8_t v5, v6;
    uint32_t v9, v13, v14, v15, v16;
    uint16_t v11, v12;

    v1 = (struct s_145794540_32 *)sub_144f3a220(a1->f0x100_32);
    if (v1 != NULL) {
        v2 = (struct s_145794540_33 *)sub_144f3a220(a2->f0x100_32);
        if (v2 == NULL) {
            rbx = v1;
        } else {
            v3 = sub_144e238f0(v1->f0x9c_32);
            v4 = (uint32_t)v3;
            v5 = (uint8_t)sub_144e238f0(v2->f0x9c_32);
            if (v5 == 0 && (uint8_t)v3 != 0) {
                return (v4 & 0xffffffffffffff00) | 1;
            }
            v6 = (uint8_t)v3 | (v5 ^ 1);
            if (v6 != 1) {
                return 0;
            }
            rbx = (struct s_145794540_32 *)((v4 & 0xffffffffffffff00) | v6);
        }
    }
    v7 = VCALL(a1, 3)(a1);
    v8 = VCALL(a2, 3)(a2);
    v9 = ((uint64_t)rbx & 0xffffffffffffff00) | 1;
    if ((int32_t)v7 > (int32_t)v8) {
        return v9;
    }
    v10 = VCALL(a1, 3)(a1);
    if ((uint32_t)v10 != ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2)) {
        return 0;
    }
    v11 = a1->f0x158_16;
    v12 = a2->f0x158_16;
    if (v11 > v12) {
        return v9;
    }
    if (v11 != v12) {
        return 0;
    }
    v13 = a1->f0x118_32;
    if ((uint8_t)sub_143013d60(v13, a1->f0x130_32) != 0) {
        v14 = a2->f0x118_32;
        if ((uint8_t)sub_143013d60(v14, a2->f0x130_32) == 0) {
            return v9;
        }
        if (sub_1405e46f0(v13) != 0) {
            if (sub_1405e46f0(v14) == 0) {
                return v9;
            }
            if (sub_1405e46f0(v14) != 0) {
                v15 = *(uint32_u *)(a2->f0x150_64 + 12);
                if ((uint8_t)sub_1406618e0(v15, 3) == 0) {
                    v16 = *(uint32_u *)(a1->f0x150_64 + 12);
                    if ((uint8_t)sub_1406618e0(v16, 3) != 0) {
                        return v9;
                    }
                    if ((uint8_t)sub_1406618e0(v16, 2) != 0) {
                        return v9;
                    }
                    if ((uint8_t)sub_1406618e0(v16, 5) != 0) {
                        if ((uint8_t)sub_1406618e0(v15, 5) == 0) {
                            return v9;
                        }
                    }
                }
            }
        }
    }
    if ((a1->f0xe2_8 & 2) != 0 && (a2->f0xe2_8 & 2) == 0) {
        return v9;
    }
    if ((uint8_t)sub_14164f6c0(v13, a2->f0x118_32) == 0) {
        return 0;
    }
    return sub_144e3f230(a1->f0xc4_32, a2->f0xc4_32);
}
