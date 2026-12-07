#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145005fa0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404b3bf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140624ce0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/renderer/renderer_1450061f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145006230.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"
#include "americas/src/sub_story/game/script/script_14520a650.h"
#include "americas/src/sub_story/game/script/script_14520aef0.h"
#include "americas/src/sub_story/game/task/ai_145368940.h"

int32_t class_1465f9850::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint64_t v1, v5, v8, v10, v11, v16;
    uint32_t v2, v3, v7, v15;
    void *v4, *v12, *v14, *v18;
    struct s_145005fa0_32 *v6;
    struct s_145005fa0_34 *v9;
    bool v13;
    struct s_145005fa0_33 *v17;

    v1 = a5;
    v2 = (uint32_t)((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = (void *)this->f0x18_64;
        v5 = (uint32_t)this->f0xfc_16 & 0x1ff;
        sub_14520a7f0(this);
        v6 = (struct s_145005fa0_32 *)this->f0x100_64;
        if (v6 != NULL) {
            if ((~this->f0x7f_8 & 0x1f) == 0) {
                v7 = v6->f0x34_32;
                if (v7 != 0) {
                    ((struct class_1465f9120 *)(this))->sub_140624ce0(((struct s_14534a210_0 *)(sub_14520aef0(v7))));
                    v6 = (struct s_145005fa0_32 *)this->f0x100_64;
                }
            }
            if (v6->f0x57_8 != 0) {
                v8 = 0;
                for (;;) {
                    v9 = (struct s_145005fa0_34 *)sub_145046be0(((struct s_1404a5170_0 *)(this)));
                    if (v9 != NULL) {
                        v10 = v8 << 3;
                        v11 = VCALL(v9, 20)(v9, *(uint32_u *)(((char *)((void *)v6)) + v10 + 88), 0);
                        v6 = (struct s_145005fa0_32 *)this->f0x100_64;
                        if (v11 == 0) {
                            v12 = ((char *)((void *)v6)) + v10;
                            sub_1404b3bf0(v9, *(uint32_u *)(((char *)(v12)) + 88), this, *(uint32_u *)(((char *)(v12)) + 92), 0);
                            v6 = (struct s_145005fa0_32 *)this->f0x100_64;
                        }
                    }
                    v8 = v8 + 1;
                    if (v8 >= v6->f0x57_8) break;
                }
            }
        }
        v13 = (this->f0x38_64 & 0xc000000000) == 0x4000000000;
        this->f0x250_8 = v13;
        if (v13) {
            this->vt->vf23(this, a4);
            this->f0xf9_8 = this->f0xf9_8 | 4;
        }
        v14 = ((char *)(v4)) + v5;
        v15 = (uint32_t)sub_144e66270(*(uint32_u *)v14);
        if (v15 == 0 || v15 == 0xe38fcf16) {
            v3 = 0;
        } else {
            v16 = *(uint64_u *)v14;
            v17 = (struct s_145005fa0_33 *)sub_1450061f0(v16, ((struct class_1465f9120 *)(this)), a3, ((struct s_1411a4eb0_3 *)(a4)), v1);
            if (v17 == NULL) {
                v3 = sub_145368940(((struct s_144dd3390_0 *)(sub_144ddb100(1))), v16) != 0 ? (uint32_t)1 : 15;
            } else {
                sub_144ed3190(this, 0, v17);
                if ((v17->f0xf9_8 & 1) != 0) {
                    if (v17->f0x9e_16 != 0 || v17->f0x8c_16 != 0 || v17->f0x84_32 != 0) {
                        v3 = 0;
                    } else {
                        sub_144dde560(v17);
                        v3 = 0;
                    }
                } else {
                    v3 = 0;
                }
            }
        }
        if (this->f0x250_8 == 0 && this->f0x100_64 == 0 && this->f0xb4_16 != 0xffff) {
            v18 = *(ptr_u *)&g_14ab73aa0;
            if (v18 != NULL && *(uint64_u *)(((char *)(v18)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) != 0) {
                sub_145006230(this);
            }
        }
    }
    return v3;
}
