#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406b0af0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"

int32_t sub_1406b0af0(struct class_1465f7b50 *a1, struct s_1406b0af0_1 *a2)
{
    uint64_t v1, v3, v4, v14, v19;
    uint32_t v2, v8, v10, v15;
    uint16_t v5, v12, v13, v16;
    void *v6, *v7, *v11, *v17;
    struct s_1406b0af0_32 *v9;
    struct s_145006910_0 *v18;
    uint8_t local_48[8];
    uint32_t local_40;
    uint32_t local_38;

    v1 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(a2, local_48);
    if (*(uint32_u *)local_48 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_48 = v1 | 0xffffffff00000000;
        sub_145213ee0(local_48, &local_38);
        v2 = local_38;
        sub_145213ee0(a2, &local_40);
        if (v2 != local_40) goto L_b2;
    }
    v3 = a1->f0x18_64 + ((uint32_t)a1->f0xfc_16 & 0x1ff);
    v4 = sub_144e66270(*(uint32_u *)v3);
    if ((uint32_t)v4 != 0 && (uint32_t)v4 != 0xe38fcf16) {
        sub_145213fe0((uint8_t)*(uint32_u *)v3, 0xffffffff, local_48);
        a2->f0x0_64 = *(uint64_u *)local_48;
        v4 = (uint32_t)v4;
    } else {
        v5 = a1->f0xe0_16;
        if (v5 != 0xffff) {
            v6 = *(ptr_u *)&g_14ab73aa0;
            if (v6 != NULL) {
                v7 = *(ptr_u *)(v6 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
                if (v7 != NULL) {
                    v8 = *(uint32_u *)&g_14ab73a88;
                    v9 = v7 + v5 * v8;
                    v10 = v8;
                    do {
                        v11 = (void *)v9->f0x18_64;
                        if (v11 == NULL || *(uint8_t *)v11 != 48) {
                            v12 = v9->f0xe0_16;
                            if (((v6 == NULL) | (v12 == 0xffff)) != 0) break;
                            v13 = v12;
                        } else {
                            v14 = (uint64_t)v11 + ((uint32_t)v9->f0xfc_16 & 0x1ff) + 8;
                            v15 = (uint32_t)sub_144e66270(*(uint32_u *)v14);
                            if (v15 != 0 && v15 != 0xe38fcf16) {
                                sub_145213fe0((uint8_t)*(uint32_u *)v14, 0xffffffff, local_48);
                                a2->f0x0_64 = *(uint64_u *)local_48;
                                v4 = (uint32_t)v4;
                                break;
                            }
                            v16 = v9->f0xe0_16;
                            v4 = (uint32_t)v4;
                            if (v16 == 0xffff) break;
                            v6 = *(ptr_u *)&g_14ab73aa0;
                            if (v6 == NULL) break;
                            v13 = v16;
                            v10 = *(uint32_u *)&g_14ab73a88;
                        }
                        v17 = *(ptr_u *)(v6 + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ab8);
                        v9 = v17 + v13 * v10;
                    } while (v17 != NULL);
                }
            }
        }
    }
    if ((uint32_t)v4 != 0) {
        if ((uint32_t)v4 != 0xe38fcf16) {
            return 0;
        }
    }
L_b2:
    v18 = (struct s_145006910_0 *)sub_144ddb100(1);
    v19 = sub_145006910(v18, a2->f0x0_64);
    return v19 != a1->f0x18_64 ? (uint32_t)0 : 15;
}
