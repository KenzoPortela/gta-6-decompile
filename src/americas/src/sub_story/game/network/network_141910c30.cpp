#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141910c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140560450.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/system/system_140b60ab0.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/frontend/frontend_1414d57d0.h"
#include "americas/src/sub_story/game/scene/scene_141844080.h"
#include "americas/src/sub_story/game/animation/animation_143685220.h"
#include "americas/src/sub_story/game/camera/camera_143839ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_1443053c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_1450e1b40.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

uint64_t class_1465c8350::vf4()
{
    struct s_141910c30_32 *v1;
    struct s_140217560_2 *v2;
    uint64_t v3;
    struct s_141910c30_33 *v4, *v6;
    void *v5;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[20];
    uint128_t local_38;

    v1 = (struct s_141910c30_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_140217560_2 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = sub_140bd27a0(v1, v2, 0x5c4be6e9);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = (struct s_141910c30_33 *)this->f0x8_64;
    if (v4->f0x18_16 == 0) {
        return (uint64_t)v4;
    }
    v5 = (void *)sub_144ef6280(v1->f0x9c_32);
    if (v5 != NULL) {
        if ((*(uint8_t *)(((char *)(v5)) + 145) & 8) != 0 || (*(uint8_t *)(((char *)(v5)) + 285) & 8) != 0) {
            return (uint64_t)v5;
        }
    }
    sub_140b60ab0(((struct s_140070be0_0 *)(local_58)));
    local_38 = *(uint128_t *)local_58;
    sub_145335670(&local_38, &local_60);
    this->f0x38_64 = local_60;
    v6 = (struct s_141910c30_33 *)this->f0x8_64;
    sub_1405622b0(((struct s_140003340_34 *)(v6->f0x10_64)), v6->f0x18_16, ((struct s_140003340_34 *)(local_58)), 0);
    this->f0x74_32 = *(uint32_u *)&local_58[16];
    *(uint128_u *)(((char *)((void *)this)) + 100) = *(uint128_u *)local_58;
    *(uint128_u *)(((char *)((void *)this)) + 120) = *(uint128_u *)local_58;
    this->f0x88_32 = *(uint32_u *)&local_58[16];
    ((void (*)(FD_ANYARGS))sub_141910d80)(this, v1, v2, 0);
    local_68 = 0;
    local_70 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140560450)), 0, &local_68)));
    v1 = (struct s_141910c30_32 *)sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_70);
    return (uint64_t)v1;
}

void sub_141910d80(struct class_1465c8350 *a1, struct s_1450e1b40_0 *a2, struct s_1450e1b40_1 *a3)
{
    struct s_141910d80_32 *v1;
    struct s_141910d80_33 *v2;
    uint16_t v3;
    struct s_141910d80_34 *v4, *v6;
    uint64_t v5, v7;
    void *v8, *v10;
    uint32_t v9;
    uint8_t local_68[40];
    uint64_t local_40;
    uint8_t local_38[32];

    a1->f0x44_32 = 0;
    *(uint64_u *)local_68 = 8;
    sub_143839ec0(((struct s_14001b020_1 *)(local_68)), a2, a3);
    v1 = (struct s_141910d80_32 *)sub_1450e1b40(a2, a3, 5);
    if (v1 == NULL) {
        return;
    }
    *(uint32_u *)&local_68[8] = v1->f0x20_32;
    sub_141844080(((struct s_1404ae1e0_32 *)(v1->f0x10_64)), local_38, 5);
    *(uint32_u *)&local_68[12] = *(uint32_u *)local_38;
    v2 = ((struct s_141910d80_33 *)(*(ptr_u *)&g_14a952388));
    *(uint32_u *)&local_68[16] = 0xb162ee85;
    *(uint64_u *)&local_68[24] = 0xe4df46d5e4df46d5;
    *(uint64_u *)&local_68[32] = 0xe4df46d5e4df46d5;
    v3 = v2->f0x88_16;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_141910d80_34 *)v2->f0x80_64;
    v5 = v3;
    v6 = v4;
    do {
        v7 = v5 >> 1;
        v8 = ((char *)((void *)v6)) + (v7 << 4);
        v9 = *(uint32_u *)v8;
        v5 = v9 > 0x1a10b2a0 ? v7 : ~v7 + v5;
        v6 = (struct s_141910d80_34 *)(v9 < 0x1a10b2a1 ? (uint64_t)v8 + 16 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 != (uint64_t)v4 + ((uint32_t)v3 << 4) && v6->f0x0_32 == 0x1a10b2a1) {
        v10 = (void *)v6->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 5))(v10, 0xb80c9200, v5, v7)   != 0) {
            *(ptr_u *)local_38 = &local_40;
            *(ptr_u *)&local_38[8] = (void *)sub_1443053c0;
            *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
            local_40 = (uint64_t)a1;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_143685a90(v10, local_68, ((struct s_140007b80_0 *)(local_38)));
        }
    }
    return;
}
