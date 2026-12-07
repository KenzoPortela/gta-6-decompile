#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1450681d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void *sub_1450681d0(struct s_144ef66b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    struct s_1450681d0_32 *v4;
    struct s_1450681d0_33 *v5;
    struct s_1450681d0_34 *v6;
    void *v7;

    v1 = a3;
    v2 = sub_1450e1520(a2);
    if (v2 == 0) {
        v3 = sub_144ef66b0(a1);
        return sub_1401a1810((uint32_t)v3);
    }
    if (((uint64_t)1551 >> (v1 & 0x3f)) & 1) {
        v4 = (struct s_1450681d0_32 *)(v2 + (int64_t)*(int32_u *)(g_14670ec90 + (v1 << 2)) * 40 + 136);
    } else {
        v4 = (struct s_1450681d0_32 *)&g_14ab6c948;
    }
    v5 = (struct s_1450681d0_33 *)v4->f0x8_64;
    if (v5 != NULL) {
        v6 = (struct s_1450681d0_34 *)v5->f0x20_64;
        if (v6 != NULL) {
            v7 = (void *)v6->f0x28_64;
            if (v7 != NULL) {
                return v7;
            }
        }
    }
    v3 = sub_144ef66b0(a1);
    return sub_1401a1810((uint32_t)v3);
}
