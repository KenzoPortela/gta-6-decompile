#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ef6360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a81d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d8b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef6320.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t class_1463a3490::vf4(struct s_1404bed30_32 *a2)
{
    void *v1, *v7, *v20, *v33, *v40, *v47, *v49, *v50, *v51;
    struct s_142ef6360_33 *v2;
    struct s_142ef6360_34 *v3;
    uint32_t v4, v10, v16, v18, v24, v29, v31, v35, v42;
    uint64_t v5, v13, v15, v27, v38, v45;
    struct s_142ef6360_35 *v6, *v8, *v14, *v26, *v28;
    uint128_t v9, v11, v23, v34, v41, v54;
    struct s_1407e7cc0_0 *v12;
    uint8_t v17, v19, v21, v22, v30, v32, v52, v53;
    struct s_1407e7cc0_0 *v25;
    struct s_1407e7cc0_0 *v36;
    int32_t v37, v44;
    struct s_142ef6360_36 *v39;
    struct s_1407e7cc0_0 *v43;
    struct s_142ef6360_37 *v46;
    struct s_142ef6360_39 *v48;
    uint8_t local_2218[76];
    uint32_t local_21cc;
    uint8_t local_21c8[32];
    uint8_t local_21a8[16];
    uint32_t local_218c;
    uint8_t local_2188[32];
    uint128_t local_2168;
    uint128_t local_2158;
    uint128_t local_2148;
    uint128_t local_2138;
    uint128_t local_2128;
    uint128_t local_2118;
    uint128_t local_2108;
    uint128_t local_20f8;
    uint128_t local_20e8;
    uint8_t local_20d8[16];
    uint128_t local_20c8;
    uint8_t local_20b8[16];
    uint128_t local_20a8;
    uint128_t local_2098;
    uint8_t local_2088[16];
    uint8_t local_2078[16];
    uint8_t local_2068[8192];

    __chkstk();
    v1 = (void *)a2->f0xc8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_1405e8300_33 *)(*(ptr_u *)(*(uint64_u *)v1 + 16)));
    v3 = (struct s_142ef6360_34 *)sub_1405e63c0(v2->f0x18_32, ((void *)(v2->f0x20_64)), this->f0x10_32);
    if (v3 == NULL) {
        return 0;
    }
    if (this->f0x14_8 == 0 && this->f0x15_8 == 0 && this->f0x16_8 == 0 && this->f0x17_8 != 0) {
        return 0;
    }
    v4 = v3->f0x4_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = v3->f0x8_64;
    *(uint64_u *)&local_2188[24] = v5 + ((uint64_t)v4 << 3);
    for (;;) {
        v6 = (struct s_142ef6360_35 *)sub_14019bad0(*(uint32_u *)v5);
        if (v6 == NULL) goto continue_b72;
        v7 = (void *)v6->f0x18_64;
        if (v7 == NULL) {
            *(uint128_t *)local_2188 = 0;
            v8 = v6;
        } else {
            VCALL(v7, 4)(v7, local_2188,   &v8);
        }
        v9 = v6->f0x88_32;
        if (this->f0x14_8 == 1) {
            v10 = this->f0x18_8;
            v11 = *(uint128_t *)local_2188;
            v12 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
            local_21cc = 16;
            *(uint32_u *)local_21a8 = (v10 << 9) | 0x50;
            local_2098 = v11;
            v8 = (struct s_142ef6360_35 *)sub_1453e2820(v12, &local_2098, v9, ((uint64_t)(local_2068)), 1024, ((uint64_t)(local_21a8)), ((uint64_t)(&local_21cc)), 0);
            if ((int32_t)(uint64_t)v8 >= 1) {
                v13 = 0;
                do {
                    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_2218 + (v13 << 3) + 432)));
                    v15 = *(uint64_u *)(((char *)((void *)v14)) - 32) & 0xfffffffffffffff0;
                    if (v15 == 0) goto continue_b22;
                    if (this->f0x1b_8 == 1) {
                        sub_145404590(*(uint32_u *)(v15 + 156), local_21c8);
                        v16 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_21c8));
                        v17 = ~(uint8_t)v16;
                        v14 = (struct s_142ef6360_35 *)(((uint64_t)v16 & 0xffffffffffffff00) | v17);
                        if ((v17 & 7) != 0) goto continue_b22;
                    }
                    if (this->f0x1c_8 == 1) {
                        sub_145404590(*(uint32_u *)(v15 + 156), local_21c8);
                        v18 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_21c8));
                        v19 = ~(uint8_t)v18;
                        v14 = (struct s_142ef6360_35 *)(((uint64_t)v18 & 0xffffffffffffff00) | v19);
                        if ((v19 & 7) == 0) goto continue_b22;
                    }
                    local_2108 = *(uint128_t *)(v15 + 112);
                    sub_144dc3790(&local_2108, local_2078);
                    v20 = (void *)v6->f0x18_64;
                    if (v20 != NULL) {
                        v14 = (struct s_142ef6360_35 *)VCALL(v20, 8)(v20, local_2078);
                        if ((uint8_t)(uint64_t)v14 != 0) {
                            return 1;
                        }
                    }
                continue_b22:
                    v13 = v13 + 1;
                } while ((uint32_t)(uint64_t)v8 != v13);
                v8 = v14;
            }
        }
        if (this->f0x15_8 == 0) {
            v21 = this->f0x17_8;
            v22 = v21;
            if (v21 == 0 && this->f0x16_8 != 1) goto continue_b72;
        } else {
            v23 = *(uint128_t *)local_2188;
            v24 = this->f0x1a_8;
            v25 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
            local_21cc = 4;
            *(uint32_u *)local_21a8 = v24 | 0x84;
            local_20a8 = v23;
            v26 = (struct s_142ef6360_35 *)sub_1453e2820(v25, &local_20a8, v9, ((uint64_t)(local_2068)), 1024, ((uint64_t)(local_21a8)), ((uint64_t)(&local_21cc)), 0);
            if ((int32_t)(uint64_t)v26 >= 1) {
                v27 = 0;
                do {
                    v14 = (struct s_142ef6360_35 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_2218 + (v27 << 3) + 432) - 1780));
                    if (v14 == NULL) goto continue_b35;
                    if (this->f0x19_8 != 1) {
                        v28 = v14;
                    } else {
                        v28 = (struct s_142ef6360_35 *)sub_1415a8240(v14->f0x9c_32);
                        if ((uint8_t)(uint64_t)v28 == 0) {
                            v14 = v28;
                            goto continue_b35;
                        }
                    }
                    if (this->f0x1b_8 == 1) {
                        sub_144faf080(v14, local_21c8, 0);
                        v29 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_21c8));
                        v30 = ~(uint8_t)v29;
                        v28 = (struct s_142ef6360_35 *)(((uint64_t)v29 & 0xffffffffffffff00) | v30);
                        if ((v30 & 7) != 0) {
                            v14 = v28;
                            goto continue_b35;
                        }
                    }
                    if (this->f0x1c_8 == 1) {
                        sub_144faf080(v14, local_21c8, 0);
                        v31 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_21c8));
                        v32 = ~(uint8_t)v31;
                        v28 = (struct s_142ef6360_35 *)(((uint64_t)v31 & 0xffffffffffffff00) | v32);
                        if ((v32 & 7) == 0) {
                            v14 = v28;
                            goto continue_b35;
                        }
                    }
                    local_2118 = *(uint128_t *)(((char *)((void *)v14)) + 112);
                    sub_144dc3790(&local_2118, local_20b8);
                    v33 = (void *)v6->f0x18_64;
                    if (v33 == NULL) {
                        v14 = v28;
                    } else {
                        v14 = (struct s_142ef6360_35 *)VCALL(v33, 8)(v33, local_20b8);
                        if ((uint8_t)(uint64_t)v14 != 0) {
                            return 1;
                        }
                    }
                continue_b35:
                    v27 = v27 + 1;
                } while ((uint32_t)(uint64_t)v26 != v27);
                v26 = v14;
            }
            v22 = this->f0x17_8;
        }
        if ((v22 & 1) != 0) {
            v34 = *(uint128_t *)local_2188;
            v35 = this->f0x1a_8;
            v36 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
            local_21cc = 16;
            *(uint32_u *)local_21a8 = v35 | 0x90;
            local_20c8 = v34;
            v37 = (uint32_t)sub_1453e2820(v36, &local_20c8, v9, ((uint64_t)(local_2068)), 1024, ((uint64_t)(local_21a8)), ((uint64_t)(&local_21cc)), 0);
            if (v37 >= 1) {
                v38 = 0;
                do {
                    v39 = (struct s_142ef6360_36 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_2218 + (v38 << 3) + 432) - 1780));
                    if (v39 == NULL) goto continue_b51;
                    if (this->f0x19_8 == 1) {
                        if ((uint8_t)sub_1415a8240(v39->f0x9c_32) == 0) goto continue_b51;
                    }
                    if (this->f0x1b_8 == 1) {
                        sub_144faf080(v39, local_21c8, 0);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_21c8)) & 7) != 0) goto continue_b51;
                    }
                    if (this->f0x1c_8 == 1) {
                        sub_144faf080(v39, local_21c8, 0);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_21c8)) & 7) == 0) goto continue_b51;
                    }
                    local_2128 = *(uint128_t *)(((char *)((void *)v39)) + 112);
                    sub_144dc3790(&local_2128, local_20d8);
                    v40 = (void *)v6->f0x18_64;
                    if (v40 != NULL) {
                        v14 = (struct s_142ef6360_35 *)VCALL(v40, 8)(v40, local_20d8);
                        if ((uint8_t)(uint64_t)v14 != 0) {
                            return 1;
                        }
                    }
                continue_b51:
                    v38 = v38 + 1;
                } while ((uint32_t)v37 != v38);
            }
        }
        if (this->f0x16_8 != 1) goto continue_b72;
        v41 = *(uint128_t *)local_2188;
        v42 = this->f0x1a_8;
        v43 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
        *(ptr_u *)&local_21c8[24] = v6;
        local_218c = 8;
        local_21cc = v42 | 0x88;
        local_20e8 = v41;
        v44 = (uint32_t)sub_1453e2820(v43, &local_20e8, v9, ((uint64_t)(local_2068)), 1024, ((uint64_t)(&local_21cc)), ((uint64_t)(&local_218c)), 0);
        if (v44 >= 1) {
            v45 = 0;
            do {
                v46 = (struct s_142ef6360_37 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_2218 + (v45 << 3) + 432) - 1780));
                if (v46 == NULL) goto continue_142ef6a25;
                if (this->f0x19_8 == 1) {
                    if ((uint8_t)sub_1415a8240(v46->f0x9c_32) == 0) goto continue_142ef6a25;
                }
                if (this->f0x1b_8 == 1) {
                    sub_144faf080(v46, local_21c8, 0);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_21c8)) & 7) != 0) goto continue_142ef6a25;
                }
                if (this->f0x1c_8 == 1) {
                    sub_144faf080(v46, local_21c8, 0);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_21c8)) & 7) == 0) goto continue_142ef6a25;
                }
                local_2138 = *(uint128_t *)(((char *)((void *)v46)) + 112);
                sub_144dc3790(&local_2138, local_2088);
                v47 = *(ptr_u *)(*(uint64_u *)&local_21c8[24] + 24);
                if (v47 != NULL) {
                    v14 = (struct s_142ef6360_35 *)VCALL(v47, 8)(v47, local_2088);
                    if ((uint8_t)(uint64_t)v14 != 0) {
                        return 1;
                    }
                }
                VCALL(v46, 138)(v46, local_21c8, 0);
                VCALL(v46, 138)(v46, local_21a8, 1);
                v48 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_21c8[24]));
                local_20f8 = *(uint128_t *)local_21c8;
                v49 = (void *)v48->f0x18_64;
                if (v49 == NULL) {
                    local_2168 = *(uint128_t *)local_21a8;
                } else {
                    v14 = (struct s_142ef6360_35 *)VCALL(v49, 8)(v49, &local_20f8);
                    if ((uint8_t)(uint64_t)v14 != 0) {
                        return 1;
                    }
                    v50 = *(ptr_u *)(*(uint64_u *)&local_21c8[24] + 24);
                    local_2168 = *(uint128_t *)local_21a8;
                    if (v50 == NULL) goto continue_142ef6a25;
                    v14 = (struct s_142ef6360_35 *)VCALL(v50, 8)(v50, &local_2168);
                    if ((uint8_t)(uint64_t)v14 != 0) {
                        return 1;
                    }
                }
            continue_142ef6a25:
                v45 = v45 + 1;
            } while ((uint32_t)v44 != v45);
        }
        v51 = *(ptr_u *)&local_21c8[24];
        v52 = this->f0x1b_8;
        v53 = this->f0x1c_8;
        v54 = *(uint128_t *)(((char *)(v51)) + 144);
        local_2158 = *(uint128_t *)(((char *)(v51)) + 160);
        local_2148 = v54;
        v14 = (struct s_142ef6360_35 *)sub_142864e40(&local_2148, &local_2158, v53, v52);
        if ((uint8_t)(uint64_t)v14 != 0) break;
    continue_b72:
        v5 = v5 + 8;
        if (v5 == *(uint64_u *)&local_2188[24]) {
            return 0;
        }
    }
    return 1;
}
