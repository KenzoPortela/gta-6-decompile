#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143709990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1402eb290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/task/ai_1437098e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/peds/peds_1451acc30.h"

int32_t class_1464ffbf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143709990_32 *v1;
    uint32_t v2, v3, v7, v9, v12, v14, v16, v20, v22, v23, v25, v27, v28, v29, v33, v35, v41, v43, v45;
    uint8_t v4;
    struct s_143709990_33 *v5;
    struct s_143709990_34 *v6;
    uint64_t v8, v10, v15, v17, v18, v19, v30, v31, v32, v37, v38, v40, v44;
    struct s_143709990_35 *v11;
    void *v13, *v26, *v36;
    struct s_143709990_36 *v21;
    struct s_143709990_37 *v24;
    struct s_143709990_38 *v34;
    struct s_143709990_39 *v39;
    bool v42, v46;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_6c;
    uint128_t local_68;

    v1 = (struct s_143709990_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = this->f0x1c_32;
        local_a0 = v3;
        if (v3 == 0) {
            v4 = this->f0x20_8;
            local_a0 = 0;
            if (v4 == 1) {
                v5 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
                if (v5 != NULL) {
                    v6 = (struct s_143709990_34 *)sub_144f68b80(v5->f0x9c_32);
                    if (v6 != NULL) {
                        sub_140019da0(v6->f0xcc00_32, &local_6c);
                        local_a0 = local_6c;
                    }
                }
            }
        }
        v7 = this->f0x14_32;
        local_78 = (uint64_t)this;
        v8 = ((uint64_t)(sub_144e6ea00(a2, v7)));
        v9 = v1->f0x9c_32;
        local_98 = v8;
        v10 = ((uint64_t)(sub_144fc04a0(v9)));
        if (v10 == 0) {
            return 0;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
        v11 = (struct s_143709990_35 *)sub_144e28f80(((void *)(v10)));
        v12 = v11->f0x0_32;
        v13 = (void *)v11->f0x8_64;
        v14 = v12 << 4;
        if (v14 == 0) {
            v15 = 0;
        } else {
            v15 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)((uint32_t)v15 >> 4) * 272 + ((uint32_t)v15 & 0xf)))) break;
                v16 = (uint32_t)v15 + 1;
                if (v14 == v16) {
                    v15 = v14;
                    break;
                }
                v15 = v16;
            }
        }
        v17 = (uint64_t)(v12 & 0xfffffff) * 272;
        v18 = (uint64_t)((uint32_t)v15 >> 4) * 272 + (uint8_t)((uint32_t)v15 << 4);
        if (v18 == v17) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
            return v2;
        }
        local_9c = v14;
        local_80 = (uint64_t)v13;
        local_88 = v17 + 16;
        v19 = v18 + 16;
        do {
            if (local_98 != 0) {
                v20 = *(uint32_u *)(((char *)(v13)) + v19);
                if (v20 == 0x1ffff) goto L_b48;
                v21 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v22 = v20 & 0x1ffff;
                v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
                if ((~v23 & v21->f0x30_32) != 0) goto L_b48;
                if ((v23 & 0x7fe0000) != (v20 & 0xfffe0000) || local_98 != v22 * v21->f0x8_32 + v21->f0x0_64) goto L_b48;
            }
            v24 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(v13)) + v19 + 8)));
            if (v24 != NULL) {
                v25 = v24->f0x0_32;
                v26 = (void *)v24->f0x8_64;
                v27 = v25 << 4;
                if (v27 == 0) {
                    v28 = 0;
                } else {
                    v28 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                v30 = (uint64_t)(v25 & 0xfffffff) * 272;
                local_90 = v30;
                v31 = (uint64_t)(v28 >> 4) * 272 + (uint8_t)(v28 << 4);
                if (v31 != v30) {
                    local_90 = local_90 + 16;
                    v32 = v31 + 16;
                    do {
                        if (local_a0 != 0) {
                            v33 = *(uint32_u *)(((char *)(v26)) + v32);
                            if (v33 != local_a0) {
                                if ((uint8_t)sub_142af03d0(v33, local_a0) == 0) goto L_b39;
                            }
                        }
                        v34 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(v26)) + v32 + 8)));
                        if (v34 != NULL) {
                            v35 = v34->f0x4_32;
                            if (v35 != 0) {
                                v36 = (void *)v34->f0x8_64;
                                v37 = (uint64_t)v35 << 3;
                                v38 = 0;
                                do {
                                    v39 = ((struct s_1402eb290_0 *)(*(ptr_u *)(((char *)(v36)) + v38)));
                                    if (v39 == NULL) goto continue_b38;
                                    local_68 = 0;
                                    if ((uint8_t)sub_1451acc30(v39, &local_68) == 0) goto continue_b38;
                                    v40 = ((uint64_t)(sub_141140040(v39->f0xd0_32)));
                                    if (v40 != 0 && (~*(uint32_u *)v40 & *(uint32_u *)(local_78 + 24)) == 0) {
                                        v2 = (v15 & 0xffffffffffffff00) | 1;
                                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                                        return v2;
                                    }
                                continue_b38:
                                    v38 = v38 + 8;
                                } while (v37 != v38);
                            }
                        }
                    L_b39:
                        v13 = (void *)local_80;
                        if (v28 == v27) {
                            v41 = v27;
                            goto continue_b47;
                        }
                        v41 = v28 + 1;
                        for (;;) {
                            v42 = v41 == v27;
                            if (v41 >= v27) {
                                if (v42) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v41 >> 4) * 272 + (v41 & 0xf)))) goto continue_b47;
                            v41 = v41 + 1;
                        }
                        v41 = v27;
                    continue_b47:
                        v32 = (uint64_t)(v41 >> 4) * 272 + (uint8_t)(v41 << 4) + 16;
                        v28 = v41;
                    } while (v32 != local_90);
                }
            }
        L_b48:
            v43 = local_9c;
            v44 = local_88;
            if ((uint32_t)v15 == v43) {
                v45 = v43;
                goto continue_b56;
            }
            v45 = (uint32_t)v15 + 1;
            for (;;) {
                v46 = v45 == v43;
                if (v45 >= v43) {
                    if (v46) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v45 >> 4) * 272 + (v45 & 0xf)))) goto continue_b56;
                v45 = v45 + 1;
            }
            v45 = v43;
        continue_b56:
            v19 = (uint64_t)(v45 >> 4) * 272 + (uint8_t)(v45 << 4) + 16;
            v15 = v45;
        } while (v19 != v44);
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
    }
    return v2;
}
