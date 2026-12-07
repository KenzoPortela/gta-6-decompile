#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f29890.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405ce800.h"
#include "americas/src/sub_story/game/scene/scene_140639000.h"
#include "americas/src/sub_story/game/script/script_140c24fa0.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/script/script_1451730b0.h"
#include "americas/src/sub_story/game/script/script_1451730d0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/peds/peds_145316360.h"
#include "americas/src/sub_story/game/peds/peds_145316380.h"
#include "americas/src/sub_story/game/peds/peds_1453163a0.h"
#include "americas/src/sub_story/game/peds/peds_1453163e0.h"
#include "americas/src/sub_story/game/physics/physics_1453f6280.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"

int32_t class_14631f0d0::vf32(struct s_140f29890_1 *a2, uint64_t a3, struct s_1403222f0_0 *a4)
{
    uint32_t v1, v4, v13, v18, v25;
    void *v2, *v5, *v14, *v19;
    struct s_140f29890_32 *v3;
    struct s_140f29890_33 *v6;
    struct s_140f29890_34 *v7;
    uint128_t v8, v10, v12;
    struct s_140f29890_35 *v9;
    struct s_140f29890_36 *v11;
    struct s_140f29890_37 *v15;
    struct s_140f29890_38 *v16;
    struct s_140f29890_39 *v17;
    struct s_140f29890_40 *v20;
    struct s_140f29890_41 *v21;
    struct s_140f29890_42 *v22;
    struct s_140f29890_43 *v23;
    struct s_1404a78e0_0 *v24;
    uint8_t v26;
    struct s_1404a78e0_0 *v27;
    struct s_1404a78e0_0 *v28;
    uint128_t local_1428;
    uint8_t local_1418[48];
    uint8_t local_13e8[48];
    uint8_t local_13b8[732];
    uint8_t local_106e[30];
    uint8_t local_1048[4104];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1418)), 0xf0a244ef, ((uint64_t)(local_1048)), 4096);
    if (a3 == 0) {
        v1 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(a3 != 0);
        sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1418)));
        return v1;
    }
    v2 = ((char *)((void *)this)) + 456;
    v3 = (struct s_140f29890_32 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    if (v3 != NULL) {
        v4 = *(uint32_u *)&g_14ab73a8c;
        v5 = *(ptr_u *)&g_14ab73aa0;
        sub_140f290f0(((void *)(v3->f0xd4_16 * v4 + *(uint64_u *)(((char *)(v5)) + (uint64_t)v3->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)this->f0xa6c_32);
        v6 = (struct s_140f29890_33 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
        sub_1453f6280(((void *)(v6->f0xd4_16 * v4 + *(uint64_u *)(((char *)(v5)) + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x5c_32);
        v7 = (struct s_140f29890_34 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
        ((uint64_t (*)(FD_ANYARGS))sub_140e8a420)(v7->f0xd4_16 * v4 + *(uint64_u *)(((char *)(v5)) + (uint64_t)v7->f0x7e_8 * 0x8ad0 + 0x8ac0), 0.0,   &v8);
        v9 = (struct s_140f29890_35 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
        v10 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_147bd0e10)), insert128(v8, as_u32((float)(int32_t)this->f0xa24_32), 0, 32));
        sub_1451730d0(((void *)(v9->f0xd4_16 * v4 + *(uint64_u *)(((char *)(v5)) + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0))), v10);
        v11 = (struct s_140f29890_36 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
        v12 = sub_1453163e0(((struct class_14631efb0 *)(this)), v11, 0);
        v13 = *(uint32_u *)&g_14ab73a8c;
        v14 = *(ptr_u *)&g_14ab73aa0;
        sub_1451730b0(((void *)(v11->f0xd4_16 * v13 + *(uint64_u *)(((char *)(v14)) + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0))), v12);
        v15 = (struct s_140f29890_37 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
        sub_1404a7f50(((struct s_1404a7f50_0 *)(v15->f0xd4_16 * v13 + *(uint64_u *)(((char *)(v14)) + (uint64_t)v15->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x50_32);
        v16 = (struct s_140f29890_38 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
        sub_1404a7f80(((struct s_1404a7f80_0 *)(v16->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v16->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x54_32);
        v17 = (struct s_140f29890_39 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
        v18 = *(uint32_u *)&g_14ab73a8c;
        v19 = *(ptr_u *)&g_14ab73aa0;
        sub_1404a7e60(((void *)(v17->f0xd4_16 * v18 + *(uint64_u *)(((char *)(v19)) + (uint64_t)v17->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x58_32);
        v20 = (struct s_140f29890_40 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
        sub_145316360(((struct s_140bb6770_0 *)(v20->f0xd4_16 * v18 + *(uint64_u *)(((char *)(v19)) + (uint64_t)v20->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x68_8 ^ 1);
        v21 = (struct s_140f29890_41 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
        sub_145316380(((struct s_140bb6770_0 *)(v21->f0xd4_16 * v18 + *(uint64_u *)(((char *)(v19)) + (uint64_t)v21->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x69_8 ^ 1);
        v22 = (struct s_140f29890_42 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
        *(uint32_u *)(*(uint64_u *)(((char *)(v19)) + (uint64_t)v22->f0x7e_8 * 0x8ad0 + 0x8ac0) + v22->f0xd4_16 * v18 + 1524) = a2->f0x64_32;
        v23 = (struct s_140f29890_43 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
        sub_1453163a0(((struct s_1453163a0_0 *)(v23->f0xd4_16 * v18 + *(uint64_u *)(((char *)(v19)) + (uint64_t)v23->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x6b_8);
        v24 = (struct s_1404a78e0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
        sub_1404a78e0(v24, 0, 0, 0);
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_13e8)));
    *(uint64_u *)&local_13b8[640] = a3;
    *(uint8_t *)&local_106e[28] = (*(uint8_t *)&local_106e[28] & 0xe3) | ((this->f0xa8d_8 << 2) & 8) | 4;
    sub_140f289b0(((struct s_140055d70_1 *)(local_13e8)), a4);
    v25 = this->f0xa5c_32;
    if (v25 != 0) {
        sub_140639000(((struct s_140091650_0 *)(local_13b8)), insert128(__clobbered_xmm2, as_u64((double)(int64_t)(uint64_t)v25), 0, 64));
    } else {
        sub_140f28830(((struct s_140091650_0 *)(local_13b8)), this->f0xa58_32);
    }
    *(uint32_u *)&local_13b8[728] = this->f0xa84_32;
    *(uint64_u *)&local_13b8[688] = this->f0x1d0_64;
    v26 = *(uint8_t *)&local_106e[29] & 0xfc;
    *(uint8_t *)&local_106e[28] = (*(uint8_t *)&local_106e[28] & 0xfd) | ((this->f0xa8d_8 >> 3) & 2);
    *(uint8_t *)&local_106e[29] = ((this->f0xa8e_8 >> 3) & 3) | v26;
    *(uint16_u *)&local_106e[10] = this->f0xa8a_16;
    ((struct class_14631ed10 *)(this))->sub_140f29490(((struct s_1400b2cf0_38 *)(local_13e8)), a4);
    local_1428 = *(uint128_t *)a2;
    sub_140f291a0(((struct class_14631efb0 *)(this)), ((struct s_140f29340_0 *)(local_13e8)), &local_1428, 0);
    *(uint8_t *)&local_106e[26] = (uint8_t)sub_140c253d0(a2->f0x6a_8);
    v27 = (struct s_1404a78e0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 8)));
    if (v27 != NULL) {
        sub_1404a78e0(v27, 0, 0, 0);
    }
    v28 = (struct s_1404a78e0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 16)));
    if (v28 != NULL) {
        sub_1404a78e0(v28, 0, 0, 0);
    }
    sub_144de1380(local_106e);
    v1 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(a3 != 0);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1418)));
    return v1;
}
