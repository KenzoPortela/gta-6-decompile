#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1410c0c00.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/camera/camera_140d77240.h"
#include "americas/src/sub_story/game/control/control_140dea290.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/scene/scene_1411519c0.h"
#include "americas/src/sub_story/game/scene/scene_14157d4f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"

uint64_t class_1466a57b0::vf12()
{
    uint64_t v1, v2, v7, v8;
    struct s_1410c0c00_33 *v3;
    struct s_1410c0c00_36 *v4;
    uint32_t v5;
    void *v6;
    struct s_1410c0c00_37 *v9;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[16];

    sub_141151e70(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 328))), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_149feedc8);
    sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 432))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), this, *(uint32_u *)&g_149feedf8);
    local_60 = 0;
    local_68 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140004870)), 0, &local_60)));
    v1 = local_68;
    *(uint64_u *)&local_48[8] = local_60;
    *(uint64_u *)local_48 = v1;
    sub_1410c0d70(((void *)(this->f0x10_64)), local_48, 0);
    local_60 = 0;
    local_68 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_14157d4f0)), 0, &local_60)));
    v2 = local_68;
    *(uint64_u *)&local_58[8] = local_60;
    *(uint64_u *)local_58 = v2;
    sub_1410c0da0(((void *)(this->f0x10_64)), local_58);
    local_60 = 0;
    local_68 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140d77240)), 0, &local_60)));
    sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_68);
    v3 = (struct s_1410c0c00_33 *)this->f0x10_64;
    if (v3 == NULL) {
        return sub_1410c0e90(this);
    }
    v4 = (struct s_1410c0c00_36 *)v3->f0x20_64;
    do {
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b9;
        v6 = (void *)v4->f0x10_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v6)) + v8)));
            if (v9 == NULL) goto continue_b8;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x9a60256d)   != 0) {
                sub_140d772d0(((struct class_1466a5770 *)(v9)));
                return sub_1410c0e90(this);
            }
        continue_b8:
            v8 = v8 + 8;
        } while (v7 != v8);
    continue_b9:
        v4 = (struct s_1410c0c00_36 *)v4->f0x28_64;
    } while (v4 != NULL);
    return sub_1410c0e90(this);
}

uint64_t sub_1410c0d70(void *a1, void *a2, uint64_t a3)
{
    struct s_1410c0dd0_0 *v1;
    uint128_t local_18;

    v1 = (struct s_1410c0dd0_0 *)sub_14523f8e0(a1);
    if (v1 != NULL) {
        local_18 = *(uint128_u *)a2;
        v1 = (struct s_1410c0dd0_0 *)sub_1410c0dd0(v1, &local_18);
    }
    return (uint64_t)v1;
}

void sub_1410c0da0(void *a1, void *a2)
{
    struct s_1410c0ee0_0 *v1;
    uint128_t local_18;

    v1 = (struct s_1410c0ee0_0 *)sub_14523f8e0(a1);
    if (v1 != NULL) {
        local_18 = *(uint128_u *)a2;
        sub_1410c0ee0(v1, &local_18);
    }
    return;
}

void *sub_1410c0dd0(struct s_1410c0dd0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    void *v3, *v6;

    v1 = a1->f0x7c_32;
    if (v1 != a1->f0x78_32) {
        v2 = v1;
        v3 = (void *)a1->f0x80_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = a1->f0x7c_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x80_64;
            if (v5 != 1) {
                memcpy(v3, v6, (uint64_t)v5 << 4);
            } else {
                *(uint128_u *)v3 = *(uint128_u *)v6;
            }
        }
        v7 = a1->f0x80_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x80_64 = (uint64_t)v3;
        a1->f0x78_32 = v4;
        v2 = a1->f0x7c_32;
    }
    a1->f0x7c_32 = v2 + 1;
    *(uint128_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 4)) = *(uint128_u *)a2;
    return v3;
}

uint64_t sub_1410c0e90(struct class_1466a57b0 *a1)
{
    uint32_t v1, v3;
    struct s_1410c0e90_34 *v2;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
    v2 = ((struct s_1410c0e90_34 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(v1))) + 7856)));
    if (v2 != NULL) {
        a1->f0x44_32 = v2->f0x100_32;
        a1->f0x40_32 = v2->f0xf4_32;
        v3 = v2->f0xf0_32;
        a1->f0x3c_32 = v3;
        v2 = (struct s_1410c0e90_34 *)(uint64_t)v3;
    }
    return (uint64_t)v2;
}

void sub_1410c0ee0(struct s_1410c0ee0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    void *v3, *v6;

    v1 = a1->f0x8c_32;
    if (v1 != a1->f0x88_32) {
        v2 = v1;
        v3 = (void *)a1->f0x90_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = a1->f0x8c_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x90_64;
            if (v5 != 1) {
                memcpy(v3, v6, (uint64_t)v5 << 4);
            } else {
                *(uint128_u *)v3 = *(uint128_u *)v6;
            }
        }
        v7 = a1->f0x90_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x90_64 = (uint64_t)v3;
        a1->f0x88_32 = v4;
        v2 = a1->f0x8c_32;
    }
    a1->f0x8c_32 = v2 + 1;
    *(uint128_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 4)) = *(uint128_u *)a2;
    return;
}
