#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dc51b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_140013be0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_1404f7900.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/network/network_14079f5d0.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/scene/scene_141196cb0.h"
#include "americas/src/sub_story/game/peds/peds_141197270.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/physics/physics_1412eb4d0.h"
#include "americas/src/sub_story/game/peds/peds_14130d4b0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_14149aee0.h"
#include "americas/src/sub_story/game/network/network_1416445e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419665c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141985ee0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a31170.h"
#include "americas/src/sub_story/game/audio/audio_141f875b0.h"
#include "americas/src/sub_story/game/scene/scene_141fdb6a0.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/streaming/streaming_142555d90.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/network/network_142b45e90.h"
#include "americas/src/sub_story/game/physics/physics_142c7a600.h"
#include "americas/src/sub_story/game/physics/physics_14300d8c0.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/task/ai_1453bc3d0.h"
#include "americas/src/sub_story/game/peds/peds_145cad850.h"

void sub_142dc51b0(struct s_142dc51b0_0 *a1, uint64_t a2, uint32_t a3, struct s_142dc51b0_3 *a4)
{
    uint32_t v1, v4, v5, v9, v21, v25;
    uint64_t v2, v10, v12, v20, v34, v37, v41, v46;
    struct s_142dc51b0_32 *v3;
    void *v6, *v7, *v8, *v11, *v13, *v45;
    struct s_142dc51b0_33 *v14;
    bool v15;
    uint8_t v16, v17, v38;
    struct s_142dc51b0_34 *v18;
    struct s_142dc51b0_35 *v19;
    struct s_142dc51b0_36 *v22;
    struct s_140ceba60_0 *v23;
    struct s_141315570_0 *v24;
    struct s_141314580_1 *v26;
    struct s_142dc51b0_37 *v27;
    struct s_142dc51b0_50 *v28;
    struct s_142dc51b0_38 *v29;
    struct s_1425259c0_0 *v30;
    struct s_142dc51b0_40 *v31;
    struct s_142dc51b0_41 *v32;
    float v33;
    struct s_142dc51b0_48 *v35;
    struct s_142dc51b0_49 *v36;
    struct s_142dc51b0_47 *v39, *v42, *v43, *v44;
    struct s_142dc51b0_42 *v40;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_64[12];
    uint8_t local_58[20];

    *(uint32_u *)local_64 = a3;
    if (((uint32_t)a2 & 0xfffffffb) != 0) {
        return;
    }
    if ((a4->f0x34_8 & 0x20) == 0) {
        return;
    }
    v1 = a4->f0x8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_14149aee0(a1, a2, a4); return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        sub_14149aee0(a1, a2, a4); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        sub_14149aee0(a1, a2, a4); return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        sub_14149aee0(a1, a2, a4); return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        sub_14149aee0(a1, a2, a4); return;
    }
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(v7 + 48) != 4) {
        sub_14149aee0(a1, a2, a4); return;
    }
    v8 = v7 + 156;
    v9 = *(uint32_u *)v8;
    v10 = a1->f0x8_64;
    local_74 = a3;
    *(ptr_u *)&local_64[4] = a4;
    v11 = (void *)(v10 & 0xfffffffffffffff0);
    v12 = sub_14523f870(v9);
    local_70 = v12;
    if (v12 != 0) {
        v13 = v11 + 156;
        v14 = (struct s_142dc51b0_33 *)sub_144eda820(*(uint32_u *)v13);
        v15 = v14 == NULL;
        if (v15) {
            v16 = 0;
        } else {
            v16 = (v14->f0x14_8 & 0x20) >> 5;
        }
        v17 = (uint8_t)sub_14300d8c0(local_74);
        if (((v17 ^ 1) | v16) == 0) {
            v18 = (struct s_142dc51b0_34 *)sub_1450da490(v9);
            if (v18 != NULL && v18->f0x1d4_32 != 0 && v18->f0x1d0_32 == 2) {
                if (sub_144fa4a90(v9) != 0) {
                    v19 = (struct s_142dc51b0_35 *)local_70;
                    *(uint8_t *)local_58 = 0;
                    if ((uint8_t)sub_1412eb4d0(v11, local_58, v19->f0x10_32, v7) == 0 || *(uint8_t *)local_58 == 1) goto L_b55;
                }
            }
        }
        if (v17 != 0) {
            if ((uint32_t)a2 == 0) {
                v20 = sub_140dcf0f0(local_74);
                if (!v15) {
                    v21 = v14->f0x10_32;
                    if ((uint8_t)v20 != (uint8_t)((v21 & 0x40) >> 6)) {
                        v14->f0x10_32 = (v21 & 0xffffffbf) | ((uint32_t)(uint8_t)v20 << 6);
                    }
                    if (v16 != 0) {
                        v22 = (struct s_142dc51b0_36 *)sub_1450449c0(*(uint32_u *)v8);
                        if (v22 == NULL || (v22->f0x10_8 & 2) == 0) {
                            if ((*(uint8_t *)(v7 + 237) & 1) != 0) {
                                v23 = (struct s_140ceba60_0 *)sub_1416445e0(*(uint8_t *)(v11 + 48), *(uint32_u *)v13);
                                if (v23 != NULL) {
                                    v24 = (struct s_141315570_0 *)sub_142b45e90(v23, v7);
                                    if (v24 != NULL) {
                                        v25 = (uint8_t)v20 != 0 ? (uint32_t)0xc9843c43 : 0xe4b1cf68;
                                        v26 = (struct s_141314580_1 *)sub_141317740(v24);
                                        v27 = (struct s_142dc51b0_37 *)sub_143039a60(sub_1413144c0(*(uint64_u *)&g_14ab7f988, v7, v26, v11), v25);
                                        if (v27 != NULL) {
                                            sub_141315570(v24, v27, v27->f0x70_32, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
                                        }
                                    }
                                }
                            }
                        } else {
                            v28 = (struct s_142dc51b0_50 *)sub_145cad850(*(uint32_u *)v13, v7, 0);
                            if (v28 != NULL) {
                                if ((uint8_t)v20 != (uint8_t)sub_1408a62e0(v28->f0x550_32)) {
                                    sub_1430846b0(v28, (uint32_t)(uint8_t)v20 + 1, 2, -1.0f);
                                    sub_141a31170(v28->f0x138_64, v28->f0x140_16, 0);
                                }
                            }
                        }
                    }
                }
                v29 = (struct s_142dc51b0_38 *)local_70;
                v30 = (struct s_1425259c0_0 *)sub_145050850(v29->f0x754_32, v29->f0x758_64, 0xf8c4fcf4);
                if (v30 != NULL) {
                    v31 = (struct s_142dc51b0_40 *)sub_1453bc3d0(*(uint64_u *)(local_70 + 832));
                    *(uint32_u *)local_58 = 0xbf800000;
                    if (v31 != NULL) {
                        v32 = (struct s_142dc51b0_41 *)v31->f0x8_64;
                        if ((uint8_t)sub_140005d30(v31->f0x0_64, v32->f0x0_64, v32->f0x30_32, 0x2deefadd, 0x4d6643ba, local_58) != 0) {
                            v33 = *(float_u *)local_58;
                            if (!(v33 >= 0.0f)) goto L_b23;
                            v34 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v33 > 0.5f);
                            sub_1425259c0(v30, v34);
                            goto L_b23;
                        }
                    }
                    v35 = (struct s_142dc51b0_48 *)sub_1450da490(*(uint32_u *)v13);
                    if (v35 != NULL) {
                        v36 = *(ptr_u *)&g_14ab7f650;
                        if ((uint32_t)sub_1417785e0(sub_1400ff260(v36->f0xb8_64, v36->f0xc0_16, v35->f0x1d4_32), 0) == 2) {
                            v37 = 1;
                            sub_1425259c0(v30, v37);
                        }
                    }
                }
            }
        L_b23:
            sub_1404f7900(a1, *(uint64_u *)&local_64[4]);
            sub_14079f5d0(a1);
            if (v15) {
                if ((uint32_t)a2 != 4) {
                    if ((uint32_t)a2 != 0) goto L_b55;
                    goto L_142dc5544;
                }
            } else {
                v38 = v14->f0x14_32;
                if ((uint32_t)a2 != 4) {
                    if ((uint32_t)a2 != 0) goto L_b55;
                    if ((v38 & 0x20) == 0) goto L_142dc5544;
                    v39 = (struct s_142dc51b0_47 *)local_70;
                    sub_142555d90(v39->f0x754_32, v39->f0x758_64, local_74);
                    goto L_b55;
                }
                if ((v38 & 0x20) != 0) {
                    sub_141fdb6a0(a1->f0x8_64);
                    goto L_b55;
                }
            }
            v40 = (struct s_142dc51b0_42 *)sub_144f3a0b0(a1, 1);
            if (v40 == NULL) goto L_b55;
            v41 = sub_1404e8ac0(v40->f0x4_32);
            if (local_70 != v41) goto L_b55;
            sub_142c7a600(v40);
            goto L_b55;
        L_142dc5544:
            if ((uint8_t)sub_141f875b0(v11) == 0) {
                v42 = (struct s_142dc51b0_47 *)local_70;
                sub_142555d90(v42->f0x754_32, v42->f0x758_64, local_74);
            } else if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(local_70 + 40) + 40) + 16) + 869) & 8) == 0) {
                v43 = (struct s_142dc51b0_47 *)local_70;
                sub_142555d90(v43->f0x754_32, v43->f0x758_64, local_74);
            } else {
                sub_141018080(local_70, 1);
                v44 = (struct s_142dc51b0_47 *)local_70;
                sub_142555d90(v44->f0x754_32, v44->f0x758_64, local_74);
            }
        }
    }
L_b55:
    v45 = v11 + 156;
    *(uint128_t *)local_58 = *(uint128_u *)sub_14130d4b0(*(uint32_u *)v45, v7);
    *(uint32_u *)&local_58[16] = 0;
    sub_142561ef0((void *)a1 + 1600, (uint32_t)a2, local_58, local_64);
    sub_141196cb0((void *)a1 + 1928);
    v46 = sub_14074f4f0(*(uint32_u *)v45);
    if (v46 != 0) {
        sub_141197270(v46);
    }
    sub_1419665c0(v11);
    a4 = *(ptr_u *)&local_64[4];
    a2 = (uint32_t)a2;
    sub_14149aee0(a1, a2, a4); return;
}
