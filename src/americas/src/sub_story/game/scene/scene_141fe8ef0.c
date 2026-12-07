#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe8ef0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_14074f120.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

int32_t sub_141fe8ef0(void)
{
    uint64_t rsi;
    struct class_146194cc0 *v1;
    struct s_141fe8ef0_32 *v2;
    uint32_t v3, v10, v14;
    struct class_146194cc0 *v4;
    struct s_141fe8ef0_34 *v5;
    uint64_t v6, v8, v9, v12;
    void *v7;
    struct s_141fe8ef0_35 *v11;
    uint16_t v13;
    uint32_t local_14;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    v2 = (struct s_141fe8ef0_32 *)v1->vt->vf9(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2->f0x37c_8 != 1) {
        return v3;
    }
    v4 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    if (*(uint8_t *)(v4->vt->vf9(v4)   + 899) != 1) {
        return v3;
    }
    v5 = *(ptr_u *)&g_14ab56e38;
    if (v5 != NULL) {
        v6 = sub_144ef6280(v5->f0x9c_32);
        if (v6 != 0) {
            if ((*(uint8_t *)(v6 + 109) & 1) != 0 || (*(uint8_t *)(v6 + 249) & 1) != 0) {
                return v3;
            }
        }
    }
    if (*(uint16_u *)&g_147efccc8 == 0) {
        v3 = 0;
    } else {
        v7 = *(ptr_u *)&g_147efccc0;
        v8 = 0;
        do {
            v9 = v8 << 2;
            sub_1454bfed0(&local_14, *(uint32_u *)(v7 + v9));
            v10 = local_14;
            if (v10 == 0) {
                v7 = *(ptr_u *)&g_147efccc0;
            } else {
                v11 = (struct s_141fe8ef0_35 *)sub_144f61f30(v10);
                if (v11 == NULL) {
                    v7 = *(ptr_u *)&g_147efccc0;
                } else {
                    v7 = *(ptr_u *)&g_147efccc0;
                    if (v11->f0x344_8 != 7) {
                        v12 = *(uint16_u *)&g_147efccc8;
                        v13 = v12;
                        goto continue_b15;
                    }
                }
            }
            v14 = *(uint32_u *)&g_147efccc8 - 1;
            v12 = (uint16_t)v14;
            *(uint16_u *)&g_147efccc8 = v14;
            *(uint32_u *)(v7 + v9) = *(uint32_u *)(v7 + (v12 << 2));
            v13 = v14;
        continue_b15:
            v8 = v8 + 1;
        } while (v8 < v12);
        v3 = ((uint64_t)&local_14 & 0xffffffffffffff00) | (uint8_t)(v13 != 0);
    }
    return v3;
}
