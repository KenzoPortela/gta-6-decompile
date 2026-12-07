#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420ecdb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c9360.h"
#include "americas/src/sub_story/game/network/network_141920f10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/scene/scene_14530f020.h"

int32_t class_146602690::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ecdb0_32 *v1;
    uint32_t v2, v6, v9, v10, v11, v15, v28;
    struct s_1420ecdb0_33 *v3;
    struct s_14120a580_1 *v4;
    uint64_t v5, v7, v16, v17, v18, v22, v26;
    struct s_1420ecdb0_35 *v8;
    void *v12, *v13;
    struct s_1420ecdb0_36 *v14;
    int32_t v19, v20, v23;
    struct s_1420ecdb0_37 *v21, *v24;
    struct s_140b07760_0 *v25;
    struct s_14120a580_1 *v27;
    uint8_t v29;
    uint8_t local_a8[40];
    uint8_t local_80[8];
    uint8_t local_78[8];

    v1 = (struct s_1420ecdb0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x18_32;
    if (v2 != 0) {
        v3 = (struct s_1420ecdb0_33 *)sub_144f3f020(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = (struct s_14120a580_1 *)__clobbered_rdx;
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v4);
        }
        v6 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v3->f0x30_64)), ((void *)(v3->f0x40_64)), v2))) + 8);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) {
            v4 = (struct s_14120a580_1 *)(uint64_t)v6;
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v4);
        }
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v4 = (struct s_14120a580_1 *)(uint64_t)v6;
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v4);
        }
        v9 = v6 >> 22;
        v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v10 >> 17) & 0x3ff) != v9) {
            v5 = 0;
            v4 = (struct s_14120a580_1 *)(uint64_t)v9;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v4);
        }
        v11 = v8->f0x30_32;
        if ((v10 & v11) != v11) {
            v5 = 0;
            v4 = (struct s_14120a580_1 *)(uint64_t)v11;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v4);
        }
        v12 = (void *)v8->f0x0_64;
        if (v12 == NULL) {
            v5 = 0;
            v4 = (struct s_14120a580_1 *)(uint64_t)v11;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v4);
        }
        v13 = ((char *)(v12)) + (uint32_t)v7 * v8->f0x8_32;
        v14 = (struct s_1420ecdb0_36 *)sub_140b07760(((struct class_1462e6510 *)(v13)));
        if (v14 == NULL) {
            v4 = (struct s_14120a580_1 *)__clobbered_rdx;
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v4);
        }
        v4 = (struct s_14120a580_1 *)v14->f0x150_64;
        if (v4 == NULL) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v4);
        }
        v15 = this->f0x14_32;
        if (v15 == 0) {
            v16 = 0;
        } else {
            sub_14120a580(local_78, v4);
            if (*(uint32_u *)local_78 != v15) {
                v5 = 0;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v4);
            }
            v16 = (uint64_t)local_78;
        }
        v5 = (v16 & 0xffffffffffffff00) | 1;
        if ((this->f0x28_64 | this->f0x20_64) == 0) {
            v4 = (struct s_14120a580_1 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v4);
        }
        sub_14530f020(local_78, ((struct s_1400016d0_33 *)(v13)));
        v17 = this->f0x20_64;
        if (v17 == 0 || (~*(uint64_u *)local_78 & v17) == 0) {
            v18 = this->f0x28_64;
            if (v18 == 0 || (*(uint64_u *)local_78 & v18) == 0) {
                v4 = (struct s_14120a580_1 *)__clobbered_rdx;
                v4 = (struct s_14120a580_1 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v4);
            }
        }
        v4 = NULL;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v4);
    }
    v19 = this->f0x30_32;
    v20 = this->f0x34_32;
    v21 = (struct s_1420ecdb0_37 *)sub_14522cfb0(v1, local_78, 6);
    if ((uint32_t)(uint64_t)v21 == 0) {
        return 0;
    }
    v22 = 0;
    v23 = 0;
    v24 = v21;
    do {
        v25 = ((struct class_1462e6510 *)(*(ptr_u *)(local_a8 + (v22 << 3) + 48)));
        if (v25 == NULL) goto continue_b26;
        if ((this->f0x28_64 | this->f0x20_64) != 0) {
            sub_14530f020(local_80, ((struct s_1400016d0_33 *)(v25)));
            v26 = this->f0x20_64;
            if (v26 != 0) {
                v24 = (struct s_1420ecdb0_37 *)(~*(uint64_u *)local_80 & v26);
                if (v24 != NULL) goto continue_b26;
            }
            v24 = (struct s_1420ecdb0_37 *)this->f0x28_64;
            if (v24 != NULL) {
                if ((*(uint64_u *)local_80 & (uint64_t)v24) != 0) goto continue_b26;
            }
        }
        v24 = (struct s_1420ecdb0_37 *)sub_140b07760(v25);
        if (v24 == NULL) goto continue_b26;
        v27 = (struct s_14120a580_1 *)v24->f0x150_64;
        if (v27 == NULL) goto continue_b26;
        v28 = this->f0x14_32;
        if (v28 != 0) {
            v24 = (struct s_1420ecdb0_37 *)sub_14120a580(local_80, v27);
            if (*(uint32_u *)local_80 != v28) goto continue_b26;
        }
        v23 = v23 + 1;
    continue_b26:
        v22 = v22 + 1;
    } while ((uint32_t)(uint64_t)v21 != v22);
    if (v23 >= 1) {
        v29 = (v23 >= (int32_t)this->f0x30_32) | (v19 < 0);
        if (v20 < 0) {
            return ((uint64_t)local_80 & 0xffffffffffffff00) | v29;
        }
        return ((uint64_t)v24 & 0xffffffffffffff00) | ((v23 <= (int32_t)this->f0x34_32) & v29);
    }
    return 0;
}
