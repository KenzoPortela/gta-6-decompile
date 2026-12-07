#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec310.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_14132ff90.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t sub_142fec310(struct s_142fec310_0 *a1, uint32_t a2)
{
    uint64_t v1, v5;
    uint32_t v2, v6, v7;
    struct s_142fec310_32 *v3;
    struct s_142fec310_33 *v4;
    struct s_142fec310_34 *v8;

    if (a2 == 0xa5a66c8f && (a1->f0x160_8 & 1) == 0) {
        return 0;
    }
    v1 = a1->f0x158_64;
    v2 = a1->f0x3a4_32;
    v3 = (struct s_142fec310_32 *)sub_141778f20(v1, v2);
    v4 = (struct s_142fec310_33 *)sub_141778ed0(v1, v2);
    if (v4 != NULL) {
        v4 = (struct s_142fec310_33 *)VCALL(v4, 6)(v4);
        if ((uint32_t)(uint64_t)v4 == 2) {
            if ((a1->f0x155_8 & 1) != 0) {
                v4 = (struct s_142fec310_33 *)sub_1416a4a50(a1);
                if (v4 != NULL) {
                    v4 = (struct s_142fec310_33 *)sub_1450da490(v4->f0x9c_32);
                    if (v4 != NULL) {
                        if (v4->f0x230_64 == 0) {
                            if (v4->f0x248_32 == 0 && v4->f0x260_32 == 0 && v4->f0x278_32 == 0) goto L_b15;
                        }
                        v5 = sub_14132ff90(v4);
                        if ((uint8_t)v5 == 0) {
                            return 0;
                        }
                        if (v3 == NULL) goto L_b18;
                        v6 = v3->f0x100_32;
                        v4 = (struct s_142fec310_33 *)((v5 & 0xffffffffffffff00) | 1);
                        if (!((v6 >> 25) & 1)) {
                            v7 = v6;
                            goto L_b17;
                        }
                        return (uint64_t)v4;
                    }
                }
            }
        }
    }
L_b15:
    if (v3 != NULL) {
        v7 = v3->f0x100_32;
    L_b17:
        if ((v7 >> 24) & 1) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
    }
L_b18:
    v8 = (struct s_142fec310_34 *)sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32);
    if (v8 != NULL) {
        if ((v8->f0x149_8 & 0x40) != 0) {
            return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
