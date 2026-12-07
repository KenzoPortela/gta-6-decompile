#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1444860b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21d30.h"
#include "americas/src/sub_story/game/script/script_144486230.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

uint64_t sub_1444860b0(void)
{
    struct s_1444860b0_32 *v1;
    uint32_t v2, v3, v9;
    uint64_t v4, v5, v7;
    void *v6, *v8, *v10;
    struct s_1451a42f0_0 *v11;
    struct s_140aeb590_16 *v12;
    uint64_t local_60;
    uint32_t local_54;
    uint8_t local_50[17];
    uint8_t local_38[32];

    sub_144f61f00(&local_54);
    v1 = (struct s_1444860b0_32 *)sub_144f61f30(local_54);
    local_60 = 0x3f824810dff909eb;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0xdff909eb;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0 && v7 != 0x3f824810dff909eb) {
            v8 = (void *)(v4 + 16);
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
            } while (v7 != 0x3f824810dff909eb && v7 != 0);
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_144486169;
                if (v9 == v2) break;
                v11 = *(ptr_u *)(v10 + 8);
                if (v11 != NULL) goto L_b16;
                return 0;
            continue_144486169:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0x3f824810dff909eb);
    if (v11 == NULL) {
        return 0;
    }
    sub_140c27880((void *)v1 + 584, local_50, &local_60);
    if (*(uint8_t *)&local_50[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 4) + 8) = v11;
    }
L_b16:
    v12 = (struct s_140aeb590_16 *)sub_140aeb590(0, 0, v11);
    *(ptr_u *)local_38 = &local_60;
    local_60 = (uint64_t)local_50;
    *(ptr_u *)&local_38[8] = (void *)sub_144486230;
    *(ptr_u *)local_50 = v12;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_142b23ba0(local_38);
    return *(uint64_u *)local_50;
}
