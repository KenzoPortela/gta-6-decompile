#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145816050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d250.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/peds/peds_1446be080.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/audio/audio_1457c21e0.h"
#include "americas/src/sub_story/game/peds/peds_1458c5350.h"

void sub_145816050(struct class_14666aed0 *a1)
{
    uint64_t v1, v9;
    struct s_145816050_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v11, v12;
    struct s_145816050_35 *v8;
    struct s_145816050_38 *v10;
    struct s_14529f360_0 *v13;
    struct s_145816050_36 *v14;
    struct s_145816050_37 *v15;
    uint8_t local_410[144];
    uint8_t local_380[864];

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_145816050_33 *)sub_144dd7540(*(uint32_u *)v1);
    if ((uint8_t)sub_145816270(a1) == 0) {
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(10); return;
    }
    sub_14158ea70(((struct s_1403c4850_0 *)(((char *)((void *)v2)) + 1232)), 0xef283a6c);
    v3 = a1->f0x158_32;
    v2->f0x5f8_32 = v3;
    v4 = v2->f0x5fc_32;
    if (v4 != v3) {
        v2->f0x600_32 = v3 == -1 ? v3 : v4;
    }
    v2->f0x5fc_32 = v3;
    a1->f0x160_32 = v3;
    if (sub_144f3a220(a1->f0x140_32) != 0) {
        v2->f0x54c_8 = v2->f0x54c_8 | 0x10;
        v5 = a1->f0x140_32;
        v6 = *(uint32_u *)(((char *)(sub_144f3a220(v5))) + 156);
        if ((uint8_t)sub_144e3fa30(v6) != 0) {
            sub_1446be080(a1, ((struct s_140001440_32 *)(sub_144f3a220(v5))));
        }
    }
    v7 = *(uint32_u *)v1;
    if ((uint8_t)sub_144da28f0(v7) != 0) {
        v8 = (struct s_145816050_35 *)sub_144f3a220(a1->f0x140_32);
        if (v8 != NULL) {
            v9 = sub_144e52850(v8->f0x9c_32);
        } else {
            v9 = 0;
        }
        a1->f0x16a_8 = v9;
        v10 = (struct s_145816050_38 *)sub_1450fb340(a1->f0x128_32);
        v11 = *(uint32_u *)v1;
        if (v10->f0x30_8 != 2) {
            v12 = v11;
        } else {
            v13 = (struct s_14529f360_0 *)sub_144dd79f0(v11);
            if (v13 == NULL) {
                v12 = v11;
            } else if ((uint8_t)sub_140fe2040(v13, 25) != 0) {
                v12 = v11;
            } else {
                ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_4(25, 0xffffffff, 0);
                sub_140f20540(v13, ((struct class_1461bf888 *)(local_410)), ((struct class_14641c458 *)(local_380)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
                v12 = *(uint32_u *)v1;
            }
        }
    } else {
        v12 = v7;
    }
    if ((uint8_t)sub_144da28f0(v12) != 0) {
        v14 = (struct s_145816050_36 *)sub_144da6540(v12);
        if (v14 != NULL) {
            v15 = (struct s_145816050_37 *)v14->f0x10a0_64;
            if (v15 != NULL) {
                v15->f0x3d78_32 = 13;
                v12 = *(uint32_u *)v1;
            }
        }
    }
    sub_1458c5350(v12, ((struct s_1400016d0_33 *)(sub_1450fb340(a1->f0x128_32))));
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    return;
}

int8_t sub_145816270(struct class_14666aed0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = *(uint32_u *)(((char *)(sub_1450fb340(a1->f0x128_32))) + 156);
    v2 = sub_144eb3780(v1);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = ((uint64_t)(sub_144db6390(((void *)(v2 + 64)), a1->f0x158_32)));
        if (v4 != 0) {
            v3 = v4 == a1->f0x10_64;
        } else {
            v3 = 1;
        }
    }
    return v3;
}
