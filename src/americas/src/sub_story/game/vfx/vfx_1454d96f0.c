#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d96f0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140395890.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/camera/camera_141c943b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cb50.h"

void sub_1454d96f0(void)
{
    void *v1, *v3, *v4, *v6, *v8;
    uint64_t v2;
    struct s_1454d96f0_32 *v5;
    float v7, v9, v10, v11, v12, v14;
    bool v13;

    v1 = *(ptr_u *)&g_1492c7330;
    v2 = 0;
    do {
        v3 = v1 + v2;
        v4 = v3 + 36;
        if (*(uint8_t *)v4 != 1) goto continue_b2;
        v5 = (struct s_1454d96f0_32 *)sub_140395890(*(uint64_u *)(v3 + 24), *(uint32_u *)(v3 + 32));
        if (v5 == NULL) goto continue_b2;
        v6 = v3 + 20;
        v7 = f32_max_x86(0.0f, f32_fma(-v5->f0x10_f32, *(float_u *)&g_14abbef4c, *(float_u *)v6));
        *(float_u *)v6 = v7;
        v8 = v3 + 16;
        v9 = *(float_u *)v8;
        v10 = *(float_u *)&g_14a943774;
        if (!(v7 > v9)) {
            if (!(v9 > v7)) {
                v11 = v9;
                goto L_b9;
            }
            v12 = f32_fma(v10, -0.1f, v9);
            v11 = v12;
            v13 = !(v7 > v12);
        } else {
            v14 = f32_fma(v10, 0.1f, v9);
            v11 = v14;
            v13 = !(v14 > v7);
        }
        *(float_u *)v8 = v11;
        if (!v13) {
            *(float_u *)v8 = v7;
            v11 = v7;
        }
    L_b9:
        if (!(v11 > v5->f0x18_f32)) {
            if (!(v11 > 0.0f)) {
                *(uint8_t *)v4 = 0;
                *(uint64_u *)v8 = 0;
            }
        } else {
            sub_14335cb50(v3);
            v1 = *(ptr_u *)&g_1492c7330;
        }
    continue_b2:
        v2 = v2 + 48;
    } while (v2 != 1536);
    return;
}
