#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1419a96f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"

int32_t sub_1419a96f0(struct s_1419a96f0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v2, v9, v10, v13, v14, v16, v20, v23, v24, v29, v30, v31, v35, v36;
    uint64_t v3, v11, v12, v15, v18, v25, v26, v28, v33, v38, v39;
    struct s_1419a96f0_32 *v4;
    void *v5, *v27;
    struct s_1419a96f0_33 *v6;
    struct s_1419a96f0_34 *v7;
    struct s_1419a96f0_35 *v8;
    struct s_1419a96f0_36 *v17;
    bool v19, v34;
    struct s_1419a96f0_37 *v21;
    float v22;
    struct s_1419a96f0_38 *v32;
    struct s_1419a96f0_39 *v37;
    uint64_t local_88;
    uint8_t local_80[64];

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if ((a1->f0x154_8 & 1) != 0) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x3a4_32;
    v3 = a1->f0x158_64;
    v4 = (struct s_1419a96f0_32 *)sub_141778eb0(v3, v2);
    if (v4 != NULL && (v4->f0x148_8 & 0x20) != 0) {
        return (uint64_t)v1;
    }
    v5 = (void *)sub_141778ed0(v3, v2);
    if (v5 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 76))(v5)   != 0) {
            return (uint64_t)v1;
        }
    }
    v6 = (struct s_1419a96f0_33 *)sub_1412eaca0(a1->f0x10_64, a1->f0x5f0_32);
    if (v6 != NULL) {
        v7 = (struct s_1419a96f0_34 *)v6->f0x68_64;
        if (v7 != NULL) {
            v8 = (struct s_1419a96f0_35 *)v7->f0x40_64;
            *(ptr_u *)local_80 = v8;
            *(uint64_u *)&local_80[32] = 0x3f80000000000000;
            *(uint64_u *)&local_80[40] = 0xd6377bb1ac81992e;
            *(uint32_u *)&local_80[48] = 0xa7c897b9;
            v9 = v8->f0x1c_32;
            *(uint64_u *)&local_80[24] = 0;
            *(uint64_u *)&local_80[8] = 0xffffffff;
            *(uint64_u *)&local_80[16] = 0xffffffffffffffff;
            v10 = v9 & 0x7fffffff;
            if (v10 != 0) {
                *(uint64_u *)&local_80[56] = v10;
                local_88 = (uint64_t)a1;
                v11 = ((uint64_t)v10 << 4) + ((uint64_t)v10 << 6);
                v12 = 0;
                v13 = 0;
                v14 = 0;
                v15 = 0;
                for (;;) {
                    v16 = (int32_t)(v12 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v12 & 0x1f);
                    if ((v16 & v13) == 0) {
                        v17 = *(ptr_u *)local_80;
                        v18 = v17->f0x20_64;
                        v19 = (uint8_t)sub_140a0dee0(local_80, (v18 != 1 ? v18 + (uint64_t)v17 + 32 : 0) + v15) != 0;
                        if (v19) {
                            v20 = v16;
                        } else {
                            v20 = 0;
                        }
                        if (v19) break;
                        v13 = v13 | v16;
                        v14 = v14 | v20;
                    } else if ((v16 & v14) != 0) break;
                    v15 = v15 + 80;
                    if (v11 == v15) {
                        v12 = *(uint64_u *)&local_80[56];
                        break;
                    }
                    v12 = v12 + 1;
                }
                v21 = *(ptr_u *)local_80;
                v22 = *(float_u *)&local_80[32];
                v23 = v21->f0x1c_32;
                *(uint32_u *)&local_80[16] = v12;
                v24 = v23 & 0x7fffffff;
                if (!(v22 > 0.0f)) {
                    a1 = (struct s_1419a96f0_0 *)local_88;
                    v25 = 0;
                } else {
                    a1 = (struct s_1419a96f0_0 *)local_88;
                    if (v24 == 0) goto L_b34;
                    v26 = v21->f0x20_64;
                    v27 = (void *)((v26 == 1 ? 0 : v26 + (uint64_t)v21 + 32) + 72);
                    v25 = 0;
                    for (;;) {
                        if (*(float_u *)v27 >= v22) break;
                        v25 = v25 + 1;
                        if (v24 == v25) {
                            v25 = 0;
                            break;
                        }
                        v27 = v27 + 80;
                    }
                }
                *(uint32_u *)&local_80[12] = v25;
                *(uint32_u *)&local_80[8] = 0xffffffff;
                *(uint32_u *)&local_80[28] = 0;
                *(uint64_u *)&local_80[20] = 0xffffffff;
                if (v24 != 0) {
                    v28 = 0;
                    v29 = 0;
                    v30 = 0;
                    for (;;) {
                        v31 = (int32_t)(v28 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v28 & 0x1f);
                        if ((v31 & v29) == 0) {
                            v32 = *(ptr_u *)local_80;
                            v33 = v32->f0x20_64;
                            v34 = (uint8_t)sub_140a0dee0(local_80, (uint64_t)((uint32_t)(v25 + v28) % v24) * 80 + (v33 != 1 ? v33 + (uint64_t)v32 + 32 : 0)) != 0;
                            v35 = v34 ? v31 : 0;
                            if (v34) break;
                            v29 = v29 | v31;
                            v30 = v30 | v35;
                        } else if ((v31 & v30) != 0) break;
                        v36 = (uint32_t)v28 + 1;
                        if (v24 == v36) {
                            v28 = v24;
                            break;
                        }
                        v28 = v36;
                    }
                    v37 = *(ptr_u *)local_80;
                    a1 = (struct s_1419a96f0_0 *)local_88;
                    if ((uint32_t)v28 < (v37->f0x1c_32 & 0x7fffffff)) {
                        v38 = v37->f0x20_64;
                        if (((v38 != 1) & (v38 != 0xffffffffffffffe0 - (uint64_t)v37)) != 0) {
                            v1 = 0;
                            return (uint64_t)v1;
                        }
                    }
                }
            }
        }
    }
L_b34:
    v39 = sub_14134c740(a1, 0, 1, 0, 1);
    return v39;
}
