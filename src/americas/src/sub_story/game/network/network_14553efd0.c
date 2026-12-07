#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553efd0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/control/control_14006fc20.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/system/system_1412fe910.h"
#include "americas/src/sub_story/game/network/network_141a4ac60.h"
#include "americas/src/sub_story/game/network/network_141a4b010.h"
#include "americas/src/sub_story/game/network/network_141a4b0a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14553efd0(void)
{
    uint32_t v1, v3, v4, v5, v14, v16;
    void *v2, *v10, *v12;
    uint64_t v6, v7, v8, v9, v15;
    struct s_14553efd0_32 *v11;
    uint8_t v13;
    uint8_t local_45;
    uint32_t local_44;

    sub_140004b40(&g_147895a78);
    v1 = *(uint32_u *)&g_147895a10;
    v2 = *(ptr_u *)&g_147895a18;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        sub_144d9dab0(&g_147895a78); return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    for (;;) {
        v10 = v2 + v9;
        v11 = *(ptr_u *)(v10 + 8);
        v12 = (void *)v11 + 80;
        sub_1400fd6e0(v12);
        if ((~v11->f0x39_8 & v11->f0x38_8 & 2) != 0) {
            if ((uint8_t)sub_141a4ac60(v11) != 0) {
                v11->f0x10_32 = *(uint32_u *)&g_14abbef44;
                v11->f0x39_8 = v11->f0x39_8 | 2;
                if ((uint8_t)sub_14006fc20(v11, 1, 0) != 0) {
                    sub_140522430(v12);
                    goto L_b11;
                }
            }
        }
        if (v11->f0x1c_32 == 0) {
            v13 = v11->f0x39_8;
            v14 = v11->f0x2c_32;
            local_45 = v13;
            local_44 = v14;
            sub_140522430(v12);
            if ((v13 & 2) != 0 && v14 == 0) {
                VCALL(v11, 0)(v11, 1);
                v15 = sub_141a4b010(*(uint32_u *)v10);
                if ((uint32_t)v15 == -1) break;
                sub_141a4b0a0((uint32_t)v15);
                break;
            }
        } else {
            sub_140522430(v12);
        }
    L_b11:
        if (v4 == v3) {
            v16 = v3;
        } else {
            v16 = v4 + 1;
            for (;;) {
                if (v16 >= v3) {
                    if (v16 == v3) {
                        v16 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) break;
                v16 = v16 + 1;
            }
        }
        v9 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4) + 16;
        if (v9 == v8) break;
        v4 = v16;
    }
    sub_144d9dab0(&g_147895a78); return;
}
