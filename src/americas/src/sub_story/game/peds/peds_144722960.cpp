#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144722960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/camera/camera_1407f2530.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/control/control_140bde490.h"
#include "americas/src/sub_story/game/task/ai_140dc6080.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/task/ai_140fe6160.h"
#include "americas/src/sub_story/game/physics/physics_141289ca0.h"
#include "americas/src/sub_story/game/task/ai_1413ccaa0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/network/network_1419d4f50.h"
#include "americas/src/sub_story/game/animation/animation_14210ee00.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe60.h"
#include "americas/src/sub_story/game/peds/peds_144722e70.h"
#include "americas/src/sub_story/game/peds/peds_144722e80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"
#include "americas/src/sub_story/game/network/network_145b83f10.h"

int32_t class_1465304f0::class_14666eb90__vf1_off256(struct class_146209ce0 *a2)
{
    int32_t v1;
    bool v2, v11;
    void *v3, *v6;
    struct s_144722960_32 *v4;
    uint32_t v5, v12, v15;
    struct s_144722960_33 *v7;
    struct s_144722960_35 *v8;
    struct s_144722960_34 *v9;
    struct s_140dc6230_1 *v10;
    uint64_t v13;
    uint16_t v14, v17;
    struct s_144722960_36 *v16;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[32];

    v1 = a2->f0x10_32;
    v2 = v1 != 5;
    if (!v2) {
        if ((uint8_t)sub_144722bc0(this->f0x518_32) != 0) {
            return 466;
        }
    }
    local_64 = 7;
    v3 = ((char *)((void *)this)) - 240;
    v4 = ((struct s_140001440_32 *)(*(ptr_u *)v3));
    v5 = v4->f0x9c_32;
    if ((uint8_t)sub_144e3fa30(v5) != 0) {
        return 7;
    }
    v6 = ((char *)((void *)this)) - 256;
    v7 = (struct s_144722960_33 *)sub_144ef6310(v5);
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v9 = (struct s_144722960_34 *)sub_144fce000(v7->f0x14_32);
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_144722960_35 *)sub_140f371e0(v9->f0x88_32);
        }
    }
    if (((uint8_t)sub_1407f2530(((struct class_14666eb90 *)(v6))) | v2) == 0) {
        v10 = (struct s_140dc6230_1 *)VCALL(a2, 58)(a2);
        if (v10 != NULL && a2->f0xc8_8 == 0) {
            sub_145b83f10(((struct s_140212470_32 *)(v6)), v10);
        }
    } else if (v1 == 149) {
        sub_144722bd0(((struct s_144722bd0_0 *)(v6)), ((struct class_14626b050 *)(a2)));
    }
    v11 = v8 == NULL;
    if (!v11) {
        if (v8->f0x2b58_32 == 1 && (v8->f0xb242_8 & 0x20) == 0) {
            if (v1 > 258) {
                if ((uint32_t)(v1 - 259) > 1) goto L_b22;
            } else if (v1 != 39 && v1 != 160 && v1 != 165) goto L_b22;
            *(ptr_u *)local_58 = &local_60;
            *(ptr_u *)&local_58[8] = (void *)sub_144722e70;
            *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
            local_60 = (uint64_t)v8;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
        }
    }
L_b22:
    if ((uint8_t)sub_14210ee00(a2, v4, local_58, &local_64) == 0) {
        return local_64;
    }
    if (sub_140bde950(*(uint32_u *)(*(uint64_u *)v3 + 156)) == 0) {
        return local_64;
    }
    if (!v11 && v8->f0x2b58_32 == 1) {
        v12 = this->f0x530_32;
        v13 = sub_144dc06c0(v12);
        if ((uint32_t)v13 > *(uint32_u *)&g_14a020ea0) {
            v14 = this->f0x560_16;
            if (((uint8_t)v14 & 2) == 0) {
                this->f0x560_16 = v14 | 2;
            }
            v15 = *(uint32_u *)&g_14abbef40;
            if (v12 != v15) {
                this->f0x530_32 = v15;
            }
        }
        sub_1419d4f50(((struct s_1419d4f50_0 *)(v8)), a2);
    }
    if ((uint8_t)sub_144e72540(v4->f0x9c_32) == 0) {
        return local_64;
    }
    v16 = (struct s_144722960_36 *)VCALL(a2, 58)(a2);
    if (v16 == NULL) {
        return local_64;
    }
    if ((uint8_t)sub_144e72540(v16->f0x9c_32) != 0 && a2->f0x10_32 == 264) {
        v17 = this->f0x560_16;
        if (((uint8_t)v17 & 0x10) == 0) {
            this->f0x560_16 = v17 | 0x10;
        }
    }
    return local_64;
}

int8_t sub_144722bc0(uint32_t a1)
{
    return a1 - 19 < 4;
}

void sub_144722bd0(struct s_144722bd0_0 *a1, struct s_145245780_0 *a2)
{
    struct s_144722bd0_32 *v1;
    struct s_144ef6160_0 *v2;
    struct s_144722bd0_34 *v3;
    struct s_144722bd0_35 *v4;
    struct s_144722bd0_36 *v5;
    struct s_144722bd0_37 *v6;
    uint32_t v7, v9, v10, v21;
    uint128_t v8, v13, v14, v15, v16;
    struct s_1413cd130_0 *v11;
    uint64_t v12;
    struct s_141289ca0_0 *v17;
    struct s_144722bd0_39 *v18;
    struct s_144722bd0_40 *v19;
    struct s_144722bd0_38 *v20;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (struct s_144722bd0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        return;
    }
    v2 = (struct s_144ef6160_0 *)sub_145245780(a2);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ef6160(v2) == 0) {
        return;
    }
    v3 = (struct s_144722bd0_34 *)sub_145403e20(((struct class_14625ec90 *)(a2)));
    if (v3 == NULL || v3->f0x30_8 != 3) {
        return;
    }
    v4 = (struct s_144722bd0_35 *)sub_140dc6230(v1, v3, 0);
    if (v4 == NULL) {
        return;
    }
    local_a8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_a8, &local_c8);
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb8));
    v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v7 = (uint32_t)(((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    v8 = local_c8;
    v9 = (uint32_t)(((uint64_t)v1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    v10 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000;
    *(uint32_u *)local_68 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    *(ptr_u *)local_88 = local_68;
    *(uint32_u *)&local_68[4] = v10 | v9;
    *(uint128_t *)&local_68[16] = v8;
    *(ptr_u *)&local_88[8] = (void *)sub_144722e80;
    *(ptr_u *)&local_88[16] = (void *)sub_142fa2bb0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
    v11 = (struct s_1413cd130_0 *)VCALL(v4, 44)(v4);
    if (v11 != NULL) {
        local_98 = local_c8;
        sub_1413cd130(v11, &local_98);
    }
    v12 = sub_1451ad1b0(v4);
    local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_b8, local_88);
    v13 = v_fsub32x4(*(uint128_t *)local_88, local_c8);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = (struct s_141289ca0_0 *)sub_144f20050(v1->f0x9c_32);
    if (v17 != NULL) {
        sub_141289ca0(v17, v3, 0, 1, 0, 25.0f >= as_f32((uint32_t)v16));
    }
    if (!(25.0f >= as_f32((uint32_t)v16))) {
        v18 = (struct s_144722bd0_39 *)sub_141460980(v1->f0x9c_32);
        if (v18 != NULL) {
            v19 = (struct s_144722bd0_40 *)sub_144fce000(v18->f0x14_32);
            if (v19 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 3))(v19)   != 0) {
                    v19->f0xe8_32 = *(uint32_u *)&g_14abbef40;
                }
            }
        }
    } else {
        if ((uint8_t)v12 == 0) {
            v20 = (struct s_144722bd0_38 *)sub_141460980(v1->f0x9c_32);
            if (v20 != NULL) {
                sub_14195f600(v20->f0x14_32, 61, 0);
            }
        }
        v21 = a1->f0x660_32;
        if (!((v21 >> 9) & 1)) {
            a1->f0x660_16 = v21 | 0x200;
        }
    }
    return;
}
