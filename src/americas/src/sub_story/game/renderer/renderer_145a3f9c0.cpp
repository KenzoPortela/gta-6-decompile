#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3f9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140da9700.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7540.h"
#include "americas/src/sub_story/game/peds/peds_143ad6780.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ef0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3fd70.h"

void sub_145a3f9c0(struct class_146527990 *a1, struct s_145a3f9c0_1 *a2)
{
    struct s_145a3f9c0_32 *v1;
    struct s_145a3f9c0_33 *v2;
    uint64_t v3, v5, v8, v14;
    struct s_145a3f9c0_34 *v4;
    void *v6, *v7, *v13, *v16, *v17;
    struct s_140a00f00_0 *v9;
    struct s_1404b8950_0 *v10;
    uint32_t v11, v20, v21, v22;
    struct s_145a3f9c0_35 *v12;
    struct class_14665a9a0 *v15;
    uint8_t v18, v19;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[26];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_145a3f9c0_32 *)sub_1450bd950(a2->f0x9c_32);
    v2 = (struct s_145a3f9c0_33 *)sub_145491cc0(v1->f0x3f0_32, v1->f0x3f4_8);
    if (v2 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v3 = ((uint64_t)(sub_14523d920(v2->f0x130_16)));
    if (v3 == 0) {
        sub_144ecf9b0();
        return;
    }
    v4 = (struct s_145a3f9c0_34 *)sub_144eae720(((struct s_1400854e0_0 *)(v3 + 336)));
    if (v4 == NULL) {
        sub_144ecf9b0();
        return;
    }
    a1->f0x1f0_8 = a1->f0x1f0_8 | 8;
    v1->f0x2f5_8 = v1->f0x2f5_8 | 4;
    v5 = ((uint64_t)(sub_1452da260(a2)));
    v6 = ((char *)((void *)a1)) + 544;
    v7 = ((char *)((void *)a1)) + 584;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7) != 0) {
        sub_145a3fd70(a1, ((struct class_1461bf888 *)(local_d8)), v5, v6, ((uint64_t)(v4)), 0);
        v8 = (uint64_t)local_d8;
    } else {
        sub_145a3fcc0(a1, ((struct class_1461bf888 *)(local_d8)), v5, v4);
        v8 = (uint64_t)local_d8;
    }
    sub_140f20b70(((struct class_1461bf888 *)(v7)), ((struct class_1461bf888 *)(v8)));
    if ((a1->f0x1ed_8 & 8) != 0) {
        v9 = (struct s_140a00f00_0 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v9 != NULL) {
            if ((uint8_t)sub_140da9700(v9, 0) != 0) {
                sub_141262550(v9, 0, 0);
            }
        }
        v10 = (struct s_1404b8950_0 *)sub_1452c44c0(a2);
        if (v10 != NULL) {
            *(uint32_u *)local_d8 = 1;
            sub_1404b8950(v10, 0x6618db8f, local_d8, 0x8000);
        }
    }
    if ((a1->f0x1ed_8 & 0x10) != 0) {
        v11 = a2->f0x9c_32;
        v12 = (struct s_145a3f9c0_35 *)sub_144ef65c0(((struct class_1463e5de0 *)(a2->f0x20_64)), v11, 0, 1, 1);
        if (v12 != NULL) {
            v13 = (void *)v12->f0x10_64;
            if ((*(uint8_t *)(((char *)(v13)) + 840) & 0x10) != 0 || (*(uint8_t *)(((char *)(v13)) + 844) & 0x20) != 0) {
                v14 = sub_14526f780(v11);
                if (v14 != 0) {
                    sub_1412f7050(((struct s_1404c2bb0_0 *)(v14 + 6016)));
                }
                v15 = (struct class_14665a9a0 *)sub_14130ca10();
                if (v15 != NULL) {
                    sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 816)), local_e8, 0);
                    ((struct class_14665a9a0 *)(v15))->ctor_2(7, ((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x378_32))), local_e8);
                }
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v15)), 0);
            }
        }
    }
    sub_1451c6f70(&local_f8, v4, 0, 0, 0);
    v16 = ((char *)((void *)a1)) + 256;
    *(uint128_t *)(((char *)((void *)v1)) + 1872) = local_f8;
    sub_1405c27a0(((struct s_1401013c0_1 *)(v16)), a2);
    *(uint32_u *)&local_c8[20] = 0;
    *(uint8_t *)&local_c8[25] = 0;
    *(uint128_t *)local_d8 = 0;
    sub_1451c7370(v4, local_c8);
    v17 = (void *)v4->f0x0_64;
    *(uint8_t *)&local_c8[16] = *(uint8_t *)(((char *)(v17)) + 145);
    *(uint8_t *)&local_c8[24] = 1;
    v18 = *(uint8_t *)(((char *)(v17)) + 139);
    v19 = *(uint8_t *)(((char *)(v17)) + 123) & 0x20;
    if ((v19 & v18) == 0) {
        if ((v18 & 0x20) != 0) {
            v20 = 2;
            *(uint32_u *)&local_c8[20] = v20;
        } else {
            if (v19 == 0) {
                sub_1405c26b0(((struct s_1401013c0_1 *)(v16)), ((struct class_1461bf888 *)(v7)), ((struct s_1405c26b0_2 *)(local_d8)));
                sub_144ecf9b0();
                return;
            }
            v21 = 1;
            *(uint32_u *)&local_c8[20] = v21;
        }
    } else {
        v22 = 0;
        *(uint32_u *)&local_c8[20] = v22;
    }
    sub_1405c26b0(((struct s_1401013c0_1 *)(v16)), ((struct class_1461bf888 *)(v7)), ((struct s_1405c26b0_2 *)(local_d8)));
    sub_144ecf9b0();
    return;
}

void sub_145a3fcc0(struct class_146527990 *a1, struct class_1461bf888 *a2, uint64_t a3, struct s_143ad8510_3 *a4)
{
    uint8_t local_48[16];
    uint128_t local_38;

    if ((uint8_t)sub_144ff9ef0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 816)), &local_38, 0) == 0) {
        local_38 = 0;
    }
    sub_1451c6f70(local_48, a4, &local_38, 0, a1->f0x10_64);
    if ((a1->f0x1ec_8 & 4) != 0) {
        sub_143ad8510(a1, a2, local_48, a4);
    } else {
        sub_145a3fd70(a1, a2, a3, local_48, ((uint64_t)(a4)), 0);
    }
    return;
}
