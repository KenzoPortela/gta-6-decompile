#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/textWidth.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140594970.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140830.h"
#include "americas/src/sub_story/game/audio/audio_141561b30.h"
#include "americas/src/sub_story/game/weapons/setText.h"
#include "americas/src/sub_story/game/task/ai_141f6b9a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142318960.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1461a2c90::vf38(uint64_t a2, void *a3)
{
    uint64_t rbp;
    struct s_1405949f0_0 *v1;
    uint64_t v2, v3, v8, v9, v12, v15, v16, v17;
    uint32_t v4;
    float v5;
    uint128_t v6;
    void *v7, *v14;
    struct s_1407bed20_32 *v10, *v13;
    int32_t v11;
    struct s_1407bed20_33 *v18;
    uint8_t local_1a59;
    uint8_t local_1a58[24];
    uint8_t local_1a40;
    uint8_t local_1840[8];

    __chkstk();
    v1 = (struct s_1405949f0_0 *)((struct class_146209ce0 *)((struct class_146209ce0 *)this))->vf113();
    v2 = sub_14530d6f0(v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = sub_1407be1e0(this->f0x58_32, this->f0x60_32);
    v4 = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 == 0) {
        v2 = sub_1407be1e0(this->f0x5c_32, this->f0x64_32);
        if ((uint8_t)v2 == 0) {
            if ((this->f0x14d_8 & 2) == 0) {
                return v2;
            }
            v4 = 0;
        }
    }
    v5 = *(float_u *)a3;
    *(uint32_u *)&local_1a58[4] = v4;
    if (!(as_f32((uint32_t)((uint128_t)as_u32(v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.7014117e38f)) {
        if (v5 > 0.0f) {
            v6 = (uint128_t)as_u32(v5);
            goto L_b8;
        }
    }
    v7 = (void *)sub_144f21cc0(((struct s_14050c330_0 *)(this)));
    v6 = insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)((uint32_t (*)(FD_ANYARGS))VCALL(v7, 4))(v7)), 0, 32);
L_b8:
    *(ptr_u *)&local_1a58[8] = a3;
    sub_140594970(v1, ((uint64_t)("width")), v6, 0);
    *(uint8_t *)local_1840 = 0;
    v8 = this->sub_141561b30(local_1840);
    local_1a59 = v8;
    v9 = this->sub_1410db0a0(v1, (uint8_t)v8);
    v10 = (struct s_1407bed20_32 *)this->f0x168_64;
    if (v10 != NULL) {
        v11 = v10->f0x110_32;
        if (v11 >= 1) {
            v12 = 0;
            do {
                v13 = (struct s_1407bed20_32 *)this->f0x168_64;
                v14 = ((char *)((void *)v13)) + (v12 << 2);
                v15 = *(uint16_u *)(((char *)(v14)) + 32);
                *(uint64_u *)&local_1a58[16] = v13->f0x18_64;
                local_1a40 = 0;
                sub_141140830(&local_1a40, ((void *)("%.*s")), v15, local_1840);
                this->sub_141f69aa0(v1, &local_1a40, (uint8_t)v9);
                sub_142318960(v1, ((uint64_t)("textWidth")), local_1a58);
                v16 = *(uint64_u *)&local_1a58[16] + (v12 << 3);
                *(uint32_u *)v16 = *(uint32_u *)local_1a58;
                v17 = *(uint16_u *)(((char *)(v14)) + 34);
                local_1a40 = 0;
                sub_141140830(&local_1a40, ((void *)("%.*s")), v17, local_1840);
                this->sub_141f69aa0(v1, &local_1a40, (uint8_t)v9);
                sub_142318960(v1, ((uint64_t)("textWidth")), local_1a58);
                *(uint32_u *)(v16 + 4) = *(uint32_u *)local_1a58;
                v12 = v12 + 1;
            } while ((uint64_t)v11 != v12);
        }
    }
    this->sub_141f69aa0(v1, local_1840, (uint8_t)v9);
    v2 = this->vt->vf61(this, local_1840, local_1a59);
    this->f0x14d_8 = this->f0x14d_8 & 0xfd;
    v18 = ((struct s_140005030_32 *)(*(ptr_u *)&local_1a58[8]));
    if (*(uint8_t *)&local_1a58[4] == 0) {
        return v2;
    }
    sub_141f6b9a0(v1, local_1840);
    if ((uint8_t)sub_1407be1e0(this->f0x58_32, this->f0x60_32) != 0) {
        v18->f0x0_32 = *(uint32_u *)local_1840;
    }
    v2 = sub_1407be1e0(this->f0x5c_32, this->f0x64_32);
    if ((uint8_t)v2 != 0) {
        v18->f0x4_32 = *(uint32_u *)&local_1840[4];
    }
    return v2;
}
