#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143be9fb0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be110.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_1401e85d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141122990.h"
#include "americas/src/sub_story/game/vfx/vfx_141af4580.h"
#include "americas/src/sub_story/game/peds/peds_1427a4dd0.h"
#include "americas/src/sub_story/game/peds/peds_14523b630.h"

int32_t class_1465357f0::vf8(void *a2)
{
    uint64_t v1, v7, v14, v19, v32, v36;
    void *v2, *v3, *v5, *v20;
    uint8_t v4;
    struct s_143be9fb0_37 *v6, *v11;
    struct s_143be9fb0_38 *v8;
    bool v9;
    uint32_t v10, v12, v16, v17, v18, v23, v25, v26, v27, v28, v29, v30, v33, v37;
    struct s_141af4580_2 *v13;
    struct s_143be9fb0_32 *v15;
    struct s_143be9fb0_33 *v21;
    struct s_143be9fb0_34 *v22;
    uint16_t v24;
    struct s_143be9fb0_35 *v31;
    struct s_141af4580_2 *v34;
    struct s_143be9fb0_36 *v35;
    uint64_t local_48;

    v1 = 38;
    do {
        v2 = ((char *)(a2)) + v1;
        *(uint64_u *)(((char *)(v2)) - 38) = 0;
        *(uint32_u *)(((char *)(v2)) - 30) = 0x3fffff;
        *(uint128_u *)(((char *)(v2)) - 26) = 0;
        *(uint128_u *)(((char *)(v2)) - 16) = 0;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfe;
        v1 = v1 + 40;
    } while (v1 != 2598);
    v3 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_141122e60(((struct s_1400016d0_33 *)(v3))) == 0) {
        v4 = *(uint8_t *)(((char *)(v3)) + 48);
        local_48 = 0;
        if (v4 != 4) {
            return 0;
        }
        v5 = ((char *)(v3)) + 40;
        v6 = ((struct s_143be9fb0_37 *)(*(ptr_u *)v5));
        if (v6 == NULL || v6->f0x8_64 == 0) {
            return 0;
        }
        v7 = sub_1401e85d0(((struct s_1400016d0_33 *)(v3)));
        v8 = ((struct s_14003b4a0_32 *)(*(ptr_u *)(((char *)(v3)) + 32)));
        v9 = (uint32_t)v7 != 0;
        if (v8 == NULL || (uint8_t)((v8->f0x84_8 & 7) - 1) > 2) {
            v10 = 0x3fffff;
        } else {
            v10 = v8->f0x58_32;
        }
        v11 = ((struct s_143be9fb0_37 *)(*(ptr_u *)v5));
        v12 = (uint32_t)v9 << 5;
        if (v11 == NULL) {
            v13 = NULL;
        } else {
            v13 = (struct s_141af4580_2 *)v11->f0x8_64;
        }
        v14 = sub_141af4580(a2, 0, v13, 0, v10, v12);
        return v14;
    }
    v15 = (struct s_143be9fb0_32 *)sub_14523b630(*(uint32_u *)(((char *)(v3)) + 156));
    if (v15 == NULL) {
        return 0;
    }
    v16 = v15->f0xc8_32;
    if (v16 == 0) {
        return 0;
    }
    local_48 = 0;
    v17 = 0;
    v18 = v16;
    v14 = 0;
    do {
        v19 = *(uint64_u *)(((char *)((void *)v15)) + ((uint64_t)(v17 / 3) << 3) + 208) + (uint64_t)(v17 % 3) * 40;
        v20 = *(ptr_u *)(v19 + 24);
        if (v20 == NULL) goto continue_b22;
        v21 = ((struct s_143be9fb0_33 *)(*(ptr_u *)(v19 + 32)));
        if (v21 == NULL) goto continue_b22;
        v22 = ((struct s_1400dd220_36 *)(*(ptr_u *)v20));
        if (v22 == NULL) {
            v23 = 0;
        } else {
            v24 = v22->f0x1c_16;
            v25 = (uint32_t)(uint8_t)((int32_t (*)(FD_ANYARGS))sub_1427a4dd0)(v24, 0xe6fe55ff, 171)   << 24;
            v26 = (uint8_t)sub_1427a4dd0(v24, 0x9925c067) == 0 ? v25 : v25 + 4;
            v27 = (uint8_t)sub_1427a4dd0(v24, 0x5e47ca6) == 0 ? v26 : v26 + 8;
            v28 = (uint8_t)sub_1427a4dd0(v24, 0x79d7df96) == 0 ? v27 : v27 + 16;
            v29 = (uint8_t)sub_1427a4dd0(v24, 0x40bd102a) == 0 ? v28 : v28 | 0x2000000;
            v23 = (uint8_t)sub_1427a4dd0(v24, 0x6bc93976) == 0 ? v29 : v29 | 0x20;
        }
        v30 = v21->f0x8_32;
        if (v30 == 0) goto continue_b22;
        v31 = (struct s_143be9fb0_35 *)v21->f0x0_64;
        v32 = (uint64_t)v30 << 3;
        while (v31->f0x4_16 != 0 || v31->f0x6_8 != 2) {
            if (v32 == 8) goto continue_b22;
            v31 = ((struct s_140004ce0_32 *)(((char *)((void *)v31)) + 8));
            v32 = v32 - 8;
        }
        v33 = v31->f0x0_32;
        if ((~v33 & 0x3fffff) == 0) {
            v34 = NULL;
        } else {
            v35 = ((struct s_140014250_35 *)(*(ptr_u *)((uint64_t (*)(FD_ANYARGS))sub_14003b530)(&g_14a92e700, v33, 171)));
            if (v35 == NULL) {
                v34 = NULL;
            } else {
                v34 = ((struct s_141af4580_2 *)(*(ptr_u *)v35->f0x30_64));
            }
        }
        v36 = sub_141af4580(a2, (uint32_t)v14, v34, (uint8_t)v17, v33, v23);
        v18 = v15->f0xc8_32;
        v14 = (uint32_t)v14 + (uint32_t)v36;
        local_48 = v14;
    continue_b22:
        v37 = v17 + 1;
        v17 = v37;
    } while (v17 < v18);
    return v14;
}
