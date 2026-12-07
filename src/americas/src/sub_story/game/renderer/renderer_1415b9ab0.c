#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/network/network_145097580.h"

int8_t sub_1415b9ab0(struct s_144ef66b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8)
{
    uint8_t v1, v2, v3;
    struct s_1415b9ab0_32 *v4, *v5;
    struct s_1415b9ab0_33 *v6;
    struct s_1415b9ab0_34 *v7;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    v4 = (struct s_1415b9ab0_32 *)a8;
    if (v4 == NULL) {
        v4 = (struct s_1415b9ab0_32 *)sub_144ef65c0(a1, a2, a3, v3, v3 ^ 1);
        if (v4 == NULL) {
            return 0;
        }
    }
    v5 = (struct s_1415b9ab0_32 *)v4->f0x10_64;
    if ((v5->f0x34f_8 & 0x20) != 0) {
        return 0;
    }
    if (a4 != 0xa00fc1e4) {
        if ((int8_t)v5->f0x351_8 < 0) {
            return 0;
        }
        if (a4 == 0) goto L_1415b9b19;
    }
    if (v5->f0x2c_32 != a4) {
        return 0;
    }
L_1415b9b19:
    if (v3 == 0) {
        v6 = (struct s_1415b9ab0_33 *)sub_145097580(a2, a3);
        if (v6 != NULL) {
            v7 = (struct s_1415b9ab0_34 *)v6->f0x340_64;
            if (v7 != NULL && (v7->f0x34_8 & 1) == 0) {
                return 0;
            }
        }
    }
    if (v2 != 0 && (*(uint8_t *)(v4->f0x10_64 + 841) & 4) != 0) {
        return 0;
    }
    if (v1 != 0) {
        v4 = (struct s_1415b9ab0_32 *)v4->f0x10_64;
        if ((v4->f0x349_8 & 4) == 0) {
            return 0;
        }
    }
    return 1;
}
