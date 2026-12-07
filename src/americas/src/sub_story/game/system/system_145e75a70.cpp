#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145e75a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/scene/scene_1412878e0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/network/network_141b4c060.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"

int32_t class_1466857a0::vf57()
{
    uint64_t v1, v18;
    struct s_145e75a70_32 *v2;
    uint32_t v3, v5, v9, v10, v11, v12;
    struct s_145e75a70_33 *v4;
    struct s_145e75a70_34 *v6;
    bool v7;
    struct s_145e75a70_35 *v8;
    void *v13, *v14;
    uint8_t v15;
    struct s_145e75a70_36 *v16;
    struct s_145e75a70_37 *v17;
    uint8_t local_6c[12];
    uint8_t local_60[32];

    v1 = ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf57();
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    if (this->f0x108_32 != 1) {
        return 0;
    }
    v2 = (struct s_145e75a70_32 *)sub_140383930(this->f0x110_32);
    if (v2 == NULL) {
        v1 = 4;
    } else {
        v3 = v2->f0x9c_32;
        v4 = (struct s_145e75a70_33 *)sub_144e34680(v3);
        if (v4 == NULL) {
            v5 = v3;
        } else {
            if ((uint8_t)sub_141287950(((struct s_140275110_33 *)(v4->f0x10_64))) == 0) {
                this->f0x430_8 = this->f0x430_8 | 4;
                return 1;
            }
            v5 = v2->f0x9c_32;
        }
        v6 = (struct s_145e75a70_34 *)sub_144e68150(v5);
        v7 = v6 == NULL;
        if (!v7) {
            if ((uint8_t)sub_14040ef80(v6->f0x2d8_32, v6->f0x2dc_32) != 0) {
                this->f0x430_8 = this->f0x430_8 | 4;
                return 1;
            }
        }
        if ((this->f0x430_8 & 4) != 0) {
            v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v9 = (uint32_t)(((uint64_t)v2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000;
            *(ptr_u *)local_60 = local_6c;
            *(uint32_u *)local_6c = v10 | v9;
            *(ptr_u *)&local_60[8] = (void *)sub_144885cd0;
            *(ptr_u *)&local_60[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_140242550(local_60);
            this->f0x430_8 = this->f0x430_8 & 0xfb;
        }
        if ((uint32_t)this->sub_141b4c060() == 0) {
            v11 = 0;
        } else {
            v12 = this->f0x414_32;
            if (v12 != 0) {
                v13 = (void *)this->f0x418_64;
                v14 = ((char *)(v13)) + ((uint64_t)v12 << 3);
                v15 = 1;
                for (;;) {
                    v16 = ((struct s_145e75a70_36 *)(*(ptr_u *)v13));
                    if (v16 != NULL) {
                        v17 = (struct s_145e75a70_37 *)v16->f0x8_64;
                        if (v17->f0x10_64 != 0) {
                            if ((uint8_t)sub_140369730(((struct s_1401807d0_0 *)(((char *)((void *)v16)) + 32))) == 0) {
                                sub_144885d40(((struct s_1401807d0_0 *)(local_6c)), v17->f0x10_64, v17->f0x18_32, this);
                                v13 = ((char *)(v13)) + 8;
                                v16->f0x28_32 = *(uint32_u *)&local_6c[8];
                                v16->f0x20_64 = *(uint64_u *)local_6c;
                                if (v13 != v14) {
                                    v15 = 0;
                                    continue;
                                }
                                v11 = 1;
                                goto L_b25;
                            }
                            v18 = sub_1419e4dd0(((struct s_1401807d0_0 *)(((char *)((void *)v16)) + 32)));
                            v15 = (uint8_t)v18 & v15;
                        }
                    }
                    v13 = ((char *)(v13)) + 8;
                    if (v13 == v14) break;
                }
                if ((v15 & 1) == 0) {
                    v11 = 1;
                    goto L_b25;
                }
            }
            if ((uint8_t)this->sub_144885de0() == 0) {
                return 4;
            }
            v11 = 0;
        }
    L_b25:
        if (!v7 && (this->f0x430_32 & 8) != 0) {
            v11 = v6->f0x4ac_32 > 1 ? 1 : v11;
        }
        v1 = v11;
    }
    return v1;
}
