#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143062960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/renderer/renderer_1409edeb0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/camera/camera_140fd6b60.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/physics/physics_1416b48a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/stats/stats_141cc6970.h"
#include "americas/src/sub_story/game/peds/peds_141d8cfc0.h"
#include "americas/src/sub_story/game/system/system_141e1ff30.h"
#include "americas/src/sub_story/game/peds/peds_14302eff0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/streaming/streaming_1430628e0.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/task/ai_1436f7f30.h"
#include "americas/src/sub_story/game/task/ai_1436f9eb0.h"
#include "americas/src/sub_story/game/task/ai_1436f9f00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"
#include "americas/src/sub_story/game/task/ai_14501bbb0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/peds/peds_1454b9f30.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/system/system_145917f30.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"
#include "americas/src/sub_story/game/streaming/streaming_145a141e0.h"
#include "americas/src/sub_story/game/peds/peds_145d28b50.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed25c0.h"

void sub_143062960(struct s_143062960_0 *a1, struct s_143062960_1 *a2, uint128_t a3, struct s_1406f8b80_2 *a4)
{
    struct s_141316ce0_2 *v1, *v2;
    uint32_t v3, v10, v14, v15, v16, v21, v29, v39, v41, v53, v55, v58;
    uint64_t v4, v8, v27, v31, v34, v35, v42, v49, v60;
    struct s_143062960_32 *v5;
    uint8_t v6, v11, v32, v43, v45, v59;
    struct s_143062960_33 *v7;
    struct s_143062960_34 *v9, *v36;
    struct s_143062960_35 *v12;
    struct s_143062960_36 *v13;
    struct s_143062960_37 *v17;
    struct s_143062960_38 *v18;
    struct s_143062960_39 *v19;
    struct s_143062960_40 *v20;
    bool v22, v37, v63;
    void *v23;
    struct s_143062960_41 *v24;
    struct s_143062960_42 *v25;
    struct s_143062960_45 *v26;
    struct s_143062960_46 *v28;
    struct s_143062960_47 *v30;
    struct s_143063870_1 *v33;
    struct s_143063870_0 *v38, *v40;
    struct s_143062960_44 *v44, *v50;
    struct s_143062960_51 *v46;
    struct s_1400ff260_0 *v47;
    uint16_t v48, v52;
    struct s_143062960_48 *v51;
    struct s_143062960_49 *v54;
    struct s_143062960_50 *v56;
    struct s_143062960_52 *v57;
    struct s_143063870_0 *v61, *v62;
    uint8_t local_318[120];
    uint8_t local_2a0[9];
    uint8_t local_290[9];
    uint8_t local_280[9];
    uint32_t local_26c;
    uint8_t local_160[8];

    if (a2 == NULL) {
        sub_140d525f0(a1); return;
    }
    if (a1->f0x8_64 != (uint64_t)a2) {
        sub_140d525f0(a1);
    }
    if (a4 == NULL) {
        a4 = (struct s_1406f8b80_2 *)sub_143063200(a2);
        if (a4 == NULL) {
            sub_140d52650(a1); return;
        }
    }
    if ((uint8_t)sub_1430632e0(a2, a4) == 0) {
        sub_140d52650(a1); return;
    }
    sub_141316e40(&local_26c, a2->f0x9c_32, a4);
    if (local_26c == 0) {
        sub_140d52650(a1); return;
    }
    v1 = (struct s_141316ce0_2 *)sub_141316530(a2, a4, 0);
    if (v1 == NULL) {
        sub_140d52650(a1); return;
    }
    v2 = (struct s_141316ce0_2 *)a1->f0x10_64;
    if (((v2 == v1) | (v2 == NULL)) == 0) {
        sub_140d52650(a1);
    }
    sub_145302dc0(((char *)((void *)a1)) + 8, a2);
    a1->f0x10_64 = (uint64_t)v1;
    *(uint64_u *)local_160 = 32;
    sub_143063430(a2, a4, v1, local_160);
    v3 = *(uint32_u *)&local_160[4];
    if (v3 == 0) {
        sub_140d52650(a1); return;
    }
    v4 = 0;
    do {
        v5 = ((struct s_1404fbb70_34 *)(*(ptr_u *)(local_318 + (v4 << 3) + 448)));
        if (v5 != NULL) {
            sub_143063710(a1, v5->f0x134_32, ((struct s_1403c5e10_32 *)(v5)));
        }
        v4 = v4 + 1;
    } while (v3 != v4);
    v6 = a1->f0x0_8;
    if ((v6 & 1) == 0) {
        v7 = (struct s_143062960_33 *)sub_144e63d10(a2->f0x9c_32);
        if (v7 != NULL) {
            if ((uint8_t)sub_14529bf40(v7->f0x688_64) != 0) {
                a1->f0x0_8 = v6 | 1;
            }
        }
    }
    sub_1430637a0(a1, a3, a4);
    a1->f0x0_8 = a1->f0x0_8 & 0xfe;
    *(ptr_u *)&local_318[96] = a1;
    *(uint64_u *)&local_318[112] = 0;
    *(uint64_u *)&local_318[104] = 0;
    *(uint64_u *)&local_318[72] = 0;
    *(uint64_u *)&local_318[88] = 0;
    *(uint64_u *)&local_318[56] = 0;
    *(uint32_u *)&local_318[52] = 0;
    *(uint64_u *)&local_318[80] = 0;
    *(uint32_u *)&local_318[64] = 0;
    *(uint32_u *)&local_318[68] = 0;
    *(uint64_u *)local_290 = 0;
    *(uint64_u *)local_2a0 = 0;
    *(uint64_u *)local_280 = 0;
    *(uint8_t *)&local_290[8] = 0;
    *(uint8_t *)&local_2a0[8] = 0;
    *(uint8_t *)&local_280[8] = 0;
    v8 = 0;
    do {
        v9 = ((struct s_143062960_34 *)(*(ptr_u *)(local_318 + (v8 << 3) + 448)));
        if (v9 == NULL) goto continue_b60;
        v10 = v9->f0x158_32;
        if (((uint8_t)v10 & 0x10) == 0) {
            v11 = v10;
        } else {
            if ((uint8_t)sub_14530eff0(a4, 51) != 0) goto continue_b60;
            v11 = v9->f0x158_32;
        }
        if ((v11 & 0x20) != 0) {
            if ((uint8_t)sub_14530eff0(a4, 50) != 0) goto continue_b60;
        }
        v12 = ((struct s_140a3e1f0_36 *)(*(ptr_u *)&g_148efed98));
        v13 = (struct s_143062960_36 *)sub_1400ff260(((struct s_1400262f0_0 *)(v12->f0x40_64)), v12->f0x48_16, v9->f0x130_32);
        if (v13 != NULL) {
            v14 = v13->f0x2c_32;
            if ((v14 >> 10) & 1) {
                v15 = a2->f0x9c_32;
            } else {
                if (!((v14 >> 11) & 1)) goto L_b35;
                v16 = a2->f0x9c_32;
                if ((uint8_t)sub_14348cb20(v16) == 0) goto L_b35;
                v15 = v16;
            }
            v17 = (struct s_143062960_37 *)sub_144da6540(v15);
            if (v17 != NULL) {
                v18 = (struct s_143062960_38 *)v17->f0x10a8_64;
                if (v18 != NULL && (int8_t)v18->f0xcb2_8 < 0) goto continue_b60;
            }
        L_b35:
            if ((v14 & 0x7000) != 0) {
                v19 = (struct s_143062960_39 *)sub_140074070(a2, 0);
                if (v19 == NULL) {
                    v19 = (struct s_143062960_39 *)sub_144f3e7f0(a2, 0);
                    if (v19 == NULL) goto L_b62;
                }
                if ((uint8_t)sub_140577830(a2, 22, v19) == 0) {
                    v20 = (struct s_143062960_40 *)v19->f0x28_64;
                    v21 = v13->f0x2c_32;
                    v22 = v20 == NULL;
                    if (!v22 && (v21 & 0x1000) != 0) {
                        v23 = (void *)v20->f0x10_64;
                        if (*(int8_t *)(((char *)(v23)) + 849) >= 0 && (*(uint8_t *)(((char *)(v23)) + 847) & 0x20) == 0) goto continue_b60;
                    }
                    if (!((v21 >> 13) & 1)) {
                        if (!((v21 >> 14) & 1)) goto L_b62;
                        v24 = (struct s_143062960_41 *)sub_144fc0590(a2->f0x9c_32);
                        if (v24 != NULL && v24->f0x247_8 == 1) {
                            if ((uint8_t)sub_140fd6b60(a2, 0, 1) == 0) goto L_b62;
                        }
                    }
                    if ((uint8_t)sub_1450e1330(v19, 115) != 0) goto continue_b60;
                    if ((uint8_t)sub_1450e1330(v19, 180) != 0) goto continue_b60;
                    if ((uint8_t)sub_1450e1330(v19, 23) != 0) goto continue_b60;
                    if (!v22 && v20->f0x118_16 != 0) {
                        v25 = ((struct s_143062960_42 *)(*(ptr_u *)v20->f0x110_64));
                        if (v25 != NULL && (*(uint32_u *)(v25->f0x10_64 + 28) & 0xfffffffe) == 2 && *(int8_t *)(v20->f0x10_64 + 842) < 0) goto continue_b60;
                    }
                    if ((uint8_t)sub_1450e1330(v19, 243) != 0) {
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144da28f0)(a2->f0x9c_32, 243)   != 0) {
                            if ((uint8_t)sub_144f3e8f0() != 0) goto continue_b60;
                        }
                    }
                }
            }
        }
    L_b62:
        v26 = ((struct s_141778690_32 *)(*(ptr_u *)&g_148efed98));
        v27 = sub_145d28b50(((struct s_1403c5e10_32 *)(v9)), ((struct s_1403c5e10_32 *)(sub_1400ff260(((struct s_1400262f0_0 *)(v26->f0x58_64)), v26->f0x60_16, v9->f0x134_32))));
        v28 = ((struct s_1400dddc0_43 *)(*(ptr_u *)&local_318[96]));
        v29 = v28->f0x20_32;
        if (v29 != 0) {
            v30 = ((struct s_143062960_47 *)(*(ptr_u *)(v28->f0x18_64 + ((v27 % v29) << 3))));
            if (v30 != NULL) {
                while (v27 != v30->f0x0_64) {
                    v30 = (struct s_143062960_47 *)v30->f0x230_64;
                    if (v30 == NULL) goto L_b73;
                }
                v31 = *(uint64_u *)&local_318[112];
                v32 = v30->f0x12_16;
                *(uint64_u *)&local_318[112] = (v31 & 0xffffffffffffff00) | ((uint8_t)v31 | ((v32 & 8) == 0));
                if ((v32 & 2) == 0) {
                    if ((v9->f0x158_8 & 0x60) != 0) {
                        if (*(uint64_u *)&local_318[72] == 0) {
                            v33 = NULL;
                        } else {
                            if ((*(uint8_t *)&local_318[88] & 1) == 0) goto L_b92;
                            v33 = ((struct s_143062960_34 *)(*(ptr_u *)&local_318[72]));
                        }
                        if ((uint8_t)sub_143063870(v9, v33, 0) != 0) {
                            v34 = sub_14530eff0(a4, 50);
                            if ((uint8_t)v34 == 0) {
                                *(uint64_u *)&local_318[88] = (v34 & 0xffffffffffffff00) | 1;
                                *(ptr_u *)&local_318[72] = v9;
                                goto continue_b60;
                            }
                        }
                    }
                L_b92:
                    if (*(uint64_u *)&local_318[56] == 0) {
                        v35 = sub_143063870(v9, 0, 1);
                        v36 = ((struct s_143062960_34 *)(*(ptr_u *)&local_318[56]));
                    } else {
                        if ((*(uint8_t *)&local_318[52] & 1) == 0) goto continue_b60;
                        v36 = ((struct s_143062960_34 *)(*(ptr_u *)&local_318[56]));
                        v35 = sub_143063870(v9, v36, 1);
                    }
                    v37 = (uint8_t)v35 != 0;
                    *(uint32_u *)&local_318[52] = v37 ? 1 : (uint32_t)(uint8_t)*(uint32_u *)&local_318[52];
                    *(uint64_u *)&local_318[56] = v37 ? (uint64_t)v9 : (uint64_t)v36;
                    goto continue_b60;
                }
            }
        }
    L_b73:
        if ((v9->f0x158_8 & 0x60) != 0) {
            if (*(uint64_u *)&local_318[72] != 0 && (*(uint8_t *)&local_318[88] & 1) == 0) {
                if ((uint8_t)sub_143063870(v9, ((struct s_143062960_34 *)(*(uint64_u *)&local_318[72])), 0) == 0) goto L_b78;
            }
            if ((uint8_t)sub_14530eff0(a4, 50) == 0) {
                *(ptr_u *)&local_318[72] = v9;
                goto continue_b60;
            }
        }
    L_b78:
        if ((*(uint8_t *)&local_318[52] & 1) == 0) {
            v38 = ((struct s_143062960_34 *)(*(ptr_u *)&local_318[56]));
            if ((uint8_t)sub_143063870(v9, v38, 1) == 0) {
                if ((uint8_t)sub_143063b30(v9, v38, ((struct s_143062960_34 *)(*(uint64_u *)&local_318[80]))) == 0) {
                    if ((uint8_t)sub_143063a70(v9, 0) == 0) goto continue_b60;
                    v39 = *(uint32_u *)&local_318[64];
                    *(uint32_u *)&local_318[64] = v39 + 1;
                    *(ptr_u *)(local_318 + ((uint64_t)v39 << 3) + 184) = v9;
                    goto continue_b60;
                }
                *(uint32_u *)&local_318[68] = *(uint32_u *)&local_318[52];
                *(ptr_u *)&local_318[80] = v38;
            } else if (v38 != NULL) {
                if ((uint8_t)sub_143063a70(v38, 0) == 0) {
                    v40 = ((struct s_143062960_34 *)(*(ptr_u *)&local_318[104]));
                    *(uint64_u *)&local_318[104] = (uint8_t)sub_143063870(v38, v40, 1) != 0 ? (uint64_t)v38 : (uint64_t)v40;
                } else {
                    v41 = *(uint32_u *)&local_318[64];
                    *(uint32_u *)&local_318[64] = v41 + 1;
                    *(ptr_u *)(local_318 + ((uint64_t)v41 << 3) + 184) = v38;
                }
            }
        }
        *(uint32_u *)&local_318[52] = 0;
        *(ptr_u *)&local_318[56] = v9;
    continue_b60:
        v8 = v8 + 1;
    } while (v8 != v3);
    v42 = *(uint64_u *)&local_318[72];
    v43 = *(uint64_u *)&local_318[88];
    v44 = ((struct s_143062960_34 *)(*(ptr_u *)&local_318[56]));
    *(uint64_u *)local_280 = v42;
    *(uint8_t *)&local_280[8] = v43;
    v45 = *(uint32_u *)&local_318[52];
    *(ptr_u *)local_290 = v44;
    *(uint8_t *)&local_290[8] = v45;
    *(uint64_u *)local_2a0 = *(uint64_u *)&local_318[80];
    *(uint8_t *)&local_2a0[8] = *(uint32_u *)&local_318[68];
    if (((v44 != NULL) & (v42 != 0)) == 0) {
        if (v44 == NULL) {
            a1 = ((struct s_140d525f0_0 *)(*(ptr_u *)&local_318[96]));
            if (*(uint64_u *)&local_318[72] != 0) goto L_b125;
            sub_140d52650(a1); return;
        }
        v46 = ((struct s_140a3e1f0_36 *)(*(ptr_u *)&g_148efed98));
        v47 = (struct s_1400ff260_0 *)v46->f0x40_64;
        v48 = v46->f0x48_16;
        v49 = v44->f0x130_32;
        v50 = v44;
    } else {
        v51 = ((struct s_140a3e1f0_36 *)(*(ptr_u *)&g_148efed98));
        v52 = v51->f0x48_16;
        v53 = v44->f0x130_32;
        v47 = (struct s_1400ff260_0 *)v51->f0x40_64;
        v54 = (struct s_143062960_49 *)sub_1400ff260(v47, v52, v53);
        if (v54 != NULL) {
            if ((v54->f0x2d_8 & 2) != 0) {
                v50 = ((struct s_143062960_34 *)(*(ptr_u *)&local_318[104]));
                *(uint8_t *)&local_290[8] = 1;
                if (v50 != NULL) {
                    v55 = v50->f0x130_32;
                    v56 = (struct s_143062960_50 *)sub_1400ff260(v47, v52, v55);
                    if (v56 != NULL && (v56->f0x2d_8 & 2) == 0) {
                        *(ptr_u *)local_290 = v50;
                        *(uint8_t *)&local_290[8] = 0;
                        v48 = v52;
                        v49 = v55;
                        goto L_b112;
                    }
                }
            }
        }
        v48 = v52;
        v49 = v53;
        v50 = v44;
    }
L_b112:
    v57 = (struct s_143062960_52 *)sub_1400ff260(v47, v48, v49);
    if (v57 == NULL || (v57->f0x2c_8 & 8) == 0) {
        v58 = *(uint32_u *)&local_318[64];
        if (v58 == 0) {
            v59 = *(uint32_u *)&local_318[68];
        } else {
            v60 = 0;
            v59 = *(uint32_u *)&local_318[68];
            do {
                v61 = ((struct s_143062960_34 *)(*(ptr_u *)(local_318 + (v60 << 3) + 184)));
                if (v61 == NULL) goto continue_b119;
                if ((uint8_t)sub_143063a70(v61, v50) != 0) {
                    v62 = ((struct s_143062960_34 *)(*(ptr_u *)&local_318[80]));
                    v63 = (uint8_t)sub_143063870(v61, v62, 0) != 0;
                    *(uint64_u *)&local_318[80] = v63 ? (uint64_t)v61 : (uint64_t)v62;
                    v59 = v63 ? 0 : (uint32_t)v59;
                }
            continue_b119:
                v60 = v60 + 1;
            } while (v58 != v60);
        }
        *(uint64_u *)local_2a0 = *(uint64_u *)&local_318[80];
        *(uint8_t *)&local_2a0[8] = v59;
        a1 = ((struct s_140d525f0_0 *)(*(ptr_u *)&local_318[96]));
    } else {
        *(uint64_u *)local_2a0 = 0;
        a1 = ((struct s_140d525f0_0 *)(*(ptr_u *)&local_318[96]));
    }
L_b125:
    if ((*(uint8_t *)&local_318[112] & 1) == 0) {
        sub_143063ba0(a1, a4, ((struct s_140004550_1 *)(local_290)), ((struct s_140004550_1 *)(local_2a0)), ((uint64_t)(local_280)));
    }
    return;
}

void *sub_143063200(struct s_1430632e0_0 *a1)
{
    uint64_t v1, v3;
    struct s_143063200_32 *v2, *v6;
    uint8_t v4;
    int32_t v5, v8;
    struct s_143063200_33 *v7;
    bool v9;
    uint8_t local_a8[48];
    uint8_t local_78[56];

    v1 = sub_14522cfb0(a1, local_78, 6);
    if ((uint32_t)v1 == 0) {
        v2 = NULL;
    } else {
        *(uint64_u *)&local_a8[40] = v1;
        v3 = 0;
        v4 = 0;
        v2 = NULL;
        v5 = 0xffffffff;
        do {
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_a8 + (v3 << 3) + 48)));
            if (v6 == NULL) goto continue_b10;
            v7 = (struct s_143063200_33 *)sub_1454b9f30(v6->f0x9c_32);
            if (v7 != NULL) {
                if ((uint8_t)sub_1401e8110(v7->f0x20_32, ((void *)(v7->f0x30_64)), 0xcd0651cf) != 0) {
                    if ((v4 & 1) != 0) goto L_b8;
                    v5 = 0xffffffff;
                    v2 = NULL;
                    v4 = 1;
                    goto L_b8;
                }
            }
            if ((v4 & 1) != 0) goto continue_b10;
        L_b8:
            v8 = (uint32_t)sub_14302f2e0(v6);
            if (v8 > v5) {
                v9 = (uint8_t)sub_1430632e0(a1, v6) != 0;
                v2 = v9 ? v6 : v2;
                v5 = v9 ? v8 : v5;
            }
        continue_b10:
            v3 = v3 + 1;
        } while ((uint32_t)v1 != v3);
        if (v2 == NULL) {
            v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_a8 + ((uint64_t)((uint32_t)*(uint64_u *)&local_a8[40] - 1) << 3) + 48)));
        }
    }
    return (void *)v2;
}

int32_t sub_1430632e0(struct s_1430632e0_0 *a1, struct s_1430632e0_1 *a2)
{
    uint64_t v1, v2, v4, v5, v7, v9, v10;
    uint32_t v3, v6;
    struct s_1401d89d0_1 *v8;
    uint8_t local_80[92];

    if (a2 == NULL) {
        return 0;
    }
    v1 = sub_141316830(a2);
    if ((uint8_t)v1 != 0) {
        ((struct class_1463bbee0 *)((struct class_1463bbee0 *)local_80))->ctor();
        *(uint64_u *)&local_80[80] = 0;
        *(uint32_u *)&local_80[88] = 0;
        if ((uint8_t)sub_143045af0(a1, a2, ((struct class_1463bbee0 *)(local_80))) == 0) {
            sub_1409edeb0(((struct class_146506700 *)(local_80)));
            return 0;
        }
        if ((uint8_t)sub_141312800(a2, 0) == 0) {
            sub_1409edeb0(((struct class_146506700 *)(local_80)));
            return 0;
        }
        v2 = ((uint64_t)(sub_1450da490(a2->f0x9c_32)));
        if (v2 != 0 && ((*(uint8_t *)(v2 + 18) & 0xc0) != 0 || (*(uint8_t *)(v2 + 21) & 0x20) != 0)) {
            sub_1409edeb0(((struct class_146506700 *)(local_80)));
            return 0;
        }
        sub_1409edeb0(((struct class_146506700 *)(local_80)));
    }
    if ((uint8_t)sub_14196eca0(((struct class_1462e6510 *)(a2)), a1, 0) == 0) {
        return v1;
    }
    v3 = a1->f0x9c_32;
    v4 = sub_144ef6280(v3);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 137) & 8) != 0 || (*(uint8_t *)(v4 + 277) & 8) != 0) {
            return 0;
        }
    }
    v5 = ((uint64_t)(sub_144f3a1d0(v3)));
    v6 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if (v5 == 0) {
        return v6;
    }
    v7 = ((uint64_t)(sub_145097680(((struct s_140407090_0 *)(v5 + 5136)), 0)));
    if (v7 == 0) {
        return v6;
    }
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v7));
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = ((uint64_t)(sub_1401d89d0(((struct s_1401eb240_34 *)(v7 + 128)), v8)));
    }
    if (v9 != (uint64_t)a2) {
        return v6;
    }
    v10 = sub_140480040(a1->f0x9c_32, 0, 0);
    return ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
}

int32_t sub_143063430(struct s_143063430_0 *a1, struct s_143063430_1 *a2, struct s_141316ce0_2 *a3, void *a4)
{
    uint32_t v1, v5, v8, v11, v13, v21;
    struct s_143063430_32 *v2;
    uint64_t v3, v6, v10, v12, v16, v18, v23, v25;
    int32_t v4;
    struct s_143063430_33 *v7;
    bool v9;
    struct s_143063430_34 *v14;
    uint16_t v15, v19;
    uint8_t v17;
    struct s_143063430_36 *v20;
    void *v22;
    struct s_143063430_35 *v24;
    uint8_t local_1a8[72];
    uint8_t local_15c[20];
    uint8_t local_148[264];

    *(uint64_u *)a4 = 32;
    v1 = a1->f0x9c_32;
    v2 = (struct s_143063430_32 *)sub_144d9f7c0(v1);
    *(ptr_u *)&local_1a8[64] = a4;
    if (v2 != NULL) {
        *(uint32_u *)&local_1a8[44] = (uint32_t)sub_144f14c70(v2->f0x14_32, 1);
    } else {
        *(uint32_u *)&local_1a8[44] = 0;
    }
    sub_141316e40(local_15c, v1, a2);
    v3 = sub_145a141e0(a1);
    v4 = (uint32_t)((struct class_1463c0030 *)(*(uint64_u *)&g_148efed98))->sub_141316ce0(((struct s_1405a6a00_1 *)(local_148)), a3);
    if (v4 < 1) {
        return *(uint32_u *)(*(uint64_u *)&local_1a8[64] + 4);
    }
    v5 = *(uint32_u *)local_15c;
    *(uint64_u *)&local_1a8[56] = 0;
    *(uint64_u *)&local_15c[12] = 0;
    *(uint64_u *)&local_1a8[48] = 0;
    *(uint64_u *)&local_15c[4] = 0;
    v6 = 0;
    do {
        v7 = ((struct s_141cc6970_36 *)(*(ptr_u *)(local_1a8 + (v6 << 3) + 104)));
        if (v7 == NULL) goto continue_b33;
        if ((uint8_t)sub_141cc72e0(v7, a1, a2, v5) == 0) goto continue_b33;
        v8 = v7->f0x158_32;
        if (((uint8_t)v3 & (((uint8_t)v8 & 1) == 0)) != 0) goto continue_b33;
        v9 = ((uint8_t)v8 & 0x10) != 0;
        if (v9) {
            if ((v8 & 0x8200) != 0 || *(uint8_t *)&g_148efeba6 != 0) goto continue_b33;
        } else if ((v8 & 0x8200) != 0) goto continue_b33;
        if (*(uint8_t *)&local_1a8[44] == 0) {
            if ((v8 >> 8) & 1) goto continue_b33;
            v10 = *(uint64_u *)&local_15c[12];
            *(uint64_u *)&local_15c[12] = (v10 & 0xffffffffffffff00) | 1;
            v11 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
        } else if ((v8 >> 8) & 1) {
            v12 = *(uint64_u *)&local_1a8[56];
            *(uint64_u *)&local_1a8[56] = (v12 & 0xffffffffffffff00) | 1;
            v11 = (v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
        } else {
            if ((*(uint8_t *)&local_1a8[56] & 1) != 0) goto continue_b33;
            v11 = 0;
        }
        if (((uint8_t)v8 & 8) != 0) goto continue_b33;
        if (((uint8_t)v8 & 4) == 0) {
            v13 = (*(uint8_t *)&local_1a8[48] & 1) == 0 ? 1 : (uint32_t)(uint8_t)v11;
            *(uint64_u *)&local_1a8[48] = 1;
        } else {
            v14 = ((struct s_140a3e1f0_36 *)(*(ptr_u *)&g_148efed98));
            v15 = v14->f0x48_16;
            *(uint32_u *)&local_1a8[40] = v11;
            v16 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v14->f0x40_64)), v15, v7->f0x130_32)));
            v13 = *(uint32_u *)&local_1a8[40];
            if (v16 == 0) {
                if ((*(uint8_t *)&local_1a8[48] & 1) != 0) goto continue_b33;
            } else {
                v13 = (*(uint8_t *)&local_1a8[48] & 1) == 0 ? 1 : (uint32_t)(uint8_t)v13;
                *(uint64_u *)&local_1a8[48] = 1;
            }
        }
        *(uint32_u *)&local_1a8[40] = v13;
        if ((uint8_t)sub_141316830(a2) == 0) {
            v17 = *(uint32_u *)&local_1a8[40];
        } else {
            v18 = sub_144ef6280(a1->f0x9c_32);
            v17 = *(uint32_u *)&local_1a8[40];
            if (v18 != 0) {
                if (v9) {
                    if ((*(uint8_t *)(v18 + 95) & 2) != 0 || (*(uint8_t *)(v18 + 235) & 2) != 0) goto continue_b33;
                } else if ((*(uint8_t *)(v18 + 100) & 1) != 0 || (*(uint8_t *)(v18 + 240) & 1) != 0) goto continue_b33;
            }
            v19 = v7->f0x88_16;
            if (v19 != 0) {
                v20 = (struct s_143063430_36 *)sub_1450da490(a2->f0x9c_32);
                if (v20 == NULL) goto continue_b33;
                v21 = v20->f0x8f8_32;
                if (v21 == 0) goto continue_b33;
                v22 = (void *)v7->f0x80_64;
                v23 = 0;
                while (v21 != *(uint32_u *)(((char *)(v22)) + (v23 << 2))) {
                    v23 = v23 + 1;
                    if (v19 == v23) goto continue_b33;
                }
                v17 = (*(uint8_t *)&local_15c[4] & 1) == 0 ? 1 : (uint32_t)(uint8_t)*(uint32_u *)&local_1a8[40];
                *(uint64_u *)&local_15c[4] = 1;
            }
        }
        if ((v17 & 1) == 0) {
            v24 = ((struct s_140005030_32 *)(*(ptr_u *)&local_1a8[64]));
            v25 = v24->f0x4_32;
        } else {
            v24 = ((struct s_140005030_32 *)(*(ptr_u *)&local_1a8[64]));
            v24->f0x0_32 = 32;
            v25 = 0;
        }
        v24->f0x4_32 = v25 + 1;
        *(ptr_u *)(((char *)((void *)v24)) + ((uint64_t)(uint32_t)v25 << 3) + 8) = v7;
    continue_b33:
        v6 = v6 + 1;
    } while (v6 != (uint32_t)v4);
    return *(uint32_u *)(*(uint64_u *)&local_1a8[64] + 4);
}

void sub_143063710(struct s_1430641e0_0 *a1, uint32_t a2, struct s_14120a580_1 *a3)
{
    struct s_143063710_32 *v1;
    struct s_14120a580_1 *v2;
    struct s_145990a80_0 *v3;
    uint8_t local_28[16];

    v1 = ((struct s_141778690_32 *)(*(ptr_u *)&g_148efed98));
    v2 = (struct s_14120a580_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x58_64)), v1->f0x60_16, a2);
    if (v2 != NULL) {
        v3 = (struct s_145990a80_0 *)sub_1430641e0(a1, sub_145d28b50(a3, v2));
        if (v3 != NULL) {
            sub_145990a80(v3, v2, 0, a3);
            *(uint64_u *)local_28 = 0;
            *(ptr_u *)&local_28[8] = (void *)sub_143064250;
            sub_145ed25c0(v3, local_28);
        }
    }
    return;
}

void sub_1430637a0(struct s_1430637a0_0 *a1, float a2, struct s_145917f70_1 *a3)
{
    uint64_t v1, v4;
    int32_t v2, v6, v7;
    void *v3, *v8;
    struct s_1430637a0_32 *v5;
    int64_t v9;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x20_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)a1->f0x18_64;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_1430637a0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v5 != NULL) break;
        v4 = v4 + 1;
        if ((uint64_t)v2 == v4) {
            return;
        }
    }
    do {
        if ((a1->f0x0_8 & 1) != 0) {
            v5->f0x12_8 = v5->f0x12_8 | 0x20;
        }
        sub_141e1ff30(((struct s_141900350_0 *)(((char *)((void *)v5)) + 16)), ((void *)(v1)), a3, 0, a2);
        v5 = (struct s_1430637a0_32 *)v5->f0x230_64;
        if (v5 != NULL) continue;
        v6 = a1->f0x20_32;
        v7 = v4 + 1;
        if (v7 >= v6) continue;
        v8 = (void *)a1->f0x18_64;
        v9 = (int64_t)v7 + 1;
        for (;;) {
            v5 = ((struct s_1430637a0_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
            if (v5 != NULL) break;
            if (v9 < v6) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
        v4 = v9 - 1;
    } while (v5 != NULL);
    return;
}

int32_t sub_143063870(struct s_143063870_0 *a1, struct s_143063870_1 *a2, uint8_t a3)
{
    uint64_t r13;
    uint64_t rsi;
    uint64_t rbp;
    uint32_t v1, v3, v5, v9, v13;
    uint8_t v2, v14, v15, v16;
    struct s_143063870_32 *v4;
    struct s_143063870_33 *v6;
    struct s_143063870_34 *v7;
    struct s_143063870_35 *v8;
    struct s_143063870_36 *v10;
    struct s_143063870_37 *v11;
    struct s_143063870_38 *v12;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v1;
    }
    if (a1->f0x24_8 < a2->f0x24_8) {
        return v1;
    }
    if (a3 != 0) {
        v2 = *(uint8_t *)&g_148efeba3;
        v3 = (rbp & 0xffffffffffffff00) | v2;
        if (v2 == 0) {
            if (*(uint8_t *)&g_148efeba4 != 1) goto L_b21;
            v4 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
            if (v4 == NULL) goto L_b21;
            v5 = v4->f0x9c_32;
            v6 = (struct s_143063870_33 *)sub_144da6540(v5);
            if (v6 != NULL) {
                v7 = (struct s_143063870_34 *)v6->f0x10a8_64;
                if (v7 != NULL) {
                    r13 = (r13 & 0xffffffffffffff00) | 1;
                    if ((v7->f0xcb2_8 & 0x10) != 0) goto L_b6;
                }
            }
            v8 = (struct s_143063870_35 *)sub_144da6540(v5);
            if (v8 == NULL) {
                v9 = v5;
            } else {
                v10 = (struct s_143063870_36 *)v8->f0x10e8_64;
                if (v10 == NULL) {
                    v9 = v5;
                } else if (sub_1405e46f0(v10->f0x10_32) == 0) {
                    r13 = (r13 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)sub_14501bb20(v10, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) goto L_b6;
                    if ((uint8_t)sub_14014e780(v10) != 0) goto L_b6;
                    if ((uint8_t)sub_14501bbb0(((struct s_1400776a0_33 *)(v10)), 0, 1) != 0) goto L_b6;
                    v9 = v4->f0x9c_32;
                } else {
                    v9 = v5;
                }
            }
            v11 = (struct s_143063870_37 *)sub_144da6540(v9);
            if (v11 == NULL) goto L_b21;
            v12 = (struct s_143063870_38 *)v11->f0x10d0_64;
            if (v12 == NULL) goto L_b21;
            v13 = v12->f0x18_32 != 3 ? (uint32_t)v2 : 1;
            if ((uint8_t)v13 != 1) {
                v3 = v13;
                goto L_b21;
            }
            r13 = v13;
        } else {
            r13 = v3;
        }
    L_b6:
        if (*(uint8_t *)&g_148efeba5 != 1) {
            v3 = r13;
        } else {
            v3 = (a1->f0x158_8 & 0x40) != 0 ? 0 : (uint32_t)(uint8_t)r13;
        }
    L_b21:
        if ((uint8_t)v3 != 0) {
            v14 = a1->f0x158_32;
            if ((a2->f0x158_8 & 0x10) != 0) {
                if ((v14 & 0x10) == 0) {
                    return 0;
                }
            } else if ((v14 & 0x10) != 0) {
                return v1;
            }
        }
    }
    if (a1->f0x24_8 > a2->f0x24_8) {
        return 0;
    }
    v15 = a2->f0x158_32;
    v16 = a1->f0x158_32;
    if ((v16 & 0x20) != 0) {
        if ((v15 & 0x20) == 0) {
            return 0;
        }
    } else if ((v15 & 0x20) != 0) {
        return v1;
    }
    if ((v16 & 4) == 0) {
        if ((v15 & 4) != 0) {
            return v1;
        }
    }
    return 0;
}

int32_t sub_143063a70(struct s_143063a70_0 *a1, struct s_143063a70_1 *a2)
{
    struct s_143063a70_32 *v1;
    bool v2;
    struct s_1400ff260_0 *v3;
    uint16_t v4, v5;
    struct s_143063a70_33 *v6;
    struct s_143063a70_34 *v7;
    uint32_t v8;
    uint8_t v9;

    if ((a1->f0x158_8 & 0x20) != 0) {
        return 0;
    }
    v1 = ((struct s_140a3e1f0_36 *)(*(ptr_u *)&g_148efed98));
    v2 = a2 == NULL;
    if (v2) {
        v3 = (struct s_1400ff260_0 *)v1->f0x40_64;
        v4 = v1->f0x48_16;
    } else {
        v5 = v1->f0x48_16;
        v3 = (struct s_1400ff260_0 *)v1->f0x40_64;
        v6 = (struct s_143063a70_33 *)sub_1400ff260(v3, v5, a2->f0x130_32);
        if (v6 != NULL && (v6->f0x2c_8 & 8) != 0) {
            return 0;
        }
        v4 = v5;
    }
    v7 = (struct s_143063a70_34 *)sub_1400ff260(v3, v4, a1->f0x130_32);
    if (v7 == NULL) {
        return 0;
    }
    v8 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    v9 = v7->f0x2c_32;
    if ((v9 & 1) != 0) {
        return v8;
    }
    if ((v9 & 2) != 0) {
        if (v2 || (a2->f0x158_8 & 0x10) != 0) {
            return v8;
        }
        if ((v9 & 4) == 0) {
            return 0;
        }
    } else {
        if ((v9 & 4) == 0) {
            return 0;
        }
        if (a2 == NULL) {
            return v8;
        }
    }
    if ((uint8_t)sub_143063870(a2, a1, 1) != 0) {
        return v8;
    }
    return 0;
}

int32_t sub_143063b30(struct s_143063b30_0 *a1, struct s_143063b30_1 *a2, struct s_143063870_1 *a3)
{
    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_143063a70(a2, a1) != 0) {
        if ((uint8_t)sub_143063870(a2, a3, 0) == 0) {
            return 0;
        }
        if (a1->f0x24_8 == a2->f0x24_8) {
            if ((uint8_t)sub_143063a70(a1, a2) == 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_143063ba0(struct s_143063ba0_0 *a1, struct s_145224ba0_1 *a2, struct s_143063ba0_2 *a3, struct s_143063ba0_3 *a4, uint64_t a5)
{
    uint64_t v1, v3, v8, v9, v12, v17, v18, v21, v27, v28, v29, v30, v33, v36, v39, v44, v45, v46, v47,
        v50;
    struct s_140d24360_0 *v2;
    uint8_t v4, v7, v13, v16, v20, v35, v53, v54;
    void *v5, *v14, *v22, *v34, *v40, *v51;
    struct s_143063ba0_32 *v6;
    struct s_143063ba0_33 *v10;
    struct s_140d24360_0 *v11;
    struct s_143063ba0_34 *v15;
    struct s_140d24360_0 *v19;
    struct s_143063ba0_35 *v23;
    struct s_141a289f0_2 *v24;
    struct s_1430628e0_0 *v25;
    struct s_143063ba0_36 *v26;
    bool v31, v48;
    uint32_t v32, v49;
    struct s_143063ba0_37 *v37;
    struct s_140d24360_0 *v38;
    struct class_1464c4870 *v41, *v52;
    struct s_141a289f0_2 *v42;
    struct s_143063ba0_38 *v43;
    uint8_t local_a2;
    uint8_t local_a1[25];
    uint8_t local_88[72];

    sub_145224aa0(((struct s_1400ff690_0 *)(local_88)), a2);
    v1 = a3->f0x0_64;
    *(ptr_u *)&local_a1[1] = a1;
    if (v1 != 0) {
        v2 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v3 = a4->f0x0_64;
        v4 = a3->f0x8_8;
        v5 = ((char *)((void *)v2)) + 0x40188;
        *(uint64_u *)&local_a1[17] = a1->f0x10_64;
        *(uint64_u *)&local_a1[9] = v3;
        sub_140004b40(((struct s_140004b40_0 *)(v5)));
        local_a2 = 0;
        *(uint8_t *)local_a1 = 0;
        v6 = (struct s_143063ba0_32 *)sub_140d22bb0(((struct s_140040480_0 *)(v2)), 0xf5d89592, ((struct s_1404e9720_34 *)(local_88)), &local_a2, ((uint64_t)(local_a1)));
        v7 = *(uint8_t *)local_a1;
        if (v7 != 1) {
            if (v6 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
                a1 = ((struct s_140d525f0_0 *)(*(ptr_u *)&local_a1[1]));
                goto L_b8;
            }
        } else {
            v6 = (struct s_143063ba0_32 *)sub_1430640e0(0xf5d89592, ((struct s_1404e9720_34 *)(local_88)), *(uint64_u *)&local_a1[17], v1, *(uint64_u *)&local_a1[9], v4);
            if (v6 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
                a1 = ((struct s_140d525f0_0 *)(*(ptr_u *)&local_a1[1]));
                goto L_b8;
            }
            v6->f0x241_8 = 1;
        }
        sub_1454ba4b0(v2, v6, (__clobbered_r8 & 0xffffffffffffff00) | local_a2, v7);
        sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
        v8 = VCALL(v6, 1)(v6, 0xd5cbb7e8);
        a1 = ((struct s_140d525f0_0 *)(*(ptr_u *)&local_a1[1]));
        if ((uint8_t)v8 != 0) {
            sub_1436f9eb0(((struct s_1436f9eb0_0 *)(v6)), a3->f0x0_64, a4->f0x0_64, a3->f0x8_8);
        }
    }
L_b8:
    v9 = a4->f0x0_64;
    if (v9 == 0) {
        v10 = (struct s_143063ba0_33 *)a5;
    } else {
        v11 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v12 = a3->f0x0_64;
        v13 = a4->f0x8_8;
        v14 = ((char *)((void *)v11)) + 0x40188;
        *(uint64_u *)&local_a1[17] = a1->f0x10_64;
        *(uint64_u *)&local_a1[9] = v12;
        sub_140004b40(((struct s_140004b40_0 *)(v14)));
        local_a2 = 0;
        *(uint8_t *)local_a1 = 0;
        v15 = (struct s_143063ba0_34 *)sub_140d22bb0(((struct s_140040480_0 *)(v11)), 0x704f67a2, ((struct s_1404e9720_34 *)(local_88)), &local_a2, ((uint64_t)(local_a1)));
        v16 = *(uint8_t *)local_a1;
        if (v16 != 1) {
            if (v15 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v14)));
                v10 = (struct s_143063ba0_33 *)a5;
                a1 = ((struct s_140d525f0_0 *)(*(ptr_u *)&local_a1[1]));
                goto L_b16;
            }
        } else {
            v15 = (struct s_143063ba0_34 *)sub_1430640e0(0x704f67a2, ((struct s_1404e9720_34 *)(local_88)), *(uint64_u *)&local_a1[17], v9, *(uint64_u *)&local_a1[9], v13);
            if (v15 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v14)));
                v10 = (struct s_143063ba0_33 *)a5;
                a1 = ((struct s_140d525f0_0 *)(*(ptr_u *)&local_a1[1]));
                goto L_b16;
            }
            v15->f0x241_8 = 1;
        }
        sub_1454ba4b0(v11, v15, (__clobbered_r8 & 0xffffffffffffff00) | local_a2, v16);
        sub_144d9dab0(((struct s_140004b40_0 *)(v14)));
        v17 = VCALL(v15, 1)(v15, 0xd5cbb7e8);
        a1 = ((struct s_140d525f0_0 *)(*(ptr_u *)&local_a1[1]));
        v10 = (struct s_143063ba0_33 *)a5;
        if ((uint8_t)v17 != 0) {
            sub_1436f9eb0(((struct s_1436f9eb0_0 *)(v15)), a4->f0x0_64, a3->f0x0_64, a4->f0x8_8);
        }
    }
L_b16:
    v18 = v10->f0x0_64;
    if (v18 != 0) {
        v19 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v20 = v10->f0x8_8;
        v21 = a1->f0x10_64;
        v22 = ((char *)((void *)v19)) + 0x40188;
        sub_140004b40(((struct s_140004b40_0 *)(v22)));
        local_a2 = 0;
        *(uint8_t *)local_a1 = 0;
        v23 = (struct s_143063ba0_35 *)sub_140d22bb0(((struct s_140040480_0 *)(v19)), 0xd8f68cc, ((struct s_1404e9720_34 *)(local_88)), &local_a2, ((uint64_t)(local_a1)));
        if (*(uint8_t *)local_a1 == 1) {
            v24 = (struct s_141a289f0_2 *)sub_140417e10(0xd8f68cc);
            if (v24 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v22)));
                v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)(*(uint64_u *)&local_a1[1] + 8)));
                sub_1430628e0(v25);
                return;
            }
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(204)   != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v22)));
                v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)(*(uint64_u *)&local_a1[1] + 8)));
                sub_1430628e0(v25);
                return;
            }
            v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
            v27 = v26->f0x20_64;
            for (;;) {
                if ((uint32_t)v27 == 0x1fffe) break;
                v28 = (uint64_t)(uint32_t)v27 << 2;
                v29 = (*(uint32_u *)(v26->f0x28_64 + v28) & 0x1ffff) | (v27 & 0xffffffff00000000);
                v30 = atomic_cas64((uint64_t)&v26->f0x20_64, v27, v29);
                v31 = v27 == v30;
                if (v27 == v30) {
                    v32 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
                    v33 = v26->f0x28_64 + v28;
                    *(uint32_u *)v33 = *(uint32_u *)v33 | v26->f0x30_32;
                    v34 = (void *)v26->f0x0_64;
                    if (v34 == NULL) break;
                    v23 = ((struct class_1464de9c0 *)(((char *)(v34)) + v26->f0x8_32 * (uint32_t)v27));
                    if (v26->f0x18_64 != 0) {
                        sub_14004c030(v26, v23);
                    }
                    ((struct class_1464c4330 *)((struct class_1464c4330 *)v23))->ctor(0xd8f68cc, v24, ((struct s_1404e9720_34 *)(local_88)), v21, v18, 0, v20);
                    *(uint8_t *)(((char *)((void *)v23)) + 577) = 1;
                    v35 = *(uint8_t *)local_a1;
                    goto L_b30;
                }
                v27 = v31 ? v27 : v30;
            }
            __trap("bp");
        }
        if (v23 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v22)));
            v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)(*(uint64_u *)&local_a1[1] + 8)));
            sub_1430628e0(v25);
            return;
        }
        v35 = 0;
    L_b30:
        sub_1454ba4b0(v19, v23, (__clobbered_r8 & 0xffffffffffffff00) | local_a2, v35 & 1);
        sub_144d9dab0(((struct s_140004b40_0 *)(v22)));
        v36 = VCALL(v23, 1)(v23, 0xd5cbb7e8);
        v37 = (struct s_143063ba0_37 *)a5;
        if ((uint8_t)v36 != 0) {
            sub_1436f9eb0(((struct s_1436f9eb0_0 *)(v23)), v37->f0x0_64, 0, v37->f0x8_8);
        }
        v38 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v39 = v37->f0x0_64;
        v40 = ((char *)((void *)v38)) + 0x40188;
        sub_140004b40(((struct s_140004b40_0 *)(v40)));
        local_a2 = 0;
        *(uint8_t *)local_a1 = 0;
        v41 = (struct class_1464c4870 *)sub_140d22bb0(((struct s_140040480_0 *)(v38)), 0x29ff9ad3, ((struct s_1404e9720_34 *)(local_88)), &local_a2, ((uint64_t)(local_a1)));
        if (*(uint8_t *)local_a1 == 1) {
            v42 = (struct s_141a289f0_2 *)sub_140417e10(0x29ff9ad3);
            if (v42 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v40)));
                return;
            }
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(211)   != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v40)));
                return;
            }
            v43 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
            v44 = v43->f0x20_64;
            for (;;) {
                if ((uint32_t)v44 == 0x1fffe) break;
                v45 = (uint64_t)(uint32_t)v44 << 2;
                v46 = (*(uint32_u *)(v43->f0x28_64 + v45) & 0x1ffff) | (v44 & 0xffffffff00000000);
                v47 = atomic_cas64((uint64_t)&v43->f0x20_64, v44, v46);
                v48 = v44 == v47;
                if (v44 == v47) {
                    v49 = atomic_add32((uint64_t)&v43->f0x10_32, 1);
                    v50 = v43->f0x28_64 + v45;
                    *(uint32_u *)v50 = *(uint32_u *)v50 | v43->f0x30_32;
                    v51 = (void *)v43->f0x0_64;
                    if (v51 == NULL) break;
                    v52 = ((struct class_1464c4870 *)(((char *)(v51)) + v43->f0x8_32 * (uint32_t)v44));
                    if (v43->f0x18_64 != 0) {
                        sub_14004c030(v43, v52);
                    }
                    ((struct class_1464c4870 *)(v52))->ctor(v42, ((struct s_1404e9720_34 *)(local_88)), v39);
                    *(uint8_t *)(((char *)((void *)v52)) + 577) = 1;
                    v53 = *(uint8_t *)local_a1;
                    sub_1454ba4b0(v38, ((struct class_1464de9c0 *)(v52)), (__clobbered_r8 & 0xffffffffffffff00) | local_a2, v53 & 1);
                    sub_144d9dab0(((struct s_140004b40_0 *)(v40)));
                    return;
                }
                v44 = v48 ? v44 : v47;
            }
            __trap("bp");
        }
        if (v41 != NULL) {
            v54 = 0;
            sub_1454ba4b0(v38, ((struct class_1464de9c0 *)(v41)), (__clobbered_r8 & 0xffffffffffffff00) | local_a2, v54 & 1);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v40)));
        return;
    }
    v25 = (struct s_1430628e0_0 *)a1->f0x8_64;
    sub_1430628e0(v25);
    return;
}

void *sub_1430640e0(uint32_t a1, struct s_145072400_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v5, v6, v7, v8, v11;
    uint8_t v2;
    struct s_141a289f0_2 *v3;
    struct s_1430640e0_32 *v4;
    bool v9;
    uint32_t v10;
    void *v12, *v13;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_141a289f0_2 *)sub_140417e10(a1);
    if (v3 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_140d229d0() != 0) {
        return NULL;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1464c4330 *)((struct class_1464c4330 *)v13))->ctor(a1, v3, a2, a3, a4, v1, v2);
            return v13;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void *sub_1430641e0(struct s_1430641e0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_1430641e0_32 *v2, *v3, *v4;
    uint64_t local_8;

    local_8 = a2;
    if (a2 == 0) {
        return NULL;
    }
    v1 = a1->f0x20_32;
    if (v1 == 0) {
        v2 = (struct s_1430641e0_32 *)sub_141d8cfc0(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 24)), &local_8);
    } else {
        v3 = ((struct s_1430641e0_32 *)(*(ptr_u *)(a1->f0x18_64 + ((a2 % v1) << 3))));
        if (v3 != NULL) {
            v4 = v3;
            while (v4->f0x0_64 != a2) {
                v4 = (struct s_1430641e0_32 *)v4->f0x230_64;
                if (v4 == NULL) {
                    v2 = (struct s_1430641e0_32 *)sub_141d8cfc0(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 24)), &local_8);
                    return ((char *)((void *)v2)) + 16;
                }
            }
            while (v3->f0x0_64 != a2) {
                v3 = (struct s_1430641e0_32 *)v3->f0x230_64;
                if (v3 == NULL) {
                    return NULL;
                }
            }
            return ((char *)((void *)v3)) + 16;
        }
        v2 = (struct s_1430641e0_32 *)sub_141d8cfc0(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 24)), &local_8);
    }
    return ((char *)((void *)v2)) + 16;
}

int8_t sub_143064250(struct s_143064250_0 *a1)
{
    uint64_t rax;
    uint8_t v1, v3;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = a1->f0x24_32;
        if ((v1 & 4) == 0) {
            v2 = sub_143064280();
            v3 = (uint8_t)v2 ^ 1;
            if ((v1 & v3) == 0) {
                rax = (v2 & 0xffffffffffffff00) | v3;
                return 1;
            }
        }
        return 0;
    }
    return 1;
}

int8_t sub_143064280(void)
{
    return *(uint8_t *)&g_148efeba1;
}
