#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141f9f420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/system/system_140327dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/scene/scene_141b395c0.h"
#include "americas/src/sub_story/game/scene/scene_141b39710.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"

int32_t class_146211010::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1, v2, v7, v9, v10;
    struct s_141f9f420_32 *v3;
    uint16_t v4;
    struct s_141f9f420_34 *v5;
    uint8_t v6;
    struct s_141f9f420_35 *v8;
    bool v11;
    uint64_t v12, v14;
    void *v13;
    struct s_141f9f420_36 *v15;
    struct s_141f9f420_37 *v16;
    struct s_1406b8d70_0 *v17;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v1) != 0) {
        v2 = 9;
    } else {
        if ((uint8_t)sub_144e52850(v1) != 0) {
            return 61;
        }
        v3 = (struct s_141f9f420_32 *)sub_144dd7540(v1);
        if (v3 == NULL) {
            return 100;
        }
        if ((v3->f0x10_8 & 0x20) == 0) {
            return 100;
        }
        v4 = *(uint32_u *)(sub_144e59150(v1) + 60);
        if (((uint8_t)v4 & 1) != 0) {
            v2 = 56;
        } else if ((v4 >> 10) & 1) {
            v2 = 101;
        } else if ((v4 >> 11) & 1) {
            v2 = 62;
        } else {
            if ((uint8_t)sub_14501bf10(v3) != 0) {
                v5 = (struct s_141f9f420_34 *)v3->f0x898_64;
                if (v5 != NULL) {
                    v6 = v5->f0xfa_8;
                    if (v6 <= 14 && ((uint32_t)0x7002 >> ((uint32_t)v6 & 0x1f)) & 1) {
                        return 102;
                    }
                }
            }
            v7 = this->f0xbc_32;
            if (v7 == 0x1ffff) {
                return 104;
            }
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) != 0) {
                return 104;
            }
            v11 = (v10 & 0x7fe0000) != (v7 & 0xfffe0000);
            if (v11) {
                return 104;
            }
            v12 = v8->f0x8_32 * v9 + v8->f0x0_64;
            v2 = (uint32_t)(v12 != (uint64_t)a2) + 103;
            if (v12 == (uint64_t)a2 || v11) {
                return v2;
            }
            v13 = (void *)v8->f0x0_64;
            if (v13 == NULL) {
                return 104;
            }
            v14 = v9 * v8->f0x8_32;
            v15 = (struct s_141f9f420_36 *)sub_1451e6790(v1);
            if (v15 != NULL) {
                v16 = (struct s_141f9f420_37 *)sub_140327dc0(((struct s_140327dc0_0 *)(v15->f0x10_64)));
                if (v16 != NULL) {
                    if ((uint8_t)sub_141b39710(((struct class_1462e6510 *)(v16->f0x8_64)), v16->f0x1c_32) != 0) {
                        if ((uint32_t)sub_144dc06c0(v16->f0x30_32) < 3001) {
                            return 494;
                        }
                    }
                }
            }
            v17 = (struct s_1406b8d70_0 *)sub_144fab120(*(uint32_u *)(((char *)(v13)) + v14 + 156));
            if (v17 != NULL) {
                if (*(uint8_t *)(((char *)(sub_1406b8d70(v17))) + 92) != 0) {
                    return 445;
                }
            }
            v2 = 1;
        }
    }
    return v2;
}
