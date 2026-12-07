#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140fed8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90f10.h"
#include "americas/src/sub_story/game/weapons/weapons_140fed760.h"
#include "americas/src/sub_story/game/animation/animation_1420c0930.h"
#include "americas/src/sub_story/game/animation/animation_143685220.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1465ceb40::vf7(struct s_14004dc20_0 *a2)
{
    struct s_140fed8c0_32 *v1;
    struct s_140fed8c0_33 *v2;
    void *v3, *v6, *v17, *v19, *v20;
    uint32_t v4, v7, v8, v9, v10, v18;
    uint64_t v5, v14, v16, v22;
    struct s_140fed8c0_34 *v11;
    uint16_t v12;
    struct s_140fed8c0_35 *v13, *v15;
    struct s_140fed8c0_36 *v21;
    uint8_t local_30[24];

    v1 = (struct s_140fed8c0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140fed8c0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x1eb0_64;
    if (v3 == NULL) {
        return 0;
    }
    *(uint64_u *)local_30 = 0x400000004;
    v4 = *(uint32_u *)(((char *)(v3)) + 256);
    v5 = this->f0x10_32 != 0;
    v6 = ((char *)(v3)) + (v5 << 2);
    v7 = *(uint32_u *)(((char *)(v6)) + 216);
    v8 = *(uint32_u *)(((char *)(v6)) + 224);
    v9 = *(uint32_u *)(((char *)(v6)) + 240);
    if (v4 == 0x2a680852) {
        v10 = v4;
    } else {
        v10 = *(uint32_u *)(((char *)(v3)) + (v5 << 3) + 232);
    }
    v11 = ((struct s_140fed8c0_34 *)(*(ptr_u *)&g_14a952388));
    *(uint32_u *)&local_30[8] = v7;
    *(uint32_u *)&local_30[12] = v8;
    *(uint32_u *)&local_30[16] = v9;
    *(uint32_u *)&local_30[20] = v10;
    v12 = v11->f0xa0_16;
    if (v12 == 0) {
        return 0;
    }
    v13 = (struct s_140fed8c0_35 *)v11->f0x98_64;
    v14 = v12;
    v15 = v13;
    do {
        v16 = v14 >> 1;
        v17 = ((char *)((void *)v15)) + (v16 << 4);
        v18 = *(uint32_u *)v17;
        v14 = v18 > 0xc63614df ? v16 : ~v16 + v14;
        v15 = (struct s_140fed8c0_35 *)(v18 < 0xc63614e0 ? (uint64_t)v17 + 16 : (uint64_t)v15);
    } while ((int64_t)v14 > 0);
    if ((uint64_t)v15 == (uint64_t)v13 + ((uint32_t)v12 << 4) || v15->f0x0_32 != 0xc63614e0) {
        return 0;
    }
    v19 = (void *)v15->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 5))(v19, 0x47ae2769, v14, v16)   != 0) {
        v20 = (void *)sub_143685ec0(v19, ((struct s_140001550_33 *)(local_30)), ((struct s_1400763f0_34 *)(a2)));
        if (v20 != NULL) {
            v21 = (struct s_140fed8c0_36 *)sub_1420c0930(v20);
            if (v21 != NULL) {
                v22 = sub_140a90f10(v21->f0x8_32, v21->f0xc_32);
                return v22;
            }
        }
    }
    return 0;
}
