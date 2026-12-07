#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/task/ai_140e4f330.h"
#include "americas/src/sub_story/game/task/ai_140e4f3f0.h"
#include "americas/src/sub_story/game/peds/peds_140e4f470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14571b520.h"

void sub_140e4f0e0(void)
{
    uint64_t v1, v2, v3, v12, v25;
    uint32_t v4, v6, v8, v9, v11, v15, v17, v18;
    struct s_140e4f0e0_32 *v5;
    void *v7, *v10, *v13;
    struct s_140e4f0e0_33 *v14;
    struct s_140e4f0e0_34 *v16;
    int32_t v19;
    uint8_t v20, v22;
    struct s_140e4f3f0_0 *v21;
    struct s_140e4f0e0_35 *v23;
    struct s_140e4f0e0_36 *v24;
    uint64_t local_48;

    sub_140004b40(&g_147c33280);
    if (*(uint32_u *)&g_149999bf4 != 0) {
        v1 = 12;
        v2 = 0;
        do {
            v3 = *(uint64_u *)&g_149999bf8 + v1;
            v4 = *(uint32_u *)(v3 - 12);
            if (v4 == 0x1ffff) goto continue_b16;
            v5 = *(ptr_u *)&g_14abb6918;
            v6 = v4 & 0x1ffff;
            v7 = (void *)v5->f0x28_64;
            v8 = v5->f0x30_32;
            v9 = *(uint32_u *)(v7 + ((uint64_t)v6 << 2));
            if ((~v9 & v8) != 0) goto continue_b16;
            if ((v9 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b16;
            v10 = (void *)v5->f0x0_64;
            if (v10 == NULL) goto continue_b16;
            v11 = v5->f0x8_32;
            v12 = v6 * v11 + (uint64_t)v10;
            v13 = (void *)(v12 + 156);
            v14 = (struct s_140e4f0e0_33 *)sub_140d01e10(*(uint32_u *)v13);
            if (v14 == NULL) goto continue_b16;
            v15 = *(uint32_u *)(v3 - 8);
            local_48 = v2;
            if (v15 == 0x1ffff) {
                v16 = NULL;
            } else {
                v17 = v15 & 0x1ffff;
                v18 = *(uint32_u *)(v7 + ((uint64_t)v17 << 2));
                if ((~v18 & v8) != 0) {
                    v16 = NULL;
                } else if ((v18 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                    v16 = NULL;
                } else {
                    v16 = v10 + v11 * v17;
                }
            }
            v19 = *(uint32_u *)(v3 - 4);
            v20 = *(uint8_t *)v3;
            v14->f0x10_32 = v14->f0x10_32 & 0xffffbfff;
            v14->f0x5dd8_8 = 0;
            if ((int32_t)v14->f0x5f84_32 <= 2 && v19 > 2) {
                sub_14571b520(v14);
            }
            sub_140e4f470(v14, (uint32_t)v19, v16, 1);
            v21 = (struct s_140e4f3f0_0 *)sub_140e4f330(*(uint32_u *)v13, 0, 0);
            if (v20 != 0) {
                if (v21 == NULL) {
                    if (v16 == NULL) {
                        v22 = 0;
                    } else {
                        v23 = (struct s_140e4f0e0_35 *)sub_144da10f0(v16->f0x9c_32);
                        if (v23 == NULL) {
                            v22 = 0;
                        } else {
                            v24 = (struct s_140e4f0e0_36 *)sub_144f3ea40(v23->f0x650_64, 82);
                            if (v24 == NULL) {
                                v22 = 0;
                            } else {
                                v22 = sub_144f3a220(v24->f0x450_32) == v12;
                            }
                        }
                    }
                } else {
                    v22 = 1;
                }
                v14->f0x5ec1_8 = v22;
                v14->f0x5db0_32 = (uint32_t)sub_144fd53c0();
            }
            if (v21 != NULL) {
                sub_140e4f3f0(v21, (uint32_t)v19);
            }
        continue_b16:
            v2 = v2 + 1;
            v1 = v1 + 16;
        } while (v2 < *(uint32_u *)&g_149999bf4);
    }
    *(uint32_u *)&g_149999bf4 = 0;
    v25 = *(uint64_u *)&g_149999bf8;
    if (v25 != (uint64_t)&g_149999c00 && v25 != 0) {
        sub_144d9c130(v25);
    }
    *(ptr_u *)&g_149999bf8 = (void *)&g_149999c00;
    *(uint32_u *)&g_149999bf0 = 8;
    sub_144d9dab0(&g_147c33280); return;
}
