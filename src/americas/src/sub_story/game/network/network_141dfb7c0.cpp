#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dfb7c0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/streaming/streaming_145c0a790.h"

struct s_140147100_32 *class_146186e20::sub_141dfb7c0(void *a2)
{
    struct s_141c86590_16 *v1;
    uint32_t v2;
    void *v3, *v7, *v9, *v12, *v17, *v19, *v24, *v26, *v32, *v34, *v39, *v41;
    struct s_141dfb7c0_32 *v4;
    struct s_141dfb7c0_34 *v5;
    uint16_t v6, v16, v23, v31, v38;
    uint64_t v8, v10, v14, v18, v20, v25, v28, v33, v35, v40;
    int32_t v11;
    struct s_141dfb7c0_35 *v13;
    struct s_141dfb7c0_37 *v15;
    struct s_141dfb7c0_38 *v21;
    struct s_141dfb7c0_40 *v22;
    struct s_141c86590_16 *v27;
    struct s_141dfb7c0_41 *v29;
    struct s_141dfb7c0_43 *v30;
    struct s_141dfb7c0_44 *v36;
    struct s_141dfb7c0_46 *v37;
    uint8_t local_d1[17];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(ptr_u *)local_60 = local_d1;
    *(ptr_u *)&local_60[8] = (void *)sub_140004870;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0x45eda3c8, 0);
    v2 = this->f0x3c_32;
    v3 = (void *)this->f0x40_64;
    *(ptr_u *)&local_d1[9] = v1;
    v4 = ((struct s_141dfb7c0_32 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)(v2 - 1) << 3))));
    v5 = (struct s_141dfb7c0_34 *)sub_144f2e340(((void *)(*(uint64_u *)(v4->f0x80_64 + 32))), v4->f0x88_32);
    v6 = v5->f0xf08_16;
    v7 = (void *)v5->f0xf00_64;
    *(ptr_u *)&local_d1[1] = a2;
    if (v6 != v5->f0xf0a_16) {
        v8 = v6;
        v9 = v7;
        v10 = v2;
    } else {
        v9 = (void *)sub_144d9c140(8, ((uint64_t)v6 << 3) + 32);
        if (v6 != 0) {
            memcpy(v9, v7, (uint32_t)v6 << 3);
        }
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        v5->f0xf0a_16 = v6 + 4;
        v5->f0xf00_64 = (uint64_t)v9;
        v8 = v5->f0xf08_16;
        a2 = *(ptr_u *)&local_d1[1];
        v10 = this->f0x3c_32;
    }
    v5->f0xf08_16 = v8 + 1;
    *(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v8 << 3)) = a2;
    v4->f0xf6_8 = 1;
    v11 = this->f0x5b0_32;
    if (v11 >= 0) {
        v12 = (void *)this->f0x40_64;
        v13 = ((struct s_141dfb7c0_35 *)(*(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)(v10 - 1) << 3))));
        v14 = *(uint64_u *)(((char *)(v12)) + ((int64_t)v11 << 3));
        v15 = (struct s_141dfb7c0_37 *)sub_144f2e340(((void *)(*(uint64_u *)(v13->f0x80_64 + 32))), v13->f0x88_32);
        v16 = v15->f0xf08_16;
        v17 = (void *)v15->f0xf00_64;
        if (v16 != v15->f0xf0a_16) {
            v18 = v16;
            v19 = v17;
        } else {
            v19 = (void *)sub_144d9c140(8, ((uint64_t)v16 << 3) + 32);
            if (v16 != 0) {
                memcpy(v19, v17, (uint32_t)v16 << 3);
            }
            if (v17 != NULL) {
                sub_144d9c130(((uint64_t)(v17)));
            }
            v15->f0xf0a_16 = v16 + 4;
            v15->f0xf00_64 = (uint64_t)v19;
            v18 = v15->f0xf08_16;
            v10 = this->f0x3c_32;
        }
        v15->f0xf08_16 = v18 + 1;
        a2 = *(ptr_u *)&local_d1[1];
        *(uint64_u *)(((char *)(v19)) + ((uint64_t)(uint16_t)v18 << 3)) = v14;
        v13->f0xf6_8 = 1;
    }
    sub_145c0a790(((struct s_145c0a790_0 *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)((uint32_t)v10 - 1) << 3)))), ((uint64_t)(sub_140004810)));
    sub_1412ec180(17, 0, 0);
    *(ptr_u *)local_80 = local_d1;
    *(ptr_u *)&local_80[8] = (void *)sub_14220ea90;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_141c86590(local_80, 0x15eb88c9, 0);
    v20 = this->f0x3c_32 - 1;
    v21 = ((struct s_141dfb7c0_38 *)(*(ptr_u *)(this->f0x40_64 + (v20 << 3))));
    v22 = (struct s_141dfb7c0_40 *)sub_144f2e340(((void *)(*(uint64_u *)(v21->f0x80_64 + 32))), v21->f0x88_32);
    v23 = v22->f0xf08_16;
    v24 = (void *)v22->f0xf00_64;
    if (v23 != v22->f0xf0a_16) {
        v25 = v23;
        v26 = v24;
    } else {
        v26 = (void *)sub_144d9c140(8, ((uint64_t)v23 << 3) + 32);
        if (v23 != 0) {
            memcpy(v26, v24, (uint32_t)v23 << 3);
        }
        if (v24 != NULL) {
            sub_144d9c130(((uint64_t)(v24)));
        }
        v22->f0xf0a_16 = v23 + 4;
        v22->f0xf00_64 = (uint64_t)v26;
        v25 = v22->f0xf08_16;
        v20 = this->f0x3c_32 - 1;
    }
    v22->f0xf08_16 = v25 + 1;
    *(ptr_u *)(((char *)(v26)) + ((uint64_t)(uint16_t)v25 << 3)) = a2;
    v21->f0xf6_8 = 1;
    sub_145c0a790(((struct s_145c0a790_0 *)(*(uint64_u *)(this->f0x40_64 + (v20 << 3)))), ((uint64_t)(sub_140004810)));
    sub_1412ec180(17, 0, 0);
    *(ptr_u *)local_a0 = local_d1;
    *(ptr_u *)&local_a0[8] = (void *)sub_14220eab0;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v27 = (struct s_141c86590_16 *)sub_141c86590(local_a0, 0xa880393f, 0);
    v28 = this->f0x3c_32 - 1;
    v29 = ((struct s_141dfb7c0_41 *)(*(ptr_u *)(this->f0x40_64 + (v28 << 3))));
    v30 = (struct s_141dfb7c0_43 *)sub_144f2e340(((void *)(*(uint64_u *)(v29->f0x80_64 + 32))), v29->f0x88_32);
    v31 = v30->f0xf08_16;
    v32 = (void *)v30->f0xf00_64;
    if (v31 != v30->f0xf0a_16) {
        v33 = v31;
        v34 = v32;
    } else {
        v34 = (void *)sub_144d9c140(8, ((uint64_t)v31 << 3) + 32);
        if (v31 != 0) {
            memcpy(v34, v32, (uint32_t)v31 << 3);
        }
        if (v32 != NULL) {
            sub_144d9c130(((uint64_t)(v32)));
        }
        v30->f0xf0a_16 = v31 + 4;
        v30->f0xf00_64 = (uint64_t)v34;
        v33 = v30->f0xf08_16;
        v28 = this->f0x3c_32 - 1;
    }
    v35 = *(uint64_u *)&local_d1[9];
    v30->f0xf08_16 = v33 + 1;
    *(uint64_u *)(((char *)(v34)) + ((uint64_t)(uint16_t)v33 << 3)) = v35;
    v29->f0xf6_8 = 1;
    sub_145c0a790(((struct s_145c0a790_0 *)(*(uint64_u *)(this->f0x40_64 + (v28 << 3)))), ((uint64_t)(sub_140004810)));
    sub_1412ec180(17, 0, 0);
    *(ptr_u *)local_c0 = local_d1;
    *(ptr_u *)&local_c0[8] = (void *)sub_14220eb00;
    *(ptr_u *)&local_c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    sub_141c86590(local_c0, 0xb4166fcf, 0);
    v36 = ((struct s_141dfb7c0_44 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v37 = (struct s_141dfb7c0_46 *)sub_144f2e340(((void *)(*(uint64_u *)(v36->f0x80_64 + 32))), v36->f0x88_32);
    v38 = v37->f0xf08_16;
    v39 = (void *)v37->f0xf00_64;
    if (v38 != v37->f0xf0a_16) {
        v40 = v38;
        v41 = v39;
    } else {
        v41 = (void *)sub_144d9c140(8, ((uint64_t)v38 << 3) + 32);
        if (v38 != 0) {
            memcpy(v41, v39, (uint32_t)v38 << 3);
        }
        if (v39 != NULL) {
            sub_144d9c130(((uint64_t)(v39)));
        }
        v37->f0xf0a_16 = v38 + 4;
        v37->f0xf00_64 = (uint64_t)v41;
        v40 = v37->f0xf08_16;
    }
    v37->f0xf08_16 = v40 + 1;
    *(ptr_u *)(((char *)(v41)) + ((uint64_t)(uint16_t)v40 << 3)) = v27;
    v36->f0xf6_8 = 1;
    return v27;
}
