#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d09060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1403acc10.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/frontend/frontend_140be86b0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/scene/scene_141550660.h"
#include "americas/src/sub_story/game/task/ai_1415510f0.h"
#include "americas/src/sub_story/game/scene/scene_141551c20.h"
#include "americas/src/sub_story/game/stats/stats_142ce18c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14575f6e0.h"

uint64_t class_14635bc40::vf20(struct s_145d09060_1 *a2)
{
    uint64_t rbp;
    struct s_145d09060_33 *v1;
    uint32_t v2, v4, v5, v14, v18, v19, v24, v25, v28, v29, v30;
    struct s_145d09060_34 *v3;
    uint64_t v6, v22, v31;
    void *v7, *v9, *v10;
    struct s_145224ba0_1 *v8;
    struct s_145d09060_35 *v11;
    struct s_140be86b0_0 *v12;
    struct s_145d09060_36 *v13;
    struct s_145d09060_37 *v15;
    struct s_145d09060_38 *v16;
    uint8_t v17, v23, v27;
    struct s_145d09060_39 *v20;
    struct s_145d09060_40 *v21;
    struct s_145d09060_42 *v26;
    uint8_t local_bc[4];
    uint64_t local_b8;
    uint32_t local_ac;
    uint32_t local_a8;
    uint128_t local_68;
    uint8_t local_58[17];

    v1 = (struct s_145d09060_33 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = v4 * v3->f0x8_32;
    v7 = (void *)v3->f0x0_64;
    v8 = (struct s_145224ba0_1 *)sub_144f200a0(v1->f0x68_32);
    if (v7 == NULL) {
        return 0;
    }
    v9 = ((char *)(v7)) + v6;
    v10 = ((char *)(v9)) + 156;
    v11 = (struct s_145d09060_35 *)sub_1403acc10(*(uint32_u *)v10);
    local_b8 = (uint64_t)v8;
    if (v11 == NULL) {
        v12 = NULL;
    } else {
        v12 = ((struct s_140be86b0_0 *)(((char *)((void *)v11)) + 816));
        sub_145071840(((struct s_1400ff690_0 *)(&local_a8)));
        if (v8 == NULL) {
            local_68 = *(uint128_t *)(((char *)((void *)v1)) + 4624);
            sub_145338810(((struct s_1401013c0_1 *)(&local_a8)), &local_68);
        } else {
            sub_145224ba0(((struct s_1401013c0_1 *)(&local_a8)), v8, 0);
        }
        sub_14117ca20(((struct s_1402ab5e0_0 *)(local_58)), ((struct s_1401013c0_1 *)(&local_a8)), *(uint32_u *)&g_1492981c0, *(uint32_u *)&g_1492981c4);
        *(uint8_t *)&local_58[16] = 1;
        v13 = (struct s_145d09060_36 *)sub_141551c20(v12, &local_ac, ((struct s_1402ab5e0_0 *)(local_58)), ((struct s_1404e9720_34 *)(&local_a8)));
        if (v13 != NULL) {
            v13->f0x10_8 = v13->f0x10_8 | 2;
            v13->f0x60_32 = *(uint32_u *)&g_14a020e98;
            v13->f0x64_32 = *(uint32_u *)&g_14a020ea4;
            v14 = local_ac;
            sub_140be86b0(v12);
            v11->f0x348_32 = v14;
            rbp = v14;
        }
    }
    v15 = (struct s_145d09060_37 *)sub_14130ca10();
    if (v15 != NULL) {
        ((struct class_14652e0f0 *)((struct class_14652e0f0 *)v15))->ctor(((struct s_1400016d0_33 *)(v12)));
    }
    v16 = (struct s_145d09060_38 *)sub_144ef6310(*(uint32_u *)v10);
    if (v16 == NULL) {
        *(uint32_u *)local_bc = 0;
        v17 = 0;
        v18 = 0x2012c02;
        v19 = 0;
    } else {
        v20 = (struct s_145d09060_39 *)sub_144fce000(v16->f0x14_32);
        if (v20 == NULL) {
            *(uint32_u *)local_bc = 0;
            v17 = 0;
            v18 = 0x2012c02;
            v19 = 0;
        } else {
            v21 = (struct s_145d09060_40 *)sub_144fcdfb0(v20->f0x88_32);
            if (v21 == NULL) {
                *(uint32_u *)local_bc = 0;
                v17 = 0;
                v18 = 0x2012c02;
                v19 = 0;
            } else if (v21->f0x2b58_32 != 1) {
                *(uint32_u *)local_bc = 0;
                v17 = 0;
                v18 = 0x2012c02;
                v19 = 0;
            } else {
                v22 = sub_145760360(v21);
                v23 = v21->f0xaca8_8;
                v17 = v23;
                v24 = v21->f0xb25c_32;
                *(uint32_u *)local_bc = v22;
                if ((uint8_t)sub_140f4a770(v23, v24) == 0) {
                    v17 = 1;
                }
                if ((v21->f0xb242_8 & 0x20) == 0) {
                    v18 = 0x2092c02;
                    v19 = 0;
                } else {
                    v19 = (uint8_t)sub_140a42340(((struct s_1400016d0_33 *)(v9)), v21, 1, 0) == 0 ? (uint32_t)0 : 0x400001;
                    v18 = 0x2092c02;
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = v18 | v19 | (((uint32_t)v17 & 1) << 5);
    v26 = (struct s_145d09060_42 *)sub_144dd7510(*(uint32_u *)v10);
    if (v26 != NULL) {
        v27 = v26->f0xfa_8;
        if (v27 > 14) {
            v28 = v25;
            sub_145760340(&local_a8, (uint8_t)*(uint32_u *)local_bc);
            v29 = local_a8;
        } else {
            v28 = v25 | *(uint32_u *)(g_146369a10 + ((uint64_t)v27 << 2));
            if ((uint8_t)(v27 - 9) > 2) {
                sub_145760340(&local_a8, (uint8_t)*(uint32_u *)local_bc);
                v29 = local_a8;
            } else {
                v29 = 0;
            }
        }
        v30 = *(uint8_t *)local_bc != 0 ? v29 : v29 | 0x5000;
        if (v15->f0x868_32 != v30) {
            v15->f0x868_32 = v30;
        }
    } else {
        v28 = v25;
    }
    v31 = local_b8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15->f0x850_8 = v15->f0x850_8 | 1;
    sub_141550660(v15, ((void *)(v31)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15->f0x838_64 = v15->f0x838_64 | (uint64_t)insert128(u128(0x400000004, 0x400000004), v28, 0, 32);
    v15->f0x5f4_32 = this->f0x20_32;
    v15->f0x614_32 = this->f0x24_32;
    v15->f0x654_32 = this->f0x28_32;
    v15->f0x674_32 = this->f0x2c_32;
    v15->f0x694_32 = this->f0x30_32;
    v15->f0x6b4_32 = this->f0x34_32;
    v15->f0x6d4_32 = this->f0x38_32;
    v15->f0x6f4_32 = this->f0x3c_32;
    return (uint64_t)v15;
}
