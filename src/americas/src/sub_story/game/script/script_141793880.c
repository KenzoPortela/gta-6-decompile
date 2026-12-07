#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141793880.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140472b90.h"
#include "americas/src/sub_story/game/physics/physics_142125420.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"

void sub_141793880(struct s_140472b90_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    struct s_141793880_33 *v4;
    struct s_141793880_35 *v5;
    uint16_t v6;

    v1 = (uint32_t)a2;
    v2 = (uint64_t)a1 + (v1 << 3) + 24;
    if ((*(uint64_u *)v2 & 0xffffffffffff) == (a3 & 0xffffffffffff)) {
        return;
    }
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v3 + 8) == (uint16_t)(a3 >> 16)) {
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            v5 = *(ptr_u *)(v4->f0x8_64 + 32);
            if (v5 != NULL) {
                if ((uint16_t)(a3 >> 32) == 0xfffe || v5->f0x10_8 != 6) goto L_b13;
                v6 = (uint16_t)sub_1403dc2f0(v4, (uint16_t)(uint32_t)(a3 >> 32));
                if (v6 != 0xffff && v6 < v5->f0x9a_16) {
                    if ((uint32_t)a3 == 0) {
                        a2 = v1;
                        goto L_b13;
                    }
                    if (*(uint64_u *)(v5->f0x70_64 + ((uint64_t)v6 << 3)) != 0) {
                        a2 = v1;
                        goto L_b13;
                    }
                    return;
                }
                a2 = v1;
            }
        }
    }
    if ((uint32_t)a3 != 0) {
        return;
    }
L_b13:
    sub_142125420(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1, (uint32_t)a2);
    *(uint64_u *)v2 = a3;
    sub_140472b90(a1, (uint32_t)a2);
    sub_14517f350(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1); return;
}
