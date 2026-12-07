#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14134a2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1400ea540.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1402eb220.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140886630.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b200.h"
#include "americas/src/sub_story/game/peds/peds_143015e70.h"
#include "americas/src/sub_story/game/peds/peds_1437f4b70.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14134a2b0(uint64_t a1)
{
    void *v1;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL || *(uint8_t *)(v1 + 48) != 3) {
        return 0;
    }
    return sub_14134a2d0(v1);
}

int32_t sub_14134a2d0(struct s_14134a2d0_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v8, v11;
    struct s_1437fd350_0 *v4;
    struct s_14134a2d0_35 *v6;
    struct s_14134a2d0_36 *v7;
    struct s_14134a2d0_37 *v9;
    uint8_t v10;
    struct s_14134a2d0_40 *v12;
    uint8_t local_40[4];
    uint32_t local_3c;
    uint8_t local_38[16];

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v1 = sub_144ef6280(a1->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 144) & 0x10) != 0 || (*(uint8_t *)(v1 + 284) & 0x10) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144ef6160(a1) == 0) {
        v2 = sub_144ef6110(a1->f0x9c_32);
        if (v2 == 0) {
            return 0;
        }
        if ((*(uint8_t *)(sub_144ef6100(v2) + 18) & 8) == 0) {
            return 0;
        }
    }
    sub_1401331f0(&local_3c, a1);
    if ((uint8_t)sub_1402eb220(local_3c, 4, 0) != 0) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    if ((uint8_t)sub_144e71090(v3) == 0) {
        if ((uint8_t)sub_144e71070(v3) == 0) {
            return 0;
        }
    }
    v4 = (struct s_1437fd350_0 *)sub_144db7b80(v3);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1437fd350(v4) != 0) {
        return 0;
    }
    v5 = a1->f0x9c_32;
    v6 = (struct s_14134a2d0_35 *)sub_1451e6790(v5);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_14134a2d0_36 *)v6->f0x80_64;
    if (v7 == NULL) {
        return 0;
    }
    if (v7->f0x30_8 != 3) {
        return 0;
    }
    v8 = v7->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v8) == 0) {
        if ((uint8_t)sub_145226d60(v8) == 0) {
            return 0;
        }
    }
    v9 = (struct s_14134a2d0_37 *)sub_144f68b80(v8);
    if (v9 == NULL || (v9->f0x13_8 & 4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1400ea540(v9, 0) != 0) {
        return 0;
    }
    v10 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e71070)(v5, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = 14 - (uint32_t)v10;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_38[4] = 0;
        *(uint32_u *)&local_38[12] = 0;
    }
    *(uint32_u *)local_38 = v11;
    sub_140886cc0(local_38, a1);
    sub_140886630(local_40, local_38);
    if ((uint8_t)sub_143015e70(a1, v7, local_40, __noarg) != 0) {
        v12 = (struct s_14134a2d0_40 *)sub_140493a30(v7, 1, 0);
        if (v12 == NULL || v12->f0xb22c_32 != 1) {
            return ((uint64_t)local_38 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
