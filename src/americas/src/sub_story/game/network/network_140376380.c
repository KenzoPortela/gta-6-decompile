#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140376380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_140376380(struct s_140376380_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_140376380_32 *v2;
    struct s_1452dfd90_0 *v6;
    struct s_144e40a00_0 *v7;
    void *v8;
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = (struct s_140376380_32 *)sub_14504f500(*(uint32_u *)v1);
    sub_143af4220(v2);
    v3 = v2->f0x20_64;
    v4 = ((uint32_t)v3 & 0xe00) != 1024 ? v3 : v3 | 0x200;
    v5 = (v4 & 0xffffffffffffe7ff) + ((uint64_t)((uint32_t)v4 & 0x800) << 1);
    v2->f0x20_64 = v5;
    if (!((v4 >> 11) & 1)) {
        if (a1->f0xb0_64 != 0) {
            sub_140004b40(&g_14abbf350);
            v6 = (struct s_1452dfd90_0 *)a1->f0xb0_64;
            if (v6 != NULL) {
                sub_1452dfd90(v6, (void *)a1 + 176);
            }
            a1->f0xb0_64 = 0;
            sub_144d9dab0(&g_14abbf350);
            v5 = v2->f0x20_64;
        }
    }
    if (((uint8_t)v5 & 1) != 0) {
        v7 = (struct s_144e40a00_0 *)sub_144dd11e0(*(uint32_u *)v1);
        if (v7 != NULL) {
            sub_144e40a00(v7, local_48);
            *(uint128_t *)((void *)a1 + 96) = *(uint128_t *)local_48;
        }
    }
    v8 = (void *)sub_140b7d930(v2->f0x16c_32);
    if (v8 == NULL) {
        return;
    }
    if ((uint8_t)sub_1450e1330(v8, 73) == 0) {
        if ((uint8_t)sub_1450e1330(v8, 85) == 0) {
            if ((uint8_t)sub_1450e1330(v8, 16) == 0) {
                if ((uint8_t)sub_1450e1330(v8, 19) == 0) {
                    return;
                }
            }
        }
    }
    *(ptr_u *)local_48 = &local_50;
    *(ptr_u *)&local_48[8] = (void *)sub_143af4290;
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    local_50 = (uint64_t)a1;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(6, local_48);
    return;
}
