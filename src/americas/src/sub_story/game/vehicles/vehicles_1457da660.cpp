#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457da660.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc200.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_140320100.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/system/system_140afe9c0.h"
#include "americas/src/sub_story/game/task/ai_140eeb470.h"
#include "americas/src/sub_story/game/scene/scene_1418f7660.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/audio/audio_1451da160.h"

uint64_t class_146514d80::vf27(struct s_140afe9c0_1 *a2)
{
    struct s_1457da660_33 *v1;
    uint32_t v2, v6, v17, v18;
    void *v3, *v10, *v16;
    struct s_1457da660_36 *v4;
    struct s_1457da660_37 *v5;
    uint64_t v7, v8, v9, v11, v20;
    struct s_1457da660_40 *v12;
    struct s_1457da660_39 *v13;
    bool v14;
    struct s_1457da660_41 *v15;
    float v19;
    uint32_t local_10c;
    uint32_t local_108;
    uint8_t local_104[44];
    uint8_t local_d8[56];

    v1 = ((struct s_1406d2230_34 *)(*(ptr_u *)(sub_144e258f0(((struct s_1400016d0_33 *)(a2->f0x848_64))) + 368)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x4ac_32;
    if (v2 == 0) {
        return v2;
    }
    v1 = ((struct s_1406d2230_34 *)(*(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40)));
    v3 = ((char *)((void *)v1)) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(((char *)(v3)) + 8) != (uint16_t)(v2 >> 16)) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_1406d2230_34 *)(*(ptr_u *)v3));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((*(uint8_t *)(((char *)((void *)v1)) + 340) & 1) == 0) {
        return (uint64_t)v1;
    }
    v4 = ((struct s_1457da660_36 *)(*(ptr_u *)(((char *)((void *)v1)) + 72)));
    if (v4 == NULL) {
        return (uint64_t)v1;
    }
    v5 = (struct s_1457da660_37 *)v4->f0x28_64;
    if (v5 == NULL) {
        this->f0x194_32 = 0;
        v1 = (struct s_1457da660_33 *)this->f0x70_64;
        if (*(uint32_u *)(((char *)((void *)v1)) + 4) == 0) {
            return (uint64_t)v1;
        }
        v6 = v4->f0x9c_32;
        *(ptr_u *)&local_104[36] = ((char *)((void *)this)) + 400;
        *(uint64_u *)&local_104[4] = ((uint64_u)(sub_14515d910(v6)));
        *(ptr_u *)&local_104[12] = ((char *)((void *)this)) + 388;
        *(ptr_u *)&local_104[20] = ((char *)((void *)this)) + 384;
        *(ptr_u *)&local_104[28] = ((char *)((void *)this)) + 368;
        v7 = 0;
        v8 = 0;
        do {
            v9 = (uint32_t)v7;
            if ((uint8_t)sub_140afed70(((struct class_146514a70 *)(this)), v9, ((void *)(*(uint64_u *)&local_104[20])), ((void *)(*(uint64_u *)&local_104[12]))) == 0) goto continue_b30;
            v10 = *(ptr_u *)&local_104[28];
            v11 = sub_1450903f0(*(uint32_u *)v10);
            if ((uint8_t)v11 == 0) {
                v10 = *(ptr_u *)(this->f0x70_64 + (v7 << 3) + 8);
            }
            if (*(uint64_u *)&local_104[4] == 0) {
                v12 = NULL;
            } else {
                v13 = ((struct s_1400e7bc0_33 *)(*(ptr_u *)&local_104[4]));
                v12 = (struct s_1457da660_40 *)sub_1400bc200(v13->f0x94_32, ((void *)(v13->f0x98_64)), *(uint32_u *)v10);
            }
            *(uint64_u *)local_d8 = 0x3f000000;
            *(uint64_u *)&local_d8[8] = 0x3f80000000000000;
            *(uint64_u *)&local_d8[16] = 0x3f80000000000000;
            *(uint128_u *)&local_d8[24] = 0;
            *(uint32_u *)&local_d8[40] = 0;
            *(uint64_u *)&local_d8[44] = 0x3f8000003f800000;
            *(uint32_u *)&local_d8[52] = 0x3f800000;
            v14 = v12 == NULL;
            if (!v14) {
                sub_140eeb770(((struct s_140eeb770_0 *)(local_d8)), v12);
            }
            v15 = (struct s_1457da660_41 *)sub_140afede0(((struct s_1400056a0_0 *)(*(uint64_u *)&local_104[36])));
            v16 = *(ptr_u *)&local_104[20];
            local_10c = 0;
            *(uint32_u *)local_104 = 0x3f800000;
            local_108 = 0x3f800000;
            if (*(float_u *)v16 > 0.0f && *(float_u *)*(uint64_u *)&local_104[12] > 0.0f) {
                sub_140afef10(this, ((struct s_140afef10_1 *)(v12)), ((struct s_140afef10_2 *)(local_d8)), (uint8_t)v11, ((uint64_t)(a2)), (uint32_t)v7, 1, ((uint64_t)(local_104)), ((uint64_t)(&local_108)), ((uint64_t)(&local_10c)), 1);
            }
            v15->f0x0_32 = *(uint32_u *)*(uint64_u *)(this->f0x70_64 + (v7 << 3) + 8);
            if (v14) {
                v15->f0x30_32 = *(uint32_u *)local_d8;
                v17 = *(uint32_u *)&local_d8[12];
            } else if ((uint8_t)v11 == 0) {
                v15->f0x30_32 = v12->f0x1294_32;
                v17 = v12->f0x1290_32;
            } else {
                v15->f0x30_32 = v12->f0x109c_32;
                v17 = v12->f0x1098_32;
            }
            v15->f0x34_32 = v17;
            v18 = local_108;
            v15->f0x38_32 = v18;
            v19 = as_f32(local_10c);
            v15->f0x3c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == v19), (uint128_t)v18, (uint128_t)as_u32(v19));
            this->sub_140aff090(((struct s_140aff090_1 *)(v12)), v9);
            sub_1451da550(((struct s_143bec150_0 *)(this->f0x1a0_64 + v8)), v4->f0x9c_32);
        continue_b30:
            v7 = v7 + 1;
            v1 = (struct s_1457da660_33 *)(uint64_t)*(uint32_u *)(this->f0x70_64 + 4);
            v8 = v8 + 80;
        } while (v7 < (uint64_t)v1);
    } else if ((v5->f0xb14_8 & 0x10) != 0) {
        this->f0x194_32 = 0;
        this->f0x124_32 = 0;
        v1 = (struct s_1457da660_33 *)this->f0x70_64;
        if (*(uint32_u *)(((char *)((void *)v1)) + 4) != 0) {
            v20 = 0;
            do {
                sub_1418f7660(v5->f0x854_32, v5->f0x858_64, *(uint32_u *)*(uint64_u *)(((char *)((void *)v1)) + (v20 << 3) + 8), this);
                v1 = (struct s_1457da660_33 *)this->f0x70_64;
                v20 = v20 + 1;
            } while (v20 < *(uint32_u *)(((char *)((void *)v1)) + 4));
        }
    }
    return (uint64_t)v1;
}
