#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a7bb20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"

void sub_140a7bb20(struct s_140a7bb20_0 *a1, struct s_140a7bb20_1 *a2)
{
    void *v1, *v5, *v12, *v15, *v26, *v32, *v38, *v45, *v48, *v52;
    uint32_t v2, v4, v6, v7, v11, v16, v20, v21, v24, v27, v28, v36, v37, v42, v46, v49, v50;
    bool v3;
    uint64_t v8, v9, v14, v17, v22, v23, v25, v29, v30, v31, v33, v39, v40, v41, v43, v44, v47, v51;
    struct s_140a7bb20_32 *v10;
    int32_t v13;
    struct s_140a7bb20_34 *v18, *v19;
    struct s_140a7bb20_33 *v34;
    struct s_144d9dab0_0 *v35;
    v256_t v53;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_6c[44];

    v1 = (void *)a1 + 40;
    local_98 = (uint64_t)v1;
    sub_140004b40(v1);
    v2 = a1->f0x8_32;
    v3 = v2 == 0;
    if (v3) {
        sub_141922710(a1);
        v4 = a1->f0x8_32;
    } else {
        v5 = (void *)a1->f0x0_64;
        v6 = a2->f0x4_32;
        v7 = a2->f0x8_32;
        *(uint32_u *)local_6c = a2->f0x0_32;
        v8 = sub_144dd1900(local_6c, 4, 0);
        *(uint32_u *)local_6c = v6;
        v9 = sub_144dd1900(local_6c, 4, (uint32_t)v8);
        *(uint32_u *)local_6c = v7;
        v10 = *(ptr_u *)(v5 + ((uint64_t)((uint32_t)sub_144dd1900(local_6c, 4, (uint32_t)v9) % v2) << 3));
        if (v10 == NULL) {
            v4 = v2;
        } else {
            for (;;) {
                if ((uint8_t)sub_145037e50(a2, v10) != 0) goto L_b11;
                v10 = (struct s_140a7bb20_32 *)v10->f0x20_64;
                if (v10 == NULL) {
                    if (!v3) {
                        v4 = v2;
                        break;
                    }
                    sub_141922710(a1);
                    v4 = a1->f0x8_32;
                    break;
                }
            }
        }
    }
    v11 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v11;
    if (v11 != v4 || a1->f0x17_8 == 0) {
        v12 = (void *)a1->f0x0_64;
    } else {
        local_90 = (uint64_t)a2;
        v13 = (uint32_t)sub_1400f6200(v4);
        v14 = (uint64_t)(uint32_t)v13 << 3;
        v12 = (void *)sub_144f97130(v13 > -1 ? v14 : 0xffffffffffffffff);
        memset(v12, 0, v14);
        v15 = (void *)a1->f0x0_64;
        local_88 = (uint64_t)a1;
        if (v4 == 0) {
            v16 = v13;
        } else {
            local_78 = v4;
            local_80 = (uint64_t)v12;
            v17 = 0;
            v16 = v13;
            do {
                v18 = *(ptr_u *)(v15 + (v17 << 3));
                if (v18 != NULL) {
                    for (;;) {
                        v19 = (struct s_140a7bb20_34 *)v18->f0x20_64;
                        v20 = v18->f0x4_32;
                        v21 = v18->f0x8_32;
                        *(uint32_u *)local_6c = v18->f0x0_32;
                        v22 = sub_144dd1900(local_6c, 4, 0);
                        *(uint32_u *)local_6c = v20;
                        v23 = sub_144dd1900(local_6c, 4, (uint32_t)v22);
                        *(uint32_u *)local_6c = v21;
                        v24 = v16;
                        v25 = sub_144dd1900(local_6c, 4, (uint32_t)v23);
                        v12 = (void *)local_80;
                        v26 = v12 + ((uint64_t)((uint32_t)v25 % v16) << 3);
                        v18->f0x20_64 = *(uint64_u *)v26;
                        *(ptr_u *)v26 = v18;
                        if (v19 != NULL) {
                            v18 = v19;
                            v16 = v24;
                        } else {
                            v16 = v24;
                            break;
                        }
                    }
                }
                v17 = v17 + 1;
            } while (v17 != local_78);
        }
        a1 = (struct s_140a7bb20_0 *)local_88;
        a1->f0x8_32 = v16;
        if (v15 != NULL) {
            sub_144d9c130(v15);
            v16 = a1->f0x8_32;
        }
        a2 = (struct s_140a7bb20_1 *)local_90;
        a1->f0x0_64 = (uint64_t)v12;
        v4 = v16;
    }
    v27 = a2->f0x4_32;
    v28 = a2->f0x8_32;
    *(uint32_u *)local_6c = a2->f0x0_32;
    v29 = sub_144dd1900(local_6c, 4, 0);
    *(uint32_u *)local_6c = v27;
    v30 = sub_144dd1900(local_6c, 4, (uint32_t)v29);
    *(uint32_u *)local_6c = v28;
    v31 = (uint64_t)((uint32_t)sub_144dd1900(local_6c, 4, (uint32_t)v30) % v4) << 3;
    v32 = v12 + v31;
    v33 = *(uint64_u *)v32;
    v34 = (struct s_140a7bb20_33 *)sub_144f97130(40);
    if (v34 == NULL) {
        *(ptr_u *)v32 = v34;
        v10 = *(ptr_u *)(a1->f0x0_64 + v31);
    } else {
        v34->f0x8_32 = a2->f0x8_32;
        v34->f0x0_64 = a2->f0x0_64;
        *(uint128_u *)((void *)v34 + 16) = 0;
        v34->f0x20_64 = v33;
        *(ptr_u *)v32 = v34;
        v10 = *(ptr_u *)(a1->f0x0_64 + v31);
    }
L_b11:
    v35 = (struct s_144d9dab0_0 *)local_98;
    v36 = v10->f0x14_32;
    v37 = a2->f0x10_32;
    if (v36 != 0) {
        v38 = (void *)v10->f0x18_64;
        v39 = a2->f0x18_64;
        v40 = a2->f0x20_64;
        v41 = a2->f0x30_64;
        v42 = a2->f0x38_32;
        v43 = ((uint64_t)v36 << 4) + ((uint64_t)v36 << 5);
        v44 = 0;
        do {
            v45 = v38 + v44;
            if (*(uint32_u *)v45 == v37 && *(uint64_u *)(v45 + 8) == v39 && *(uint64_u *)(v45 + 16) == v40 && *(uint64_u *)(v45 + 32) == v41 && *(uint32_u *)(v45 + 40) == v42) {
                sub_144d9dab0(v35); return;
            }
            v44 = v44 + 48;
        } while (v43 != v44);
    }
    *(uint64_u *)&local_6c[36] = a2->f0x38_64;
    *(v256_u *)&local_6c[4] = *(v256_u *)&a2->f0x18_64;
    v46 = v10->f0x14_32;
    if (v46 != v10->f0x10_32) {
        v47 = v46;
        v48 = (void *)v10->f0x18_64;
    } else {
        v49 = (v46 > 1 ? v46 >> 1 : 1) + v46;
        v48 = (void *)sub_144d9c140(8, ((uint64_t)v49 << 4) + ((uint64_t)v49 << 5));
        v50 = v10->f0x14_32;
        if (v50 != 0) {
            memcpy(v48, v10->f0x18_64, ((uint64_t)v50 << 4) + ((uint64_t)v50 << 5));
        }
        v51 = v10->f0x18_64;
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
        v10->f0x18_64 = (uint64_t)v48;
        v10->f0x10_32 = v49;
        v47 = v10->f0x14_32;
    }
    v10->f0x14_32 = v47 + 1;
    v52 = v48 + (uint64_t)(uint32_t)v47 * 48;
    *(uint32_u *)v52 = v37;
    v53 = *(v256_u *)&local_6c[12];
    *(v256_u *)(v52 + 4) = *(v256_u *)local_6c;
    *(v256_u *)(v52 + 16) = v53;
    sub_144d9dab0(v35); return;
}
