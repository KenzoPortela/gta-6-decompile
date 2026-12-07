#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cc83c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14174ab10.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b0a0.h"
#include "americas/src/sub_story/game/camera/camera_141b8b490.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_1452f7100.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1400016d0_33 *class_14621c380::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_140001440_32 *a4)
{
    uint32_t v1, v5, v7, v8;
    struct s_145cc83c0_33 *v2;
    struct s_145cc83c0_34 *v3;
    void *v4, *v9, *v10;
    struct s_145cc83c0_36 *v6;
    struct s_145524260_1 *v11;

    v1 = this->f0xc4_32;
    v2 = (struct s_145cc83c0_33 *)sub_1452f7100(this->f0xc0_32, v1);
    v3 = (struct s_145cc83c0_34 *)sub_1452f7180(v1);
    if (v2 == NULL) {
        if (v3 == NULL) {
            a3->f0x0_32 = 3;
            goto L_b7;
        }
    } else if (v3 == NULL) {
        if ((uint8_t)sub_140dbc1b0(*(uint32_u *)(v2->f0x10_64 + 28), 0) != 0) goto L_b20;
        a3->f0x0_32 = 3;
        goto L_b7;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (void *)v3->f0x10_64;
    if ((*(uint8_t *)(((char *)(v4)) + 840) & 0x10) == 0 && (*(uint8_t *)(((char *)(v4)) + 849) & 2) == 0 && (*(uint8_t *)(((char *)(v4)) + 866) & 0x18) == 0) {
        a3->f0x0_32 = 3;
        goto L_b7;
    }
L_b20:
    a3->f0x0_32 = 22;
    sub_140886c70(a3, this->f0xc0_32, this->f0xc4_32);
L_b7:
    v5 = this->f0xb8_32;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) == 0) {
            if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                v9 = (void *)v6->f0x0_64;
                if (v9 != NULL) {
                    v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
                    sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288)), ((struct s_1400016d0_33 *)(v10)));
                    a2->f0x16c_8 = a2->f0x16c_8 | 0x80;
                    sub_14185b0a0(a3, ((struct s_1400016d0_33 *)(v10)));
                    if (a4 != NULL) {
                        if (sub_144dd7510(a4->f0x9c_32) == (uint64_t)v10) {
                            a2->f0x16c_8 = a2->f0x16c_8 | 6;
                        }
                    }
                }
            }
        }
    }
    v11 = (struct s_145524260_1 *)sub_141b8b490(this->f0xb8_32);
    if (v11 == NULL) {
        return v11;
    }
    return ((struct s_1400016d0_33 *)(sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 264)), v11)));
}
