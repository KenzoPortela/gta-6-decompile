#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14207dbb0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/scene/scene_14142e670.h"
#include "americas/src/sub_story/game/frontend/frontend_14168b940.h"
#include "americas/src/sub_story/game/network/network_1416e9b70.h"
#include "americas/src/sub_story/game/frontend/frontend_141a337b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143b92c10.h"
#include "americas/src/sub_story/game/physics/physics_145326aa0.h"

void sub_14207dbb0(struct class_14652df90 *a1)
{
    void *v1, *v5, *v8, *v9, *v12;
    int64_t v2;
    uint32_t v3, v4, v6, v11;
    struct s_14207dbb0_32 *v7;
    struct class_14652f1d8 *v10;
    uint32_t local_48;
    uint32_t local_44;

    if ((int32_t)a1->f0x74_32 < 1) {
        return;
    }
    v1 = (void *)a1 + 572;
    v2 = 0;
    do {
        v3 = *(uint32_u *)v1;
        v4 = *(uint32_u *)(v1 - 300);
        v5 = v1 - 444;
        if (((v4 == -1) | (v4 != v3)) == 0) {
            sub_141a337b0(a1, v5, 0, 1);
        } else {
            v6 = *(uint32_u *)(v1 - 4);
            if (v6 >= 36) goto continue_b4;
            v7 = (struct s_14207dbb0_32 *)sub_14142e670(a1, v6);
            if (v3 >= v7->f0x8_16) goto continue_b4;
            v8 = (void *)(v7->f0x0_64 + (uint64_t)v3 * 240);
            v9 = (void *)sub_1416eabb0(a1, *(uint32_u *)(v8 + 224));
            if (v9 != NULL) {
                v10 = *(ptr_u *)&g_149298170;
                VCALL(v9, 2)(v9, &local_48);
                v11 = local_48;
                v12 = (void *)sub_14168ba60(v10->f0x10_64, v10->f0x18_16, v11);
                VCALL(v9, 2)(v9, &local_44, v11);
                if ((uint8_t)sub_143b93f70(a1->f0x6120_64, 64, local_44, v12) != 0) {
                    sub_141a337b0(a1, v5, 0, 1);
                    goto continue_b4;
                }
            }
            sub_145326aa0(a1, v8, (uint32_t)v2, 1);
        }
    continue_b4:
        v2 = v2 + 1;
        v1 = v1 + 464;
    } while (v2 < (int32_t)a1->f0x74_32);
    return;
}
