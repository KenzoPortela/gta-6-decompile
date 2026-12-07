#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c95770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_1400888c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/audio/audio_140456e10.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/physics/physics_144891ef0.h"
#include "americas/src/sub_story/game/peds/peds_144c946c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/animation/animation_145baa760.h"

int32_t sub_144c95770(struct class_1466fe7f0 *a1, struct s_140456e10_0 *a2, uint32_t a3, void *a4)
{
    struct s_144c95770_33 *v1;
    void *v2, *v5, *v6, *v11, *v16, *v24, *v25, *v26, *v31, *v39, *v50, *v51, *v52;
    uint32_t v3, v4, v7, v10, v13, v15, v18, v23, v27, v30, v34, v37, v38, v40, v44;
    struct s_144c95770_36 *v8;
    struct s_144c95770_37 *v9;
    uint64_t v12, v14, v17, v19, v22, v32, v33, v35, v36, v41, v42, v45, v49;
    struct s_140662aa0_0 *v20;
    uint8_t v21;
    struct s_144c95770_34 *v28;
    struct s_144c95770_35 *v29;
    struct class_1466fe7f0 *v43;
    struct s_1450fe0a0_0 *v46;
    double v47;
    uint128_t v48;
    uint64_t local_620;
    uint64_t local_618;
    uint64_t local_610;
    uint64_t local_608;
    uint64_t local_600;
    uint8_t local_5f8[32];
    uint8_t local_5d8[12];
    uint8_t local_5c8[32];
    uint8_t local_5a0[64];
    uint8_t local_560[8];
    uint64_t local_558;
    uint8_t local_550[1272];

    v1 = *(ptr_u *)(a1->f0x8_64 + 56);
    if (v1->f0xc_32 == 0) {
        return 5;
    }
    v2 = (void *)a1 + 80;
    if ((uint8_t)sub_14503fa60(v2, 2) == 0) {
        local_620 = 0;
    } else {
        sub_145100600(v2, local_560);
        local_620 = *(uint64_u *)local_560;
    }
    if ((uint8_t)a3 == 0) {
        if (a1->f0x98_32 != 0) {
            v3 = (uint32_t)((uint8_t)sub_1419e4dd0((void *)a1 + 152) ^ 1) << 1;
            return v3;
        }
        *(uint64_u *)local_560 = 64;
        v4 = v1->f0xc_32;
        if (v4 == 0) {
            return 5;
        }
        v5 = (void *)v1->f0x10_64;
        v6 = v5 + ((uint64_t)v4 << 2);
        do {
            v7 = *(uint32_u *)v5;
            if (v7 == 0) goto continue_b44;
            v8 = (struct s_144c95770_36 *)local_620;
            v9 = (struct s_144c95770_37 *)sub_1400888c0(v8->f0x520_32, v8->f0x528_64, v7);
            if (v9 != NULL) {
                v10 = v9->f0x4_32;
                if (v10 != 0) {
                    v11 = (void *)v9->f0x8_64;
                    v12 = ((uint64_t)v10 << 2) + ((uint64_t)v10 << 4);
                    v13 = *(uint32_u *)&local_560[4];
                    v14 = 0;
                    do {
                        v15 = v13 + 1;
                        *(uint32_u *)&local_560[4] = v15;
                        v16 = v11 + v14;
                        v17 = (uint64_t)&local_558 + (uint64_t)v13 * 20;
                        *(uint32_u *)(v17 + 16) = *(uint32_u *)(v16 + 16);
                        v14 = v14 + 20;
                        *(uint128_u *)v17 = *(uint128_u *)v16;
                        v13 = v15;
                    } while (v12 != v14);
                    goto continue_b44;
                }
            }
            if ((uint8_t)sub_140456e10(a2, v7) != 0) {
                sub_1427ab590(a2, v7, local_560);
            }
        continue_b44:
            v5 = v5 + 4;
        } while (v5 != v6);
        v18 = *(uint32_u *)&local_560[4];
        if (v18 == 0) {
            return 5;
        }
        v19 = sub_1427978e0(&local_558, v18);
        v20 = (struct s_140662aa0_0 *)local_620;
        *(v256_u *)local_5f8 = v256(0, 0, 0, 0);
        *(v256_u *)local_5c8 = v256(0, 0, 0, 0);
        v21 = ((uint8_t)sub_140662aa0(v20) ^ 1) << 1;
        v22 = sub_144891ef0(v20);
        *(ptr_u *)local_5d8 = &local_558;
        *(uint32_u *)&local_5d8[8] = v18;
        sub_142797990(local_5a0, (uint32_t)v19, local_5d8, (uint8_t)v22, v21, local_5c8, local_5f8);
        a1->f0xa0_32 = *(uint32_u *)&local_5a0[8];
        a1->f0x98_64 = *(uint64_u *)local_5a0;
        if ((uint8_t)sub_140369730((void *)a1 + 152) == 0) {
            return 5;
        }
        v3 = (uint32_t)((uint8_t)sub_1419e4dd0((void *)a1 + 152) ^ 1) << 1;
    } else {
        local_558 = (uint64_t)local_550;
        *(uint64_u *)local_560 = 64;
        v23 = v1->f0xc_32;
        if (v23 == 0) {
            v3 = 5;
        } else {
            v24 = (void *)v1->f0x10_64;
            local_610 = (uint64_t)a4;
            local_618 = (uint64_t)a1;
            v25 = v24 + ((uint64_t)v23 << 2);
            local_608 = (uint64_t)v25;
            v26 = NULL;
            do {
                v27 = *(uint32_u *)v24;
                if (v27 == 0) goto continue_b25;
                v28 = (struct s_144c95770_34 *)local_620;
                v29 = (struct s_144c95770_35 *)sub_1400888c0(v28->f0x520_32, v28->f0x528_64, v27);
                v26 = (void *)((__clobbered_rdx & 0xffffffffffffff00) | 1);
                if (v29 == NULL) goto continue_b25;
                v30 = v29->f0x4_32;
                if (v30 == 0) goto continue_b25;
                v31 = (void *)v29->f0x8_64;
                v32 = ((uint64_t)v30 << 2) + ((uint64_t)v30 << 4);
                v33 = 0;
                do {
                    v34 = *(uint32_u *)&local_560[4];
                    if (v34 != *(uint32_u *)local_560) {
                        v35 = v34;
                        v36 = local_558;
                    } else {
                        v37 = (v34 < 2 ? 1 : v34 >> 1) + v34;
                        if (v37 < 65) {
                            v38 = v34;
                            v36 = (uint64_t)local_550;
                        } else {
                            v36 = sub_144d9c140(8, (uint64_t)v37 << 4);
                            v38 = *(uint32_u *)&local_560[4];
                        }
                        v26 = (void *)local_558;
                        if (v38 != 0) {
                            memcpy(v36, v26, (uint64_t)v38 << 4);
                            v26 = (void *)local_558;
                        }
                        if (((v26 == NULL) | ((void *)local_550 == v26)) == 0) {
                            sub_144d9c130(v26);
                            v26 = (void *)__clobbered_rdx;
                        }
                        local_558 = v36;
                        *(uint32_u *)local_560 = v37;
                        v35 = *(uint32_u *)&local_560[4];
                    }
                    *(uint32_u *)&local_560[4] = v35 + 1;
                    if (v36 == 0) goto continue_b23;
                    v39 = v31 + v33;
                    v40 = *(uint32_u *)(v39 + 8);
                    v41 = v36 + ((uint64_t)(uint32_t)v35 << 4);
                    *(uint32_u *)v41 = *(uint32_u *)v39;
                    v42 = v41 + 4;
                    *(uint32_u *)v42 = v40;
                    *(uint64_u *)(v41 + 8) = 0;
                    if (v40 != 0) {
                        v26 = (void *)(uint64_t)v40;
                    } else {
                        *(uint32_u *)v42 = 0x44e21c90;
                        v26 = (void *)(uint64_t)v40;
                    }
                continue_b23:
                    v33 = v33 + 20;
                } while (v32 != v33);
                v25 = (void *)local_608;
                v26 = (void *)(((uint64_t)v26 & 0xffffffffffffff00) | 1);
            continue_b25:
                v24 = v24 + 4;
            } while (v24 != v25);
            v43 = (struct class_1466fe7f0 *)local_618;
            if (((uint8_t)(uint64_t)v26 & 1) == 0) {
                v3 = 5;
            } else {
                v44 = *(uint32_u *)&local_560[4];
                if (v44 != 0) {
                    v45 = local_558;
                    *(uint64_u *)&local_5a0[16] = 0;
                    *(uint32_u *)&local_5a0[24] = 0;
                    *(uint64_u *)&local_5a0[32] = 0;
                    *(uint32_u *)&local_5a0[40] = 0;
                    *(uint32_u *)&local_5a0[48] = 0;
                    *(uint64_u *)&local_5a0[56] = 0;
                    v46 = (struct s_1450fe0a0_0 *)local_610;
                    *(uint64_u *)local_5a0 = v45;
                    *(uint32_u *)&local_5a0[8] = v44;
                    v47 = (double)as_f32((uint32_t)sub_1450fe0a0(v46));
                    v48 = sub_140a22eb0(v43);
                    v49 = sub_1450fe2d0(insert128(v48, as_u64((double)as_f32((uint32_t)v48)), 0, 64), v47);
                    sub_145227d40(v43->f0x48_64, &local_600);
                    v50 = (void *)local_618;
                    if ((uint8_t)sub_145baa760(local_600 + 768, (uint32_t)v49, local_620, v50, local_5a0) == 0) {
                        v3 = 5;
                    } else {
                        *(uint8_t *)(v50 + 165) = 1;
                        v51 = v50 + 164;
                        if (*(uint8_t *)v51 == 0) {
                            sub_14065de60(local_620, v50);
                            *(uint8_t *)v51 = 1;
                        }
                        v3 = 0;
                    }
                } else {
                    v43->f0x8b_8 = v43->f0x8b_8 | 1;
                    v3 = 1;
                }
            }
        }
        *(uint32_u *)&local_560[4] = 0;
        v52 = (void *)local_558;
        if (((v52 == NULL) | ((void *)local_550 == v52)) == 0) {
            sub_144d9c130(v52);
        }
    }
    return v3;
}
