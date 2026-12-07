#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437fe5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"

int32_t class_14650fd20::vf4()
{
    struct s_140d6ce60_0 *v1, *v25;
    struct s_1437fe5a0_32 *v2;
    uint32_t v3, v7, v8, v9, v12, v23, v24;
    uint64_t v4, v6, v13, v15, v18, v19, v21, v26;
    struct s_1437fe5a0_35 *v5;
    uint8_t v10, v16, v20;
    struct s_1437fe5a0_34 *v11;
    struct s_1437fe5a0_33 *v14;
    uint16_t v17;
    void *v22;
    uint32_t local_44;
    uint8_t local_40[16];
    uint64_t local_28;

    v1 = (struct s_140d6ce60_0 *)this->f0x10_64;
    v2 = (struct s_1437fe5a0_32 *)sub_14146d7d0(v1);
    v3 = this->f0xb0_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
        }
    } else {
        v6 = 0;
    }
    if (v6 != (uint64_t)v2) {
        if (v2 == NULL) {
            v9 = 0x1ffff;
        } else {
            v10 = v2->f0x30_8;
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v12 = (uint32_t)(((uint64_t)v2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        }
        this->f0xb0_32 = v9;
    }
    v13 = this->f0x8_64;
    sub_14146d870(v1, &local_28);
    v14 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v15 = local_28;
    v16 = 255;
    v17 = 0xffff;
    v18 = v14->f0x28_64 + ((uint32_t)(uint16_t)v15 << 4);
    if (*(uint16_u *)(v18 + 8) != (uint16_t)(v15 >> 16)) {
        v19 = 0;
        v20 = 0;
    } else {
        v21 = *(uint64_u *)v18;
        if (v21 == 0) {
            v19 = 0;
            v20 = 0;
        } else {
            v22 = (void *)(v13 & 0xfffffffffffffff0);
            VCALL(v22, 34)(v22, local_40, v21, v15);
            v19 = *(uint64_u *)local_40;
            v17 = *(uint16_u *)&local_40[8];
            v16 = *(uint8_t *)&local_40[10];
            v20 = *(uint8_t *)&local_40[11];
            v15 = *(uint32_u *)&local_40[12];
        }
    }
    if (v19 != this->f0xc8_64 || v17 != this->f0xd0_16 || v16 != this->f0xd2_8 || v20 != this->f0xd3_8) {
        this->f0xc8_64 = v19;
        this->f0xd0_16 = v17;
        this->f0xd2_8 = v16;
        this->f0xd3_8 = v20;
        this->f0xd4_32 = v15;
    }
    sub_14146d8a0(((struct s_140160640_32 *)(this->f0x10_64)), ((struct s_140001830_35 *)(local_40)));
    sub_140019da0(*(uint32_u *)&local_40[4], &local_44);
    v23 = local_44;
    if (this->f0xe8_32 != v23) {
        this->f0xe8_32 = v23;
    }
    sub_14146d8a0(((struct s_140160640_32 *)(this->f0x10_64)), ((struct s_140001830_35 *)(local_40)));
    v24 = *(uint32_u *)local_40;
    if (this->f0x100_32 != v24) {
        this->f0x100_32 = v24;
    }
    v25 = (struct s_140d6ce60_0 *)this->f0x10_64;
    this->f0x11c_32 = (uint32_t)sub_14146d7f0(v25);
    v26 = sub_140d6ce60(v25);
    if (this->f0x138_32 != (uint32_t)v26) {
        this->f0x138_32 = v26;
    }
    return v26;
}
