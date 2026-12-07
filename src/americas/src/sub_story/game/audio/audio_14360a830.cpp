#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14360a830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140323f60.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/audio/audio_14360a530.h"
#include "americas/src/sub_story/game/audio/audio_14360a800.h"
#include "americas/src/sub_story/game/animation/animation_14365de60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/audio/audio_1451e0e80.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

uint64_t class_146479a30::vf5(struct s_14004dc20_0 *a2, uint64_t a3)
{
    struct s_14360a830_33 *v1;
    uint32_t v2, v5, v7, v10, v11, v14, v16, v18;
    uint64_t v3, v4, v6, v8, v17, v24, v25, v26;
    struct s_14360a830_34 *v9;
    void *v12, *v13, *v23;
    struct s_14360a830_35 *v15;
    struct s_14360a830_36 *v19;
    struct s_1451e0e80_0 *v20;
    struct s_14360a830_37 *v21;
    struct s_140323f60_1 *v22;
    uint64_t local_1b8;
    uint8_t local_1ac[20];
    uint8_t local_198[80];
    uint8_t local_148[258];

    *(ptr_u *)&local_1ac[4] = this;
    *(uint64_u *)&local_1ac[12] = a3;
    v1 = (struct s_14360a830_33 *)sub_144e6ea00(a2, 0);
    local_1b8 = (uint64_t)v1;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14360a830_33 *)sub_14074f4f0(*(uint32_u *)(local_1b8 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x4c_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    *(uint64_u *)&local_1ac[4] = *(uint64_u *)&local_1ac[4] + 32;
    v3 = 32;
    v4 = 0;
    v5 = v2;
    do {
        v6 = v1->f0x50_64 + v3;
        v7 = *(uint32_u *)(v6 - 28);
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) goto continue_b21;
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) goto continue_b21;
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_b21;
        v11 = v9->f0x30_32;
        if ((v10 & v11) != v11) goto continue_b21;
        v12 = (void *)v9->f0x0_64;
        if (v12 == NULL) goto continue_b21;
        v13 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
        v14 = *(uint32_u *)(((char *)(v13)) + 156);
        v15 = (struct s_14360a830_35 *)sub_144eb3780(v14);
        if (v15 != NULL) {
            if ((*(uint8_t *)(v6 - 20) & 0x10) == 0) goto continue_b21;
            v16 = *(uint32_u *)(v6 - 24);
            if (v16 != -1) {
                v17 = v16;
            } else {
                v18 = (uint32_t)sub_1450e1ce0(v14, ((struct s_1400016d0_33 *)(local_1b8)), 1, 1, 0);
                if (v18 == -1) goto continue_b21;
                v17 = v18;
            }
            v19 = (struct s_14360a830_36 *)sub_1451eddd0(v15->f0x8_64, v17);
            if (v19 == NULL) goto continue_b21;
            v20 = (struct s_1451e0e80_0 *)v19->f0x28_64;
            if (v20 == NULL) goto continue_b21;
            v21 = (struct s_14360a830_37 *)sub_1451e0e80(v20, ((struct s_1400016d0_33 *)(v13)));
            if (v21 == NULL) goto continue_b21;
            v22 = (struct s_140323f60_1 *)local_1b8;
            *(uint16_u *)local_148 = 0;
            *(uint8_t *)&local_148[2] = 1;
            *(uint16_u *)&local_148[72] = 0;
            *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_148[112] = 0;
            *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
            sub_144ed0120(local_148, 0, v22);
            sub_144ed0120(local_148, 1, v13);
            *(uint32_u *)(v6 - 4) = v1->f0x6c_32;
            *(uint32_u *)local_198 = 18;
            *(v256_u *)&local_198[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_198[72] = 0;
            *(uint32_u *)&local_198[4] = 18;
            sub_14365e920(((struct class_1464856d0 *)(*(uint64_u *)&local_1ac[4])), ((struct s_1400763f0_34 *)(local_148)), ((struct s_140001550_33 *)(local_198)), 0);
            *(uint32_u *)&local_198[8] = 0x579ffac8;
            sub_140323f60(local_1ac, v22, ((struct s_140323f60_2 *)(v21->f0x10_64)));
            v23 = *(ptr_u *)&local_1ac[12];
            *(uint32_u *)&local_198[24] = *(uint32_u *)local_1ac;
            v24 = *(uint64_u *)v23;
            v25 = *(uint64_u *)(((char *)(v23)) + 8);
            if (v24 != 0) {
                ((fn_t)v25)(v24, local_198);
                *(uint32_u *)v6 = v1->f0x6c_32;
                v5 = v1->f0x4c_32;
                goto continue_b21;
            }
            ((fn_t)v25)(local_198);
            *(uint32_u *)v6 = v1->f0x6c_32;
            v5 = v1->f0x4c_32;
        }
    continue_b21:
        v4 = v4 + 1;
        v26 = v5;
        v3 = v3 + 44;
    } while (v4 < v26);
    return v26;
}
