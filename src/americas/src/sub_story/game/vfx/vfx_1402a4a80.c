#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4a80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4600.h"
#include "americas/src/sub_story/game/physics/physics_1402e72c0.h"
#include "americas/src/sub_story/game/system/system_144e3ad10.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/scene/scene_144f80f00.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/scene/scene_14509f620.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/script/script_145171220.h"
#include "americas/src/sub_story/game/script/script_145171a00.h"

void sub_1402a4a80(struct class_14646f9d0 *a1, struct s_1402a4a80_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    void *v1, *v6, *v9, *v13, *v17;
    uint32_t v2, v3, v8, v16, v18, v19, v25;
    uint64_t v4, v5, v10, v12, v14, v23;
    struct s_1402a4a80_1 *v7;
    int8_t v11;
    struct s_1402a4a80_32 *v15;
    struct s_1402a4a80_33 *v20;
    struct s_1402a4a80_34 *v21;
    uint128_t v22;
    struct s_1402a4a80_35 *v24;
    v256_t v26, v27, v28, v29;
    uint8_t local_559;
    uint64_t local_558;
    uint64_t local_550;
    uint8_t local_544[76];
    uint8_t local_4f8[128];
    uint8_t local_478[64];
    uint8_t local_438[208];
    uint8_t local_368[492];
    uint8_t local_178[140];

    *(uint64_u *)&local_544[28] = a3;
    v1 = (void *)a1->f0x158_64;
    memset(v1, 0, (uint64_t)a1->f0x164_32 << 7);
    v2 = a1->f0x164_32;
    if (v2 != 0) {
        v3 = *(uint32_u *)&g_148770140;
        v4 = (uint64_t)v2 << 7;
        v5 = 0;
        do {
            v6 = v1 + v5;
            *(uint32_u *)(v6 + 116) = v3;
            *(uint32_u *)(v6 + 120) = v3;
            v5 = v5 + 128;
        } while (v4 != v5);
    }
    v7 = (struct s_1402a4a80_1 *)a2->f0x100_64;
    v8 = a5;
    v9 = (void *)a2->f0xf8_64;
    local_550 = (uint64_t)a2;
    *(ptr_u *)&local_544[12] = v7;
    if (v7 == NULL) {
        local_558 = 0;
        local_559 = a2->f0xb0_8 >> 7;
    } else {
        v10 = sub_145162130(v7->f0x9c_32);
        v11 = a2->f0xb0_8;
        local_558 = v10;
        local_559 = 1;
        if (v11 > -1) {
            local_559 = v7->f0xb0_8 >> 7;
        }
    }
    if (v8 + a4 <= a4) {
        return;
    }
    v12 = a4;
    *(uint64_u *)&local_544[20] = v12;
    *(uint64_u *)&local_544[36] = v8;
    *(v256_u *)&local_544[44] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    v13 = v9 + v12 * 80;
    v14 = 0;
    do {
        if (a6 == 0) {
            if ((uint16_t)((uint32_t)*(uint16_u *)(v13 + 68) & 0x18) == 8) goto continue_b25;
        }
        v15 = (struct s_1402a4a80_32 *)local_550;
        v16 = v15->f0xe4_32;
        v17 = (void *)v15->f0xe8_64;
        v18 = *(uint32_u *)(*(uint64_u *)&local_544[28] + (v14 << 2));
        v19 = *(uint64_u *)&local_544[20] + v14;
        v20 = (struct s_1402a4a80_33 *)sub_144fdebb0(v16, v17, v19);
        if (((v20 == NULL) | (v18 < 0xffff0000)) != 0) goto continue_b25;
        if ((uint8_t)sub_145171a00(v16, v17, v19) == 0) goto continue_b25;
        v21 = (struct s_1402a4a80_34 *)local_550;
        v22 = sub_14509f620(0, local_559, v20, local_558, v21->f0xbc_32);
        if ((~v21->f0x10d_8 & 0x22) == 0) {
            v23 = sub_1451716a0(v21);
            v22 = insert128(v22, as_u32(as_f32((uint32_t)v22) * (float)(int64_t)(uint64_t)(uint32_t)v23 / (float)(int64_t)(uint64_t)v21->f0xf4_32), 0, 32);
        }
        v24 = *(ptr_u *)&local_544[12];
        if (v24 == NULL || v24->f0x30_8 != 2 || (int32_t)v20->f0xf0_32 < 0) {
            v25 = (v21->f0xb4_32 >> 1) & 0x1f;
            if (v25 == 15 || v25 == 12) {
                v22 = insert128(v22, as_u32(as_f32((uint32_t)v22) * *(float_u *)&g_14ab491b8), 0, 32);
            }
        } else {
            v22 = insert128(v22, as_u32(as_f32((uint32_t)v22) * *(float_u *)&g_14ab49318), 0, 32);
        }
        if ((v20->f0xf0_8 & 4) != 0) {
            v22 = insert128(v22, as_u32(as_f32((uint32_t)v22) * *(float_u *)&g_14ab49218), 0, 32);
        }
        *(uint32_u *)&local_544[4] = 0;
        *(uint8_t *)&local_544[8] = *(uint8_t *)&local_544[8] & 0xf8;
        *(uint32_u *)local_544 = v22;
        memset(local_368, 0, 336);
        v26 = *(v256_u *)&local_544[44];
        *(v256_u *)&local_368[336] = v26;
        *(v256_u *)&local_368[368] = v26;
        *(v256_u *)&local_368[400] = v26;
        *(uint64_u *)&local_368[432] = 0x1ffff00000000;
        *(uint32_u *)&local_368[488] = 0;
        *(uint32_u *)local_178 = 0x80000000;
        *(uint128_u *)&local_178[12] = 0;
        *(uint32_u *)&local_178[72] = 0xffffffff;
        *(uint32_u *)&local_178[136] = 0xfffcffff;
        sub_144e3ad10(local_438);
        sub_144f81250(v13, local_478);
        sub_14013b5a0(v21, v21->f0x100_64, local_438, local_544, v20, local_478);
        sub_1402e72c0(local_438, local_4f8);
        v27 = *(v256_u *)local_4f8;
        v28 = *(v256_u *)&local_4f8[32];
        v29 = *(v256_u *)&local_4f8[64];
        *(v256_u *)(v1 + 96) = *(v256_u *)&local_4f8[96];
        *(v256_u *)(v1 + 64) = v29;
        *(v256_u *)(v1 + 32) = v28;
        *(v256_u *)v1 = v27;
        sub_144e3af50(local_178);
    continue_b25:
        v14 = v14 + 1;
        v13 = v13 + 80;
        v1 = v1 + 128;
    } while (*(uint32_u *)&local_544[36] != (uint32_t)v14);
    return;
}
