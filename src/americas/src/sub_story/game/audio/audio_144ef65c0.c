#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_144ef6690.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void *sub_144ef65c0(struct s_144ef66b0_0 *a1, uint32_t a2, int32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    struct s_144ef65c0_32 *v3;
    struct s_144ef65c0_33 *v4;
    struct s_144ef65c0_35 *v5;
    struct s_144ef65c0_36 *v6;
    void *v7;
    struct s_144ef65c0_34 *v8;
    struct s_144ef65c0_37 *v9;

    v1 = a5;
    v2 = sub_1450e1520(a2);
    if (v2 == 0) {
        return NULL;
    }
    if (a3 < 2) {
        v3 = (struct s_144ef65c0_32 *)sub_144ef6690(a1);
    } else {
        v3 = NULL;
    }
    if (a3 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)a3 & 0x3f)) & 1) == 0) {
        v4 = (struct s_144ef65c0_33 *)&g_14ab6c948;
    } else {
        v4 = (struct s_144ef65c0_33 *)(v2 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)a3 << 2)) * 40 + 136);
    }
    if (a4 != 0) {
        v5 = (struct s_144ef65c0_35 *)v4->f0x8_64;
        if (v5 != NULL) {
            v6 = (struct s_144ef65c0_36 *)v5->f0x20_64;
            if (v6 != NULL) {
                v7 = (void *)v6->f0x28_64;
                if (v7 != NULL) {
                    return v7;
                }
            }
        }
        if (v3 != NULL) {
            return (void *)v3->f0x28_64;
        }
    }
    if (v1 == 0) {
        return NULL;
    }
    v8 = (struct s_144ef65c0_34 *)v4->f0x0_64;
    if (v8 != NULL) {
        v9 = (struct s_144ef65c0_37 *)v8->f0x20_64;
        if (v9 != NULL) {
            v7 = (void *)v9->f0x28_64;
            if (v7 != NULL) {
                return v7;
            }
        }
    }
    if (v3 != NULL) {
        return (void *)v3->f0x28_64;
    }
    return NULL;
}
