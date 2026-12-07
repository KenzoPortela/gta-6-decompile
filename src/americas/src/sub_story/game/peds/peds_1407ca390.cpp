#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407ca390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb24a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c2b30.h"
#include "americas/src/sub_story/game/frontend/frontend_1426f6230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e95d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eab30.h"
#include "americas/src/sub_story/game/renderer/renderer_1432eb5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143743380.h"
#include "americas/src/sub_story/game/frontend/frontend_143d44eb0.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/audio/audio_144e68410.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/audio/audio_144edd980.h"
#include "americas/src/sub_story/game/task/ai_144f01490.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/network/network_144f8daa0.h"
#include "americas/src/sub_story/game/network/network_144f8dbc0.h"
#include "americas/src/sub_story/game/peds/peds_1450705c0.h"
#include "americas/src/sub_story/game/stats/stats_145292f10.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_145362830.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455321f0.h"
#include "americas/src/sub_story/game/audio/audio_14558d880.h"
#include "americas/src/sub_story/game/physics/physics_1455bd310.h"
#include "americas/src/sub_story/game/physics/physics_1455bd7a0.h"
#include "americas/src/sub_story/game/physics/physics_1455bdba0.h"

void sub_1407ca390(struct s_1407ca390_0 *a1, struct s_1407ca390_1 *a2, struct s_1407ca390_2 *a3, uint64_t a4, uint8_t a5)
{
    uint64_t rsi;
    uint64_t v1, v12, v13, v14, v18, v19, v32, v33, v36, v37, v39, v43, v44;
    uint32_t v2, v5, v9, v10, v11, v15, v17, v23, v24, v26, v40, v41;
    struct s_1407ca390_32 *v3;
    struct s_1407ca390_2 *v4;
    void *v6, *v7, *v8, *v28, *v42;
    uint8_t v16;
    struct s_1407ca390_34 *v20;
    struct s_1407ca390_35 *v21;
    uint16_t v22;
    struct s_145362830_0 *v25;
    struct s_1415c2b30_0 *v27;
    struct s_143743680_0 *v29;
    uint128_t v30, v31, v34, v35;
    struct class_1462b03e0 *v38;
    struct s_1407ca390_37 *v45;
    uint8_t local_181;
    uint64_t local_180;
    uint8_t local_174[28];
    uint8_t local_158[40];
    uint8_t local_120[16];

    if (a3 == NULL) {
        return;
    }
    v1 = (rsi & 0xffffffffffffff00) | a5;
    v2 = a4;
    v3 = (struct s_1407ca390_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)a4 != 0) {
        if (a3->f0x70_8 == 0) {
            v4 = a3;
        } else {
            *(uint64_u *)local_120 = 32;
            local_180 = (uint64_t)a2;
            v5 = a2->f0xc_32;
            if (v5 == 0) {
                v4 = a3;
            } else {
                v6 = (void *)local_180;
                local_181 = a4;
                *(ptr_u *)&local_174[12] = a1;
                *(ptr_u *)&local_174[4] = v3;
                v7 = ((char *)(v6)) + 16;
                *(ptr_u *)&local_174[20] = ((char *)(v6)) + ((uint64_t)v5 << 2) + 16;
                v8 = v7;
                do {
                    v9 = *(uint32_u *)v8;
                    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_158))->ctor_102();
                    for (;;) {
                        if ((uint8_t)sub_144e682e0(a3, ((struct s_144e68240_1 *)(local_158))) == 0) break;
                        v10 = 0;
                        for (;;) {
                            if ((int32_t)v10 >= (int32_t)sub_144f01490(((void *)(*(uint64_u *)&local_158[32])))) break;
                            sub_1432eb5f0(((void *)(*(uint64_u *)&local_158[32])), local_174, v10);
                            if (v9 == *(uint32_u *)local_174) {
                                v11 = *(uint32_u *)&local_120[4];
                                v12 = (uint64_t)v11 << 2;
                                v13 = (uint64_t)&local_120[8] + v12;
                                if (v11 == 0) {
                                    v14 = (uint64_t)&local_120[8];
                                } else {
                                    v14 = (uint64_t)&local_120[8];
                                    while (*(uint32_u *)v14 != v9) {
                                        if (v12 == 4) {
                                            v14 = v13;
                                            break;
                                        }
                                        v14 = v14 + 4;
                                        v12 = v12 - 4;
                                    }
                                }
                                if (v14 != v13 || v11 == *(uint32_u *)local_120) break;
                                *(uint32_u *)&local_120[4] = v11 + 1;
                                *(uint32_u *)v13 = v9;
                                break;
                            }
                            v10 = v10 + 1;
                        }
                    }
                    v8 = ((char *)(v8)) + 4;
                } while ((uint64_t)v8 != *(uint64_u *)&local_174[20]);
                a1 = ((struct s_140300240_0 *)(*(ptr_u *)&local_174[12]));
                v2 = ((uint64_t)local_158 & 0xffffffffffffff00) | local_181;
                v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_174[4]));
                v15 = *(uint32_u *)(local_180 + 12);
                if (v15 == 0) {
                    v1 = (uint64_t)&local_120[8];
                    v4 = (struct s_1407ca390_2 *)__clobbered_r8;
                } else {
                    v1 = local_180 + ((uint64_t)v15 << 2) + 16;
                    v4 = (struct s_1407ca390_2 *)__clobbered_r8;
                    do {
                        v16 = a3->f0x70_8;
                        if (v16 == 0) goto continue_b27;
                        v17 = *(uint32_u *)v7;
                        v18 = a3->f0x30_64;
                        v19 = (uint32_t)v16 << 3;
                        v4 = NULL;
                        for (;;) {
                            v20 = ((struct s_1407ca390_34 *)(*(ptr_u *)(((char *)((void *)v4)) + v18)));
                            if (v20->f0x20_32 == v17) break;
                            v4 = ((struct class_1463e2310 *)(((char *)((void *)v4)) + 8));
                            if (v19 == (uint64_t)v4) goto continue_b27;
                        }
                        v21 = (struct s_1407ca390_35 *)v20->f0x10_64;
                        v22 = v21->f0x28_16;
                        v23 = a3->f0x20_32;
                        sub_143d44fa0(a1, ((struct s_1400095e0_32 *)(sub_14073b020(v21))), v23, 0, v22);
                        v4 = (struct s_1407ca390_2 *)__clobbered_r8;
                    continue_b27:
                        v7 = ((char *)(v7)) + 4;
                    } while ((uint64_t)v7 != v1);
                }
            }
            a2 = (struct s_1407ca390_1 *)local_180;
            v1 = (v1 & 0xffffffffffffff00) | a5;
        }
        if (v3->f0x30_8 == 4) {
            return;
        }
        if ((a2->f0x4_8 & 0x10) != 0) {
            if ((uint8_t)v1 != 0) {
                return;
            }
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_89();
            if ((uint8_t)sub_144edd980(a3, ((struct s_1400fcfb0_32 *)(local_120))) != 0) {
                sub_143d44eb0(a1, 0);
            }
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_112();
            if ((uint8_t)sub_144edd980(a3, ((struct s_1400fcfb0_32 *)(local_120))) == 0) {
                return;
            }
            sub_143d44eb0(a1, 1);
            return;
        }
        v24 = v3->f0x9c_32;
        v25 = (struct s_145362830_0 *)sub_144e9dbe0(v24);
        if (v25 == NULL) {
            v26 = v24;
        } else {
            sub_145362830(v25, a3, ((uint64_t)v4 & 0xffffffffffffff00) | 1);
            v26 = v3->f0x9c_32;
            v4 = (struct s_1407ca390_2 *)__clobbered_r8;
        }
        v27 = (struct s_1415c2b30_0 *)sub_144ec8c40(v26);
        if (v27 != NULL) {
            sub_14558d880(((struct s_14558d880_0 *)(v27)), a3, ((uint64_t)v4 & 0xffffffffffffff00) | 1);
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_113();
            if ((uint8_t)sub_144e682e0(a3, ((struct s_144e68240_1 *)(local_120))) != 0) {
                sub_1415c2b30(v27, ((struct s_140026960_0 *)(local_120)));
            }
            v2 = v2;
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_158))->ctor_115();
        if ((uint8_t)sub_144e682e0(a3, ((struct s_144e68240_1 *)(local_158))) != 0) {
            v28 = (void *)v3->f0x28_64;
            if (v28 != NULL) {
                v29 = (struct s_143743680_0 *)sub_1450705c0(v28);
                if (v29 != NULL) {
                    ((void (*)(FD_ANYARGS))sub_1432e9620)(*(uint64_u *)&local_158[32],   &v30);
                    ((void (*)(FD_ANYARGS))sub_1432e95d0)(*(uint64_u *)&local_158[32],   &v31);
                    v32 = *(uint64_u *)&g_146df5b88;
                    v33 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
                    *(uint64_u *)&g_146df5b88 = v33;
                    sub_144f425f0(((struct s_14003aff0_32 *)(v29)), insert128(v30, as_u32(f32_fma((float)(int32_t)((uint32_t)v33 & 0x7fff), (as_f32((uint32_t)v30) - as_f32((uint32_t)v31)) * 3.051851e-5f, as_f32((uint32_t)v31))), 0, 32));
                    ((void (*)(FD_ANYARGS))sub_1432e9660)(*(uint64_u *)&local_158[32],   &v34);
                    ((void (*)(FD_ANYARGS))sub_1432e9640)(*(uint64_u *)&local_158[32],   &v35);
                    v36 = *(uint64_u *)&g_146df5b88;
                    v37 = (uint64_t)(uint32_t)v36 * 0x5cdcfaa7 + (v36 >> 32);
                    *(uint64_u *)&g_146df5b88 = v37;
                    sub_143743680(v29, insert128(v34, as_u32(f32_fma((float)(int32_t)((uint32_t)v37 & 0x7fff), (as_f32((uint32_t)v34) - as_f32((uint32_t)v35)) * 3.051851e-5f, as_f32((uint32_t)v35))), 0, 32));
                }
            }
        }
        if ((a1->f0x4e9_8 & 8) != 0 && v3->f0x30_8 == 2) {
            ((struct class_14622a8a0 *)((struct class_14622a8a0 *)local_120))->ctor(v3, a3->f0x20_32);
            v38 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v38->vt->vf1(v38, local_120, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_120))->dtor();
        }
    }
    if ((((uint8_t)sub_144f8daa0(v3, a3, 1) ^ 1) | (uint8_t)v1) == 0) {
        sub_143d44eb0(a1, 0);
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_112();
    if ((((uint8_t)sub_144edd980(a3, ((struct s_1400fcfb0_32 *)(local_120))) ^ 1) | (uint8_t)v1) == 0) {
        sub_143d44eb0(a1, 1);
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_158))->ctor_116();
    if (a3->f0x70_8 != 0) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_84();
        if ((uint8_t)sub_144edd980(a3, ((struct s_1400fcfb0_32 *)(local_120))) == 0) {
            if ((uint8_t)sub_144e682e0(a3, ((struct s_144e68240_1 *)(local_158))) != 0) {
                v39 = sub_140fb24a0(((void *)(*(uint64_u *)&local_158[32])));
                v40 = a3->f0x20_32;
                sub_143d44fa0(a1, ((struct s_1400095e0_32 *)(sub_1432eab30(((void *)(*(uint64_u *)&local_158[32]))))), v40, (uint8_t)v39, 0);
            }
        }
    }
    sub_140019da0(*(uint32_u *)(a3->f0x10_64 + 12), local_120);
    if (*(uint32_u *)local_120 != 0xd418625e) {
        return;
    }
    v41 = a1->f0x304_32;
    if (v41 == 0) {
        return;
    }
    v42 = (void *)a1->f0x308_64;
    v43 = (uint64_t)v41 << 3;
    v44 = 0;
    do {
        v45 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v42)) + v44)));
        if (v45->f0x70_8 == 0) {
            *(uint32_u *)&local_120[12] = 0;
            *(uint64_u *)&local_120[4] = 0;
            *(uint32_u *)&local_120[8] = 32;
            *(uint32_u *)local_120 = v45->f0x20_32;
            sub_1407ca390(a1, ((struct s_140194750_34 *)(local_120)), v45, (uint8_t)v2, 1);
        }
        v44 = v44 + 8;
    } while (v43 != v44);
    return;
}
