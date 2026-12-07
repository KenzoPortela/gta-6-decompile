#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14552e9e0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed86d0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"

void sub_14552e9e0(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v15, v17, v19;
    struct s_14552e9e0_33 *v3;
    uint16_t v5, v20;
    struct s_14552e9e0_34 *v6;
    int16_t v7, v10, v14, v16;
    struct s_14552e9e0_35 *v8;
    void *v9, *v12, *v13;
    struct s_14552e9e0_36 *v11;
    uint8_t v18;

    *(uint8_t *)a2 = 0;
    *(uint8_t *)a3 = 0;
    v1 = (uint32_t)a1 >> 16;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a1 >> 16)) {
        return;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint64_u *)(v3->f0x0_64 + 176);
    if (v4 != (uint64_t)sub_144f6f700) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v4))(v3, v1)   == 0) {
            return;
        }
    }
    if (v3->f0x170_64 == 0) {
        return;
    }
    v5 = (uint16_t)sub_140193d70(v3, a1, 1);
    if (v5 != 0xffff) {
        v6 = (struct s_14552e9e0_34 *)v3->f0x1a8_64;
        v7 = *(uint16_u *)(v6->f0x28_64 + ((uint32_t)((uint64_t)v5 * 5) << 4) + 72);
        if (v7 != -1) {
            v8 = (struct s_14552e9e0_35 *)v3->f0x170_64;
            v9 = (void *)v8->f0x180_64;
            v10 = *(uint16_u *)(v9 + ((uint64_t)(uint32_t)v7 << 1));
            if (v10 != -1) {
                *(uint8_t *)a2 = 0.0f > *(float_u *)(v8->f0x158_64 + (uint64_t)(uint32_t)v10 * 24);
                *(uint8_t *)a3 = 0;
                v11 = (struct s_14552e9e0_36 *)v8->f0x100_64;
                v12 = (void *)v6->f0x20_64;
                v13 = *(ptr_u *)(v11->f0x1a8_64 + 32);
                v14 = v7;
                do {
                    v15 = (int64_t)v14 * 112;
                    v16 = *(uint16_u *)(v13 + v15 + 22);
                    if (v16 == -1) {
                        v17 = sub_144ed86d0(v11);
                        v18 = (uint8_t)v17 ^ 1;
                    } else {
                        v19 = (uint32_t)v16;
                        v18 = *(uint16_u *)(v9 + (v19 << 1)) == 0xffff;
                    }
                    *(uint8_t *)a3 = v18;
                    v20 = *(uint16_u *)(v12 + v15 + 22);
                    if (v20 == 0xffff) {
                        return;
                    }
                    v14 = v20;
                } while (v18 == 0);
                return;
            }
        }
    }
    *(uint8_t *)a2 = 0;
    *(uint8_t *)a3 = 1;
    return;
}
