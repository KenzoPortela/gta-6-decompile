#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b08e50.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1401f1610.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dd0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dbdf0.h"
#include "americas/src/sub_story/game/system/system_14074e060.h"
#include "americas/src/sub_story/game/system/system_140b09570.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/camera/camera_1452bc090.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5360.h"

void class_1463d0f80::vf2()
{
    struct s_140b08e50_33 *v1;
    void *v2, *v5;
    uint128_t v3, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26;
    uint64_t v4, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27;
    struct s_140b08e50_35 *v28;
    uint8_t v29;
    struct s_140b08e50_36 *v30;
    struct s_140b08e50_37 *v31;
    uint64_t local_1f0;
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = ((struct s_14074e080_32 *)(*(ptr_u *)(this->f0x8_64 + 1768)));
    if (v1 != NULL && v1->f0x44_32 == 0x1fcf7454) {
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0xe3968d14, *(uint32_u *)(*(uint64_u *)(this->f0x1d0_64 + 8) + 1052) != 0x3e7d5826);
    }
    v2 = ((char *)((void *)this)) + 600;
    sub_1452bc090(((struct class_14633aab0 *)(this)), ((struct class_14633ab10 *)(v2)));
    local_1f0 = (uint64_t)sub_1431b0470;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_1e8)), this, 0, &local_1f0, 8);
    *(ptr_u *)&local_1e8[24] = (void *)sub_1403b4dc0;
    v3 = *(uint128_u *)local_1e8;
    v4 = *(uint64_u *)&local_1e8[24];
    v5 = ((char *)((void *)this)) + 728;
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_1e8[16];
    *(uint64_u *)&local_68[24] = v4;
    *(uint128_u *)local_68 = v3;
    sub_140b09570(((struct class_14633ab30 *)(v2)), ((struct s_1401bd0b0_0 *)(v5)), 0xbe7be577, ((struct s_140014c50_0 *)(local_68)), 1);
    local_1f0 = (uint64_t)sub_1403b5ad0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_1e8)), this, 0, &local_1f0, 8);
    *(ptr_u *)&local_1e8[24] = (void *)sub_1403b4dc0;
    v6 = *(uint128_u *)local_1e8;
    v7 = *(uint64_u *)&local_1e8[16];
    *(uint64_u *)&local_88[24] = *(uint64_u *)&local_1e8[24];
    *(uint64_u *)&local_88[16] = v7;
    *(uint128_u *)local_88 = v6;
    sub_140b09570(((struct class_14633ab30 *)(v2)), ((struct s_1401bd0b0_0 *)(v5)), 0x7be656bc, ((struct s_140014c50_0 *)(local_88)), 1);
    local_1f0 = (uint64_t)sub_1431b0480;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_1e8)), this, 0, &local_1f0, 8);
    *(ptr_u *)&local_1e8[24] = (void *)sub_1403b4dc0;
    v8 = *(uint128_u *)local_1e8;
    v9 = *(uint64_u *)&local_1e8[16];
    *(uint64_u *)&local_a8[24] = *(uint64_u *)&local_1e8[24];
    *(uint64_u *)&local_a8[16] = v9;
    *(uint128_u *)local_a8 = v8;
    sub_140b09570(((struct class_14633ab30 *)(v2)), ((struct s_1401bd0b0_0 *)(v5)), 0xbeca7dea, ((struct s_140014c50_0 *)(local_a8)), 1);
    local_1f0 = (uint64_t)sub_145ed5360;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_1e8)), this, 0, &local_1f0, 8);
    *(ptr_u *)&local_1e8[24] = (void *)sub_1403b4dc0;
    v10 = *(uint128_u *)local_1e8;
    v11 = *(uint64_u *)&local_1e8[16];
    *(uint64_u *)&local_c8[24] = *(uint64_u *)&local_1e8[24];
    *(uint64_u *)&local_c8[16] = v11;
    *(uint128_u *)local_c8 = v10;
    sub_140b09570(((struct class_14633ab30 *)(v2)), ((struct s_1401bd0b0_0 *)(v5)), 0x3f01aeab, ((struct s_140014c50_0 *)(local_c8)), 1);
    local_1f0 = (uint64_t)sub_1431b04b0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_1e8)), this, 0, &local_1f0, 8);
    *(ptr_u *)&local_1e8[24] = (void *)sub_1403b4dc0;
    v12 = *(uint128_u *)local_1e8;
    v13 = *(uint64_u *)&local_1e8[24];
    *(uint64_u *)&local_e8[16] = *(uint64_u *)&local_1e8[16];
    *(uint64_u *)&local_e8[24] = v13;
    *(uint128_u *)local_e8 = v12;
    sub_140b09570(((struct class_14633ab30 *)(v2)), ((struct s_1401bd0b0_0 *)(v5)), 0xe8240d81, ((struct s_140014c50_0 *)(local_e8)), 1);
    local_1f0 = (uint64_t)sub_1431b0550;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_1e8)), this, 0, &local_1f0, 8);
    *(ptr_u *)&local_1e8[24] = (void *)sub_1403b4dc0;
    v14 = *(uint128_u *)local_1e8;
    v15 = *(uint64_u *)&local_1e8[24];
    *(uint64_u *)&local_108[16] = *(uint64_u *)&local_1e8[16];
    *(uint64_u *)&local_108[24] = v15;
    *(uint128_u *)local_108 = v14;
    sub_140b09570(((struct class_14633ab30 *)(v2)), ((struct s_1401bd0b0_0 *)(v5)), 0x583228c4, ((struct s_140014c50_0 *)(local_108)), 1);
    local_1f0 = (uint64_t)sub_1431b0550;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_1e8)), this, 0, &local_1f0, 8);
    *(ptr_u *)&local_1e8[24] = (void *)sub_1403b4dc0;
    v16 = *(uint128_u *)local_1e8;
    v17 = *(uint64_u *)&local_1e8[24];
    *(uint64_u *)&local_128[16] = *(uint64_u *)&local_1e8[16];
    *(uint64_u *)&local_128[24] = v17;
    *(uint128_u *)local_128 = v16;
    sub_140b09570(((struct class_14633ab30 *)(v2)), ((struct s_1401bd0b0_0 *)(v5)), 0x17939ff5, ((struct s_140014c50_0 *)(local_128)), 1);
    local_1f0 = (uint64_t)sub_1403b5a90;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_1e8)), this, 0, &local_1f0, 8);
    *(ptr_u *)&local_1e8[24] = (void *)sub_1403b4dc0;
    v18 = *(uint128_u *)local_1e8;
    v19 = *(uint64_u *)&local_1e8[24];
    *(uint64_u *)&local_148[16] = *(uint64_u *)&local_1e8[16];
    *(uint64_u *)&local_148[24] = v19;
    *(uint128_u *)local_148 = v18;
    sub_140b09570(((struct class_14633ab30 *)(v2)), ((struct s_1401bd0b0_0 *)(v5)), 0x5f9dc969, ((struct s_140014c50_0 *)(local_148)), 1);
    local_1f0 = (uint64_t)sub_1403b5a90;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_1e8)), this, 0, &local_1f0, 8);
    *(ptr_u *)&local_1e8[24] = (void *)sub_1403b4dc0;
    v20 = *(uint128_u *)local_1e8;
    v21 = *(uint64_u *)&local_1e8[24];
    *(uint64_u *)&local_168[16] = *(uint64_u *)&local_1e8[16];
    *(uint64_u *)&local_168[24] = v21;
    *(uint128_u *)local_168 = v20;
    sub_140b09570(((struct class_14633ab30 *)(v2)), ((struct s_1401bd0b0_0 *)(v5)), 0x83029379, ((struct s_140014c50_0 *)(local_168)), 1);
    local_1f0 = (uint64_t)sub_1403b4dd0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_1e8)), this, 0, &local_1f0, 8);
    *(ptr_u *)&local_1e8[24] = (void *)sub_1403b4dc0;
    v22 = *(uint128_u *)local_1e8;
    v23 = *(uint64_u *)&local_1e8[24];
    *(uint64_u *)&local_188[16] = *(uint64_u *)&local_1e8[16];
    *(uint64_u *)&local_188[24] = v23;
    *(uint128_u *)local_188 = v22;
    sub_140b09570(((struct class_14633ab30 *)(v2)), ((struct s_1401bd0b0_0 *)(v5)), 0xcbc3d53a, ((struct s_140014c50_0 *)(local_188)), 1);
    local_1f0 = (uint64_t)sub_1403b4dd0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_1e8)), this, 0, &local_1f0, 8);
    *(ptr_u *)&local_1e8[24] = (void *)sub_1403b4dc0;
    v24 = *(uint128_u *)local_1e8;
    v25 = *(uint64_u *)&local_1e8[16];
    *(uint64_u *)&local_1a8[24] = *(uint64_u *)&local_1e8[24];
    *(uint64_u *)&local_1a8[16] = v25;
    *(uint128_u *)local_1a8 = v24;
    sub_140b09570(((struct class_14633ab30 *)(v2)), ((struct s_1401bd0b0_0 *)(v5)), 0x642b8fb8, ((struct s_140014c50_0 *)(local_1a8)), 1);
    local_1f0 = (uint64_t)sub_1431b0570;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_1e8)), this, 0, &local_1f0, 8);
    *(ptr_u *)&local_1e8[24] = (void *)sub_1403b4dc0;
    v26 = *(uint128_u *)local_1e8;
    v27 = *(uint64_u *)&local_1e8[16];
    *(uint64_u *)&local_1c8[24] = *(uint64_u *)&local_1e8[24];
    *(uint64_u *)&local_1c8[16] = v27;
    *(uint128_u *)local_1c8 = v26;
    sub_1403dbe00(((struct class_14633ab30 *)(v2)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 752)), 0xcc87351a, ((struct s_140014c50_0 *)(local_1c8)), 1, 0);
    if (this->f0x30c_32 == 1) {
        sub_144ff7ca0(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0xa9976948);
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0xaca58f21, 0);
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0xa5f7f3a2, 0);
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x26f41ace, 0);
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x507ba131, 1);
        v28 = ((struct s_1401f16a0_0 *)(*(ptr_u *)(this->f0x1d0_64 + 8)));
        v29 = *(uint8_t *)(((char *)((void *)v28)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 27);
        if (v29 != 30) {
            v30 = ((struct s_140b08e50_36 *)(*(ptr_u *)(((char *)((void *)v28)) + ((uint64_t)v29 << 3) + 160)));
            if (v30 != NULL) {
                v31 = (struct s_140b08e50_37 *)v30->f0x18_64;
                sub_144ff7ca0(((struct s_14003bdc0_0 *)(((char *)((void *)v31)) + (uint64_t)v31->f0x10_32 * 48 + 24)), 0xa9976948);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v31)) + (uint64_t)v31->f0x10_32 * 48 + 24)), 0xaca58f21, 0);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v31)) + (uint64_t)v31->f0x10_32 * 48 + 24)), 0xa5f7f3a2, 0);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v31)) + (uint64_t)v31->f0x10_32 * 48 + 24)), 0x26f41ace, 0);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v31)) + (uint64_t)v31->f0x10_32 * 48 + 24)), 0x507ba131, 1);
            }
        }
    }
    sub_14074e060(((struct class_14633aac0 *)(this)));
    return;
}
