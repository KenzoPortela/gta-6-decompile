#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14558b920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_1426ba020.h"
#include "americas/src/sub_story/game/system/system_14270d2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142711ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427179e0.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1453722e0.h"

void sub_14558b920(uint64_t a1)
{
    void *v1, *v3, *v16, *v17, *v21, *v24;
    struct s_1453725b0_1 *v2;
    uint32_t v4, v7, v9, v10, v11, v12, v13, v22, v25, v27, v30, v33, v34, v36, v37;
    struct s_14558b920_32 *v5;
    struct s_14558b920_33 *v6;
    struct s_14558b920_34 *v8;
    bool v14, v15;
    struct s_14558b920_35 *v18;
    struct s_14558b920_36 *v19;
    uint8_t v20;
    struct s_14558b920_37 *v23;
    struct s_14558b920_38 *v26;
    uint64_t v28, v38, v39;
    struct s_14558b920_39 *v29, *v32;
    struct s_14558b920_40 *v31;
    struct class_1462ab1e0 *v35, *v40;
    struct s_1450cb0e0_0 *v41;
    uint64_t local_e18;
    uint64_t local_e10;
    uint64_t local_e08;
    uint64_t local_e00;
    uint32_t local_de4;
    uint8_t local_de0[8];
    uint64_t local_dd8;
    uint64_t local_dd0;
    uint8_t local_dc8[16];
    uint8_t local_db8[16];
    uint8_t local_da8[16];
    uint128_t local_d98;
    uint128_t local_d88;
    uint64_t local_d78;
    uint8_t local_d70[248];
    uint64_t local_c78;
    uint8_t local_c40[56];
    uint8_t local_c08[1680];
    uint8_t local_578[1312];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(v1)) + 56)));
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)(v1)) + 156;
    v4 = *(uint32_u *)v3;
    if ((uint8_t)sub_144db7b20(v4) == 0) {
        return;
    }
    if (sub_144de6230(v4) != 0) {
        return;
    }
    v5 = (struct s_14558b920_32 *)sub_1450da490(v4);
    if (v5 != NULL && (v5->f0x10_8 & 4) == 0) {
        return;
    }
    v6 = (struct s_14558b920_33 *)sub_144fa4e80(v4);
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x2e8_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = v7 & 0xfffe0000;
    v10 = v7 & 0x1ffff;
    v11 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2));
    v12 = ~v11 & v8->f0x30_32;
    v13 = v11 & 0x7fe0000;
    v14 = v13 == v9;
    v15 = v12 == 0;
    if ((v12 == 0 && v13 == v9) || (v15 & v14) == 1) {
        v16 = (void *)v8->f0x0_64;
        v17 = ((char *)(v16)) + v10 * v8->f0x8_32;
        local_dd0 = (uint64_t)v17;
        if (v16 == NULL) {
            return;
        }
        sub_1453725b0(((struct s_144ee9d60_0 *)(local_578)), v2);
        sub_1451f54f0(((struct s_1451f54f0_0 *)(local_c08)), ((struct class_1461bf888 *)(local_578)), 0);
        *(ptr_u *)local_da8 = local_c08;
        *(uint64_u *)&local_da8[8] = 0;
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_da8)));
        v18 = ((struct s_1411e6450_32 *)(*(ptr_u *)local_da8));
        while (v18 != NULL) {
            if (!(v18->f0x66c_f32 >= *(float_u *)&g_1492dd620)) goto continue_b14;
            v19 = (struct s_14558b920_36 *)sub_1451f53e0(v18->f0x664_32);
            if (v19 != NULL) {
                v20 = v19->f0x30_8;
                v21 = ((char *)((void *)v18)) + 1360;
                if (v20 == 2) {
                    local_dd8 = (uint64_t)v19;
                    sub_140f6b510(((struct s_140acc9a0_0 *)(v21)), local_dc8);
                    v22 = v18->f0x674_32;
                    local_d88 = *(uint128_t *)(((char *)((void *)v18)) + 1424);
                    sub_140aa8120(&local_d88, v22, local_db8);
                    v23 = (struct s_14558b920_37 *)sub_144eb3780(v19->f0x9c_32);
                    if (v23 != NULL) {
                        *(uint32_u *)&local_de0[4] = 0;
                        v24 = ((char *)((void *)v23)) + 64;
                        v25 = 0;
                        for (;;) {
                            if (v25 >= (uint32_t)sub_144db6280(v23->f0x8_64)) break;
                            v26 = (struct s_14558b920_38 *)sub_144db6390(v24, v25);
                            if (v26 == NULL) goto continue_b30;
                            if ((uint8_t)sub_14506d5a0(v26->f0x9c_32) == 0) goto continue_b30;
                            if ((uint8_t)sub_1427179e0(*(uint32_u *)v3, ((struct s_140001440_32 *)(v17)), v26) != 0) {
                                v27 = v18->f0x66c_32;
                                local_de4 = 0x3f800000;
                                local_d78 = 0x5595784f00000000;
                                *(uint32_u *)local_de0 = v27;
                                sub_1450e1440(((struct s_1408f7fa0_0 *)(local_d70)), 0);
                                ((void (*)(FD_ANYARGS))sub_143ca19a0)(v26, &local_dd8, &local_dd0, &local_d78, &local_de4, local_de0, local_dc8, local_db8,   &v28);
                                *(uint32_u *)&local_de0[4] = (v28 & 0xffffffffffffff00) | 1;
                            }
                        continue_b30:
                            v25 = v25 + 1;
                        }
                        if ((*(uint8_t *)&local_de0[4] & 1) != 0) goto L_b32;
                        v29 = (struct s_14558b920_39 *)sub_14503f360(((struct s_1404e0980_0 *)(v24)));
                        if (v29 != NULL) {
                            if ((uint8_t)sub_14506d5a0(v29->f0x9c_32) != 0) {
                                if ((uint8_t)sub_1427179e0(*(uint32_u *)v3, ((struct s_140001440_32 *)(v17)), v29) != 0) {
                                    v30 = v18->f0x66c_32;
                                    local_de4 = 0x3f800000;
                                    local_d78 = 0x5595784f00000000;
                                    *(uint32_u *)local_de0 = v30;
                                    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_d70)), 0);
                                    local_e08 = (uint64_t)local_dc8;
                                    local_e00 = (uint64_t)local_db8;
                                    local_e10 = (uint64_t)local_de0;
                                    local_e18 = (uint64_t)&local_de4;
                                    sub_143ca19a0(v29, &local_dd8, &local_dd0, ((struct s_140001830_35 *)(&local_d78)), local_e18, local_e10, local_e08, local_e00);
                                    goto L_b32;
                                }
                            }
                        }
                    }
                    v31 = (struct s_14558b920_40 *)sub_144fc0920(v19->f0x9c_32);
                    if (v31 != NULL) {
                        v32 = (struct s_14558b920_39 *)sub_140113b30(v31->f0x14_32, ((void *)(v31->f0x18_64)));
                        if (v32 != NULL) {
                            if ((uint8_t)sub_14506d5a0(v32->f0x9c_32) != 0) {
                                if ((uint8_t)sub_1427179e0(*(uint32_u *)v3, ((struct s_140001440_32 *)(v17)), v32) != 0) {
                                    v33 = v18->f0x66c_32;
                                    local_de4 = 0x3f800000;
                                    local_d78 = 0x5595784f00000000;
                                    *(uint32_u *)local_de0 = v33;
                                    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_d70)), 0);
                                    local_e08 = (uint64_t)local_dc8;
                                    local_e00 = (uint64_t)local_db8;
                                    local_e10 = (uint64_t)local_de0;
                                    local_e18 = (uint64_t)&local_de4;
                                    sub_143ca19a0(v32, &local_dd8, &local_dd0, ((struct s_140001830_35 *)(&local_d78)), local_e18, local_e10, local_e08, local_e00);
                                }
                            }
                        }
                    }
                } else if (v20 == 3) {
                    if ((uint8_t)sub_1427179e0(*(uint32_u *)v3, ((struct s_140001440_32 *)(v17)), v19) != 0) {
                        v34 = v19->f0x9c_32;
                        if ((uint8_t)sub_144e52850(v34) == 0) {
                            if ((uint8_t)sub_14506d5a0(v34) != 0) {
                                v35 = (struct class_1462ab1e0 *)sub_140871a00();
                                if (v35 != NULL) {
                                    v36 = v18->f0x66c_32;
                                    v37 = v18->f0x674_32;
                                    local_d98 = *(uint128_t *)(((char *)((void *)v18)) + 1424);
                                    sub_140aa8120(&local_d98, v37, &local_d78);
                                    sub_140f6b510(((struct s_140acc9a0_0 *)(v21)), local_dc8);
                                    ((struct class_1462ab1e0 *)(v35))->ctor(((struct s_1400016d0_33 *)(v17)), v19, ((struct s_1400016d0_33 *)(v1)), ((uint64_t)(local_dc8)), ((uint64_t)(&local_d78)), v36, 0, 1);
                                    v38 = v19->f0x9c_32;
                                    sub_140871790(v38, v35);
                                } else {
                                    v39 = v19->f0x9c_32;
                                    v40 = NULL;
                                    sub_140871790(v39, v40);
                                }
                            }
                        }
                    }
                }
            }
        L_b32:
            if ((uint8_t)sub_144e72530(*(uint32_u *)v3) == 0) goto continue_b14;
            ((struct class_1462a2c20 *)((struct class_1462a2c20 *)&local_d78))->ctor_2(((struct s_1400016d0_33 *)(v1)), ((struct s_1400016d0_33 *)(v17)));
            sub_140dbdf50(((struct s_140185da0_0 *)(local_c40)));
            sub_140dbe000(((struct class_14625c0a0 *)(&local_d78)), ((struct s_140057960_0 *)(local_c40)));
            local_d78 = (uint64_t)&g_1467149b0;
            v41 = (struct s_1450cb0e0_0 *)local_c78;
            if (v41 != NULL) {
                sub_1450cb0e0(v41, &local_c78);
            }
            local_c78 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)&local_d78))->dtor();
        continue_b14:
            sub_14033c5e0(((struct s_14033c5e0_0 *)(local_da8)));
            v18 = ((struct s_1411e6450_32 *)(*(ptr_u *)local_da8));
        }
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_c08)));
    }
    return;
}
