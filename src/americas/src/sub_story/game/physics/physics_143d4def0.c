#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d4def0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/peds/peds_1414498a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_1450467f0.h"
#include "americas/src/sub_story/game/network/network_1452c83e0.h"

void *sub_143d4def0(struct s_143d4def0_0 *a1, struct s_143d4def0_1 *a2, uint32_t a3)
{
    uint32_t v1, v8, v9, v12, v18, v19, v22, v24, v26, v28, v36, v42;
    void *v2, *v5, *v10, *v27, *v31, *v35, *v37;
    struct s_143d4def0_33 *v3, *v4, *v6;
    uint64_t v7, v13, v14, v21, v23, v29, v32, v38;
    struct s_143d4def0_35 *v11, *v16;
    struct s_143d4def0_37 *v15;
    struct s_143d4def0_38 *v17;
    int32_t v20, v40, v41;
    uint8_t v25;
    struct s_143d4def0_39 *v30;
    struct s_143d4def0_40 *v33, *v34;
    struct s_143d4def0_41 *v39;
    uint32_t local_8c;
    uint64_t local_88;
    uint8_t local_80[24];
    uint8_t local_60[32];

    v1 = a1->f0x20_32;
    local_88 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = (void *)(*(uint64_u *)(local_88 + 24) + ((uint64_t)(a3 % v1) << 3));
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            v4 = v3;
            while (v4->f0x0_32 != a3) {
                v4 = (struct s_143d4def0_33 *)v4->f0x8_64;
                if (v4 == NULL) goto L_b12;
            }
            v5 = (void *)sub_1414498f0(a2->f0x14c_32, a2->f0x150_64, v4->f0x4_32);
            if (v5 != NULL) {
                return v5;
            }
            if (v3->f0x0_32 != a3) {
                for (;;) {
                    v6 = (struct s_143d4def0_33 *)v3->f0x8_64;
                    if (v6 == NULL) goto L_b12;
                    if (v6->f0x0_32 == a3) {
                        v2 = (void *)v3 + 8;
                        v3 = v6;
                        break;
                    }
                    v3 = v6;
                }
            }
            *(uint64_u *)v2 = v3->f0x8_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
            v7 = local_88 + 40;
            *(uint32_u *)v7 = *(uint32_u *)v7 - 1;
        }
    }
L_b12:
    v8 = a2->f0x14c_32;
    if (v8 == 0) {
        return NULL;
    }
    v5 = (void *)a2->f0x150_64;
    local_8c = a3;
    v9 = v8;
    v10 = v5;
    do {
        v11 = *(ptr_u *)v5;
        v12 = *(uint32_u *)(v11->f0x10_64 + 28);
        if (v12 == 0) goto continue_b27;
        if ((v11->f0x18_8 & 1) == 0) goto continue_b27;
        v13 = 0;
        do {
            v14 = sub_1452c83e0(v11, (uint32_t)v13);
            sub_1450467f0(a2, local_60);
            sub_140252ef0(local_60, local_80, *(uint32_u *)v14);
            v15 = *(ptr_u *)&local_80[8];
            if (v15 != NULL && *(uint64_u *)&local_80[16] != 0) {
                if (v15->f0x4_32 == local_8c) {
                    v16 = *(ptr_u *)v5;
                    v17 = (struct s_143d4def0_38 *)local_88;
                    v18 = v16->f0x0_32;
                    v19 = v17->f0x20_32;
                    if (v19 == 0) {
                        v20 = (uint32_t)sub_1400f6200(10);
                        v17->f0x20_32 = v20;
                        v21 = sub_144f97130(v20 > -1 ? (uint64_t)(uint32_t)v20 << 3 : 0xffffffffffffffff);
                        v22 = local_8c;
                        v17->f0x18_64 = v21;
                        if (v20 != 0) {
                            v23 = 0;
                            do {
                                *(uint64_u *)(v17->f0x18_64 + (v23 << 3)) = 0;
                                v23 = v23 + 1;
                            } while ((uint32_t)v20 != v23);
                        }
                        v17->f0x2f_8 = 1;
                        v24 = v20;
                        v25 = 0;
                    } else {
                        v24 = v19;
                        v25 = v17->f0x2f_8 == 0;
                        v22 = local_8c;
                    }
                    v26 = v17->f0x28_32 + 1;
                    v17->f0x28_32 = v26;
                    if (v26 != v24 || v25 != 0) {
                        v27 = (void *)v17->f0x18_64;
                    } else {
                        v28 = (uint32_t)sub_1400f6200(v24);
                        v29 = (uint64_t)v28 << 3;
                        v27 = (void *)sub_144f97130((int32_t)v28 > -1 ? v29 : 0xffffffffffffffff);
                        v30 = (struct s_143d4def0_39 *)local_88;
                        memset(v27, 0, v29);
                        v31 = (void *)v30->f0x18_64;
                        if (v24 != 0) {
                            v32 = 0;
                            do {
                                v33 = *(ptr_u *)(v31 + (v32 << 3));
                                while (v33 != NULL) {
                                    v34 = (struct s_143d4def0_40 *)v33->f0x8_64;
                                    v35 = v27 + ((uint64_t)(v33->f0x0_32 % v28) << 3);
                                    v33->f0x8_64 = *(uint64_u *)v35;
                                    *(ptr_u *)v35 = v33;
                                    v33 = v34;
                                }
                                v32 = v32 + 1;
                            } while (v32 != v24);
                        }
                        v30->f0x20_32 = v28;
                        if (v31 == NULL) {
                            v36 = v28;
                        } else {
                            sub_144d9c130(v31);
                            v36 = v30->f0x20_32;
                        }
                        v30->f0x18_64 = (uint64_t)v27;
                        v24 = v36;
                    }
                    v37 = v27 + ((uint64_t)(v22 % v24) << 3);
                    v38 = *(uint64_u *)v37;
                    v39 = (struct s_143d4def0_41 *)sub_144f97130(16);
                    if (v39 != NULL) {
                        v39->f0x0_32 = v22;
                        v39->f0x4_32 = v18;
                        v39->f0x8_64 = v38;
                    }
                    *(ptr_u *)v37 = v39;
                    return v5;
                }
            }
            v40 = (uint32_t)v13 + 1;
            v41 = *(uint32_u *)(v11->f0x10_64 + 28);
            if (v40 >= v41) {
                v13 = (uint32_t)v40;
                continue;
            }
            v13 = (uint32_t)v40;
            while ((int32_t)(v13 - 1) > 30 || !((*(uint32_u *)((void *)v11 + ((uint64_t)((uint32_t)v13 >> 5) << 2) + 24) >> ((uint32_t)v13 & 0x1f)) & 1)) {
                v42 = (uint32_t)v13 + 1;
                if ((uint32_t)v41 == v42) {
                    v13 = (uint32_t)v41;
                    break;
                }
                v13 = v42;
            }
        } while ((uint32_t)v13 != v12);
        v9 = a2->f0x14c_32;
        v10 = (void *)a2->f0x150_64;
    continue_b27:
        v5 = v5 + 32;
    } while ((uint64_t)v5 != ((uint64_t)v9 << 5) + (uint64_t)v10);
    return NULL;
}
