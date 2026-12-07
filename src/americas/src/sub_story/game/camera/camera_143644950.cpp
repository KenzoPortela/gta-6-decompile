#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143644950.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_14080aa90.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140a53090.h"
#include "americas/src/sub_story/game/system/system_140b09570.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/task/ai_1412f1260.h"
#include "americas/src/sub_story/game/camera/camera_14203c0e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"

void class_14647e510::vf4()
{
    uint32_t v1;
    uint64_t v2, v4, v6, v9, v10, v11, v13, v15, v16, v18, v20;
    uint128_t v3, v5, v12, v14, v17, v19;
    struct s_140210930_0 *v7;
    struct s_140b09570_1 *v8;
    uint8_t local_158[8];
    uint8_t local_148[12];
    uint8_t local_138[32];
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    if ((uint8_t)sub_14203c0e0(this) == 0) {
        this->f0x68_8 = 0;
    } else {
        v1 = *(uint32_u *)(this->f0x8_64 + 16);
        if (v1 > 4) {
            return;
        }
        switch ((uint64_t)v1) {
        case 0:
            sub_14080aa90(this, 1);
            sub_1403c3260(this, 1, 0); return;
        case 1:
            sub_14080aa90(this, 0);
            sub_1403c3260(this, 0, 0);
            v2 = sub_14523f890(((void *)(this->f0x10_64))) + 80;
            sub_140a530a0(((struct s_14020d810_34 *)(*(uint64_u *)v2)), 3);
            sub_140210930(((struct class_14633aab0 *)(*(uint64_u *)v2)), 0x204169a7, 0);
            *(ptr_u *)local_148 = (void *)sub_1403c35b0;
            *(uint32_u *)&local_148[8] = 0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_138)), this, 0, local_148, 16);
            *(ptr_u *)&local_138[24] = (void *)sub_1403b5120;
            v3 = *(uint128_u *)local_138;
            v4 = *(uint64_u *)&local_138[24];
            *(uint64_u *)&local_68[16] = *(uint64_u *)&local_138[16];
            *(uint64_u *)&local_68[24] = v4;
            *(uint128_u *)local_68 = v3;
            sub_140a53010(((struct s_14020d810_34 *)(*(uint64_u *)v2)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 80)), 0x48cd62b8, local_68, 1);
            *(ptr_u *)local_148 = (void *)sub_1403bdb80;
            *(uint32_u *)&local_148[8] = 0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_138)), this, 0, local_148, 16);
            *(ptr_u *)&local_138[24] = (void *)sub_1403b5120;
            v5 = *(uint128_u *)local_138;
            v6 = *(uint64_u *)&local_138[24];
            *(uint64_u *)&local_88[16] = *(uint64_u *)&local_138[16];
            *(uint64_u *)&local_88[24] = v6;
            *(uint128_u *)local_88 = v5;
            v7 = ((struct class_14633aab0 *)(*(ptr_u *)v2));
            *(uint8_t *)local_158 = 1;
            v8 = ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 56));
            v9 = 0x9acf9318;
            v10 = (uint64_t)local_88;
            break;
        case 2:
            sub_14080aa90(this, 2);
            sub_1403c3260(this, 1, 0);
            v11 = sub_14523f890(((void *)(this->f0x10_64))) + 80;
            sub_140a530a0(((struct s_14020d810_34 *)(*(uint64_u *)v11)), 3);
            sub_140210930(((struct class_14633aab0 *)(*(uint64_u *)v11)), 0x204169a7, 0);
            *(ptr_u *)local_148 = (void *)sub_1403c35b0;
            *(uint32_u *)&local_148[8] = 0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_138)), this, 0, local_148, 16);
            *(ptr_u *)&local_138[24] = (void *)sub_1403b5120;
            v12 = *(uint128_u *)local_138;
            v13 = *(uint64_u *)&local_138[24];
            *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_138[16];
            *(uint64_u *)&local_a8[24] = v13;
            *(uint128_u *)local_a8 = v12;
            sub_140a53010(((struct s_14020d810_34 *)(*(uint64_u *)v11)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 80)), 0x48cd62b8, local_a8, 1);
            *(ptr_u *)local_148 = (void *)sub_1403bdb80;
            *(uint32_u *)&local_148[8] = 0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_138)), this, 0, local_148, 16);
            *(ptr_u *)&local_138[24] = (void *)sub_1403b5120;
            v14 = *(uint128_u *)local_138;
            v15 = *(uint64_u *)&local_138[24];
            *(uint64_u *)&local_c8[16] = *(uint64_u *)&local_138[16];
            *(uint64_u *)&local_c8[24] = v15;
            *(uint128_u *)local_c8 = v14;
            sub_140a53010(((struct s_14020d810_34 *)(*(uint64_u *)v11)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 56)), 0x9acf9318, local_c8, 1);
            local_110 = 0;
            local_118 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1412f1260)), 0, &local_110)));
            sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_118);
            return;
        case 3: case 4:
            sub_14080aa90(this, 2);
            sub_1403c3260(this, 1, 0);
            this->f0x30_32 = 1;
            v16 = sub_14523f890(((void *)(this->f0x10_64))) + 80;
            sub_140a530a0(((struct s_14020d810_34 *)(*(uint64_u *)v16)), 3);
            *(ptr_u *)local_148 = (void *)sub_1403c35b0;
            *(uint32_u *)&local_148[8] = 0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_138)), this, 0, local_148, 16);
            *(ptr_u *)&local_138[24] = (void *)sub_1403b5120;
            v17 = *(uint128_u *)local_138;
            v18 = *(uint64_u *)&local_138[24];
            *(uint64_u *)&local_e8[16] = *(uint64_u *)&local_138[16];
            *(uint64_u *)&local_e8[24] = v18;
            *(uint128_u *)local_e8 = v17;
            sub_140a53010(((struct s_14020d810_34 *)(*(uint64_u *)v16)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 80)), 0x48cd62b8, local_e8, 1);
            *(ptr_u *)local_148 = (void *)sub_1403c3cd0;
            *(uint32_u *)&local_148[8] = 0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_138)), this, 0, local_148, 16);
            *(ptr_u *)&local_138[24] = (void *)sub_1403b5120;
            v19 = *(uint128_u *)local_138;
            v20 = *(uint64_u *)&local_138[24];
            *(uint64_u *)&local_108[16] = *(uint64_u *)&local_138[16];
            *(uint64_u *)&local_108[24] = v20;
            *(uint128_u *)local_108 = v19;
            v7 = ((struct class_14633aab0 *)(*(ptr_u *)v16));
            *(uint8_t *)local_158 = 0;
            v8 = ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 56));
            v9 = 0x8eecd25d;
            v10 = (uint64_t)local_108;
            break;
        default:
            __unreachable();
        }
        sub_140a53010(((struct s_14020d810_34 *)(v7)), v8, v9, ((void *)(v10)), *(uint64_u *)local_158);
    }
    return;
}
