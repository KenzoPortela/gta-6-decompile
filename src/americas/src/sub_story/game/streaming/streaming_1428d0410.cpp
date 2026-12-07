#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/camera/camera_140117740.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_140239c10.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/text/text_140343b00.h"
#include "americas/src/sub_story/game/streaming/streaming_140575b40.h"
#include "americas/src/sub_story/game/scene/scene_1405e8a60.h"
#include "americas/src/sub_story/game/streaming/streaming_140613660.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/audio/audio_140a64ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd6840.h"
#include "americas/src/sub_story/game/network/network_14135c660.h"
#include "americas/src/sub_story/game/network/network_141972c90.h"
#include "americas/src/sub_story/game/network/network_141a5e1c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1ca40.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b764c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfb380.h"
#include "americas/src/sub_story/game/streaming/streaming_141d75520.h"
#include "americas/src/sub_story/game/network/network_141fb27c0.h"
#include "americas/src/sub_story/game/system/system_142213a50.h"
#include "americas/src/sub_story/game/system/system_142213b00.h"
#include "americas/src/sub_story/game/system/system_142213bd0.h"
#include "americas/src/sub_story/game/network/network_1422193b0.h"
#include "americas/src/sub_story/game/task/ai_14223c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1427102e0.h"
#include "americas/src/sub_story/game/network/network_1428723e0.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/script/script_1428bd160.h"
#include "americas/src/sub_story/game/script/script_1428c2010.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0260.h"
#include "americas/src/sub_story/game/script/script_144c117e0.h"
#include "americas/src/sub_story/game/script/script_144c11810.h"
#include "americas/src/sub_story/game/script/script_144c11900.h"
#include "americas/src/sub_story/game/script/script_144c119a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7570.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1455df210.h"
#include "americas/src/sub_story/game/network/network_1455df32c.h"
#include "americas/src/sub_story/game/network/network_1455df394.h"
#include "americas/src/sub_story/game/network/network_1455df410.h"
#include "americas/src/sub_story/game/network/network_1455df48c.h"
#include "americas/src/sub_story/game/network/network_1455df518.h"
#include "americas/src/sub_story/game/network/network_1455df588.h"
#include "americas/src/sub_story/game/network/network_1455df62c.h"
#include "americas/src/sub_story/game/network/network_1455df6c0.h"
#include "americas/src/sub_story/game/network/network_1455df7bc.h"
#include "americas/src/sub_story/game/network/network_1455df864.h"
#include "americas/src/sub_story/game/network/network_1455df918.h"
#include "americas/src/sub_story/game/network/network_1455df9bc.h"
#include "americas/src/sub_story/game/network/network_1455dfa60.h"
#include "americas/src/sub_story/game/network/network_1455dfb5c.h"
#include "americas/src/sub_story/game/network/network_1455dfc04.h"
#include "americas/src/sub_story/game/network/network_1455dfc84.h"
#include "americas/src/sub_story/game/network/network_1455e09a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145848280.h"
#include "americas/src/sub_story/game/streaming/streaming_145873b50.h"
#include "americas/src/sub_story/game/streaming/streaming_145873bc0.h"
#include "americas/src/sub_story/game/system/system_145885fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458dd360.h"
#include "americas/src/sub_story/game/physics/physics_1459ff8f0.h"
#include "americas/src/sub_story/game/physics/physics_1459ff980.h"
#include "americas/src/sub_story/game/physics/physics_1459ffa20.h"
#include "americas/src/sub_story/game/network/network_145b1c980.h"
#include "americas/src/sub_story/game/animation/animation_145b55b10.h"
#include "americas/src/sub_story/game/stats/stats_145b610c0.h"
#include "americas/src/sub_story/game/system/system_145c8f5f0.h"

int32_t sub_1428d0410(struct s_1428d0410_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x160_32;
    a1->f0x160_32 = 0;
    v2 = sub_144dd1900(a1, 368, 0x4bf672ed);
    a1->f0x160_32 = v1;
    return v2;
}

int8_t sub_1428d0450(struct s_1428d0450_0 *a1, struct s_1428d0450_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v5, v7, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    uint32_t v3, v4;
    void *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v51;

    if (a2 == NULL || a2->f0x0_8 != a1->f0x0_8 || a2->f0x1_8 != a1->f0x1_8) {
        v1 = 0;
    L_b77:
        return v1;
    }
    if (a2->f0x2_8 != a1->f0x2_8 || a2->f0x3_8 != a1->f0x3_8) {
        return 0;
    }
    v2 = (uint64_t)a2 + 368;
    a1->f0x4_32 = a2->f0x4_32;
    if ((uint64_t)&a2->f0x8_32 >= v2) {
        return 0;
    }
    v3 = a2->f0x8_32;
    a1->f0x8_32 = v3;
    if ((uint64_t)&a2->f0xc_32 >= v2) {
        return 0;
    }
    if ((uint8_t)sub_1428d0a50(v3) == 0) {
        return 0;
    }
    v4 = a2->f0xc_32;
    a1->f0xc_32 = v4;
    if ((uint64_t)&a2->f0x10_32 >= v2) {
        return 0;
    }
    if (v4 != (uint32_t)sub_141b1d2b0(v3)) {
        return 0;
    }
    a1->f0x10_32 = a2->f0x10_32;
    if ((uint64_t)&a2->f0x14_32 >= v2) {
        return 0;
    }
    a1->f0x14_32 = a2->f0x14_32;
    if ((uint64_t)&a2->f0x18_32 >= v2) {
        return 0;
    }
    a1->f0x18_32 = a2->f0x18_32;
    if ((uint64_t)&a2->f0x1c_32 >= v2) {
        return 0;
    }
    a1->f0x1c_32 = a2->f0x1c_32;
    if ((uint64_t)&a2->f0x20_64 >= v2) {
        return 0;
    }
    a1->f0x20_64 = a2->f0x20_64;
    if ((uint64_t)a2 + 40 >= v2) {
        return 0;
    }
    v5 = 0;
    for (;;) {
        v6 = ((char *)((void *)a2)) + v5;
        *(uint16_u *)(((char *)((void *)a1)) + v5 + 40) = *(uint16_u *)(((char *)(v6)) + 40);
        if ((uint64_t)v6 + 42 >= v2) {
            return 0;
        }
        v7 = v5 + 2;
        if (v5 != 254) {
            v5 = v7;
        } else {
            break;
        }
    }
    a1->f0x128_8 = *(uint8_t *)(((char *)((void *)a2)) + v7 + 40);
    v8 = ((char *)(v6)) + 43;
    if ((uint64_t)v8 >= v2) {
        return 0;
    }
    v9 = ((char *)(v6)) + 44;
    a1->f0x129_8 = *(uint8_t *)v8;
    if ((uint64_t)v9 >= v2) {
        return 0;
    }
    v10 = ((char *)(v6)) + 45;
    a1->f0x12a_8 = *(uint8_t *)v9;
    if ((uint64_t)v10 >= v2) {
        return 0;
    }
    v11 = ((char *)(v6)) + 46;
    a1->f0x12b_8 = *(uint8_t *)v10;
    if ((uint64_t)v11 >= v2) {
        return 0;
    }
    v12 = ((char *)(v6)) + 47;
    a1->f0x12c_8 = *(uint8_t *)v11;
    if ((uint64_t)v12 >= v2) {
        return 0;
    }
    v13 = ((char *)(v6)) + 48;
    a1->f0x12d_8 = *(uint8_t *)v12;
    if ((uint64_t)v13 >= v2) {
        return 0;
    }
    v14 = ((char *)(v6)) + 49;
    a1->f0x12e_8 = *(uint8_t *)v13;
    if ((uint64_t)v14 >= v2) {
        return 0;
    }
    v15 = ((char *)(v6)) + 50;
    a1->f0x12f_8 = *(uint8_t *)v14;
    if ((uint64_t)v15 >= v2) {
        return 0;
    }
    v16 = ((char *)(v6)) + 51;
    a1->f0x130_8 = *(uint8_t *)v15;
    if ((uint64_t)v16 >= v2) {
        return 0;
    }
    v17 = ((char *)(v6)) + 52;
    a1->f0x131_8 = *(uint8_t *)v16;
    if ((uint64_t)v17 >= v2) {
        return 0;
    }
    v18 = ((char *)(v6)) + 53;
    a1->f0x132_8 = *(uint8_t *)v17;
    if ((uint64_t)v18 >= v2) {
        return 0;
    }
    v19 = ((char *)(v6)) + 54;
    a1->f0x133_8 = *(uint8_t *)v18;
    if ((uint64_t)v19 >= v2) {
        return 0;
    }
    v20 = ((char *)(v6)) + 55;
    a1->f0x134_8 = *(uint8_t *)v19;
    if ((uint64_t)v20 >= v2) {
        return 0;
    }
    v21 = ((char *)(v6)) + 56;
    a1->f0x135_8 = *(uint8_t *)v20;
    if ((uint64_t)v21 >= v2) {
        return 0;
    }
    v22 = ((char *)(v6)) + 57;
    a1->f0x136_8 = *(uint8_t *)v21;
    if ((uint64_t)v22 >= v2) {
        return 0;
    }
    v23 = ((char *)(v6)) + 58;
    a1->f0x137_8 = *(uint8_t *)v22;
    if ((uint64_t)v23 >= v2) {
        return 0;
    }
    v24 = ((char *)(v6)) + 59;
    a1->f0x138_8 = *(uint8_t *)v23;
    if ((uint64_t)v24 >= v2) {
        return 0;
    }
    v25 = ((char *)(v6)) + 60;
    a1->f0x139_8 = *(uint8_t *)v24;
    if ((uint64_t)v25 >= v2) {
        return 0;
    }
    v26 = ((char *)(v6)) + 61;
    a1->f0x13a_8 = *(uint8_t *)v25;
    if ((uint64_t)v26 >= v2) {
        return 0;
    }
    v27 = ((char *)(v6)) + 62;
    a1->f0x13b_8 = *(uint8_t *)v26;
    if ((uint64_t)v27 >= v2) {
        return 0;
    }
    v28 = ((char *)(v6)) + 63;
    a1->f0x13c_8 = *(uint8_t *)v27;
    if ((uint64_t)v28 >= v2) {
        return 0;
    }
    v29 = ((char *)(v6)) + 64;
    a1->f0x13d_8 = *(uint8_t *)v28;
    if ((uint64_t)v29 >= v2) {
        return 0;
    }
    v30 = ((char *)(v6)) + 65;
    a1->f0x13e_8 = *(uint8_t *)v29;
    if ((uint64_t)v30 >= v2) {
        return 0;
    }
    v31 = ((char *)(v6)) + 66;
    a1->f0x13f_8 = *(uint8_t *)v30;
    if ((uint64_t)v31 >= v2) {
        return 0;
    }
    v32 = ((char *)(v6)) + 67;
    a1->f0x140_8 = *(uint8_t *)v31;
    if ((uint64_t)v32 >= v2) {
        return 0;
    }
    v33 = ((char *)(v6)) + 68;
    a1->f0x141_8 = *(uint8_t *)v32;
    if ((uint64_t)v33 >= v2) {
        return 0;
    }
    v34 = (uint64_t)v6 + 69;
    a1->f0x142_8 = *(uint8_t *)v33;
    if (v34 < v2) {
        v35 = (uint64_t)v6 + 70;
        a1->f0x143_8 = *(uint8_t *)v34;
        if (v35 < v2) {
            v36 = (uint64_t)v6 + 71;
            a1->f0x144_8 = *(uint8_t *)v35;
            if (v36 < v2) {
                v37 = (uint64_t)v6 + 72;
                a1->f0x145_8 = *(uint8_t *)v36;
                if (v37 < v2) {
                    v38 = (uint64_t)v6 + 73;
                    a1->f0x146_8 = *(uint8_t *)v37;
                    if (v38 < v2) {
                        v39 = (uint64_t)v6 + 74;
                        a1->f0x147_8 = *(uint8_t *)v38;
                        if (v39 < v2) {
                            v40 = (uint64_t)v6 + 75;
                            a1->f0x148_8 = *(uint8_t *)v39;
                            if (v40 < v2) {
                                v41 = (uint64_t)v6 + 76;
                                a1->f0x149_8 = *(uint8_t *)v40;
                                if (v41 < v2) {
                                    v42 = (uint64_t)v6 + 77;
                                    a1->f0x14a_8 = *(uint8_t *)v41;
                                    if (v42 < v2) {
                                        v43 = (uint64_t)v6 + 78;
                                        a1->f0x14b_8 = *(uint8_t *)v42;
                                        if (v43 < v2) {
                                            v44 = (uint64_t)v6 + 79;
                                            a1->f0x14c_8 = *(uint8_t *)v43;
                                            if (v44 < v2) {
                                                v45 = (uint64_t)v6 + 80;
                                                a1->f0x14d_8 = *(uint8_t *)v44;
                                                if (v45 < v2) {
                                                    v46 = (uint64_t)v6 + 81;
                                                    a1->f0x14e_8 = *(uint8_t *)v45;
                                                    if (v46 < v2) {
                                                        v47 = (uint64_t)v6 + 82;
                                                        a1->f0x14f_8 = *(uint8_t *)v46;
                                                        if (v47 < v2) {
                                                            v48 = (uint64_t)v6 + 83;
                                                            a1->f0x150_8 = *(uint8_t *)v47;
                                                            if (v48 < v2) {
                                                                v49 = (uint64_t)v6 + 84;
                                                                a1->f0x151_8 = *(uint8_t *)v48;
                                                                if (v49 < v2) {
                                                                    v50 = (uint64_t)v6 + 85;
                                                                    a1->f0x152_8 = *(uint8_t *)v49;
                                                                    if (v50 < v2) {
                                                                        v51 = ((char *)(v6)) + 86;
                                                                        if ((((uint64_t)v51 < v2) & (*(uint8_t *)v50 == 0)) == 1) {
                                                                            v52 = (uint64_t)v6 + 90;
                                                                            a1->f0x154_32 = *(uint32_u *)v51;
                                                                            if (v52 < v2) {
                                                                                v53 = (uint64_t)v6 + 94;
                                                                                a1->f0x158_32 = *(uint32_u *)v52;
                                                                                if (v53 < v2) {
                                                                                    v54 = (uint64_t)v6 + 98;
                                                                                    a1->f0x15c_32 = *(uint32_u *)v53;
                                                                                    if (v54 < v2) {
                                                                                        v55 = (uint64_t)v6 + 102;
                                                                                        a1->f0x160_32 = *(uint32_u *)v54;
                                                                                        if (v55 < v2) {
                                                                                            v56 = (uint64_t)v6 + 106;
                                                                                            a1->f0x164_32 = *(uint32_u *)v55;
                                                                                            if (v56 < v2) {
                                                                                                a1->f0x168_32 = *(uint32_u *)v56;
                                                                                                v57 = (uint64_t)v6 + 110;
                                                                                                if (v57 < v2 && *(uint8_t *)v57 == 0) {
                                                                                                    v58 = (uint64_t)v6 + 111;
                                                                                                    if (v58 < v2 && *(uint8_t *)v58 == 0) {
                                                                                                        v59 = (uint64_t)v6 + 112;
                                                                                                        if (v59 < v2 && *(uint8_t *)v59 == 0) {
                                                                                                            v60 = (uint64_t)v6 + 113;
                                                                                                            if (__builtin_expect(!!(v60 < v2 && (((uint64_t)v6 + 114 == v2) & (*(uint8_t *)v60 == 0)) == 1), 1)) {
                                                                                                                v61 = sub_1428d0410(a1);
                                                                                                                v1 = (uint32_t)v61 == a1->f0x160_32;
                                                                                                                goto L_b77;
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return 0;
}

int8_t sub_1428d0a50(uint32_t a1)
{
    return a1 - 1 < 9;
}

int8_t sub_1428d0a60(struct s_1428d0a60_0 *a1, struct s_1428d0a60_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v9;
    uint64_t v2, v7;
    void *v8;

    if (a2 == NULL) {
        return a2 != NULL;
    }
    a1->f0x153_8 = 0;
    a1->f0x16c_32 = 0;
    a2->f0x0_8 = a1->f0x0_8;
    a2->f0x1_8 = a1->f0x1_8;
    a2->f0x2_8 = a1->f0x2_8;
    a2->f0x3_8 = a1->f0x3_8;
    a2->f0x4_32 = a1->f0x4_32;
    v1 = a1->f0x8_32;
    a2->f0x8_32 = v1;
    a2->f0xc_32 = a1->f0xc_32;
    v2 = sub_1428d0d60(v1);
    v3 = a1->f0x10_32;
    if ((uint8_t)v2 == 0) {
        v4 = v3;
    } else {
        v5 = v3 | 0x80;
        a1->f0x10_32 = v5;
        v4 = v5;
    }
    if ((uint8_t)sub_1428d0d60(v1) != 0) {
        v6 = v4 | 0x100;
        a1->f0x10_32 = v6;
        v4 = v6;
    }
    a2->f0x10_32 = v4;
    a2->f0x14_32 = a1->f0x14_32;
    a2->f0x18_32 = a1->f0x18_32;
    a2->f0x1c_32 = a1->f0x1c_32;
    a2->f0x20_64 = a1->f0x20_64;
    v7 = 40;
    do {
        v8 = ((char *)((void *)a2)) + v7;
        *(uint16_u *)v8 = *(uint16_u *)(((char *)((void *)a1)) + v7);
        v7 = v7 + 2;
    } while (v7 != 296);
    a2->f0x128_8 = a1->f0x128_8;
    *(uint8_t *)(((char *)(v8)) + 3) = a1->f0x129_8;
    *(uint8_t *)(((char *)(v8)) + 4) = a1->f0x12a_8;
    *(uint8_t *)(((char *)(v8)) + 5) = a1->f0x12b_8;
    *(uint8_t *)(((char *)(v8)) + 6) = a1->f0x12c_8;
    *(uint8_t *)(((char *)(v8)) + 7) = a1->f0x12d_8;
    *(uint8_t *)(((char *)(v8)) + 8) = a1->f0x12e_8;
    *(uint8_t *)(((char *)(v8)) + 9) = a1->f0x12f_8;
    *(uint8_t *)(((char *)(v8)) + 10) = a1->f0x130_8;
    *(uint8_t *)(((char *)(v8)) + 11) = a1->f0x131_8;
    *(uint8_t *)(((char *)(v8)) + 12) = a1->f0x132_8;
    *(uint8_t *)(((char *)(v8)) + 13) = a1->f0x133_8;
    *(uint8_t *)(((char *)(v8)) + 14) = a1->f0x134_8;
    *(uint8_t *)(((char *)(v8)) + 15) = a1->f0x135_8;
    *(uint8_t *)(((char *)(v8)) + 16) = a1->f0x136_8;
    *(uint8_t *)(((char *)(v8)) + 17) = a1->f0x137_8;
    *(uint8_t *)(((char *)(v8)) + 18) = a1->f0x138_8;
    *(uint8_t *)(((char *)(v8)) + 19) = a1->f0x139_8;
    *(uint8_t *)(((char *)(v8)) + 20) = a1->f0x13a_8;
    *(uint8_t *)(((char *)(v8)) + 21) = a1->f0x13b_8;
    *(uint8_t *)(((char *)(v8)) + 22) = a1->f0x13c_8;
    *(uint8_t *)(((char *)(v8)) + 23) = a1->f0x13d_8;
    *(uint8_t *)(((char *)(v8)) + 24) = a1->f0x13e_8;
    *(uint8_t *)(((char *)(v8)) + 25) = a1->f0x13f_8;
    *(uint8_t *)(((char *)(v8)) + 26) = a1->f0x140_8;
    *(uint8_t *)(((char *)(v8)) + 27) = a1->f0x141_8;
    *(uint8_t *)(((char *)(v8)) + 28) = a1->f0x142_8;
    *(uint8_t *)(((char *)(v8)) + 29) = a1->f0x143_8;
    *(uint8_t *)(((char *)(v8)) + 30) = a1->f0x144_8;
    *(uint8_t *)(((char *)(v8)) + 31) = a1->f0x145_8;
    *(uint8_t *)(((char *)(v8)) + 32) = a1->f0x146_8;
    *(uint8_t *)(((char *)(v8)) + 33) = a1->f0x147_8;
    *(uint8_t *)(((char *)(v8)) + 34) = a1->f0x148_8;
    *(uint8_t *)(((char *)(v8)) + 35) = a1->f0x149_8;
    *(uint8_t *)(((char *)(v8)) + 36) = a1->f0x14a_8;
    *(uint8_t *)(((char *)(v8)) + 37) = a1->f0x14b_8;
    *(uint8_t *)(((char *)(v8)) + 38) = a1->f0x14c_8;
    *(uint8_t *)(((char *)(v8)) + 39) = a1->f0x14d_8;
    *(uint8_t *)(((char *)(v8)) + 40) = a1->f0x14e_8;
    *(uint8_t *)(((char *)(v8)) + 41) = a1->f0x14f_8;
    *(uint8_t *)(((char *)(v8)) + 42) = a1->f0x150_8;
    *(uint8_t *)(((char *)(v8)) + 43) = a1->f0x151_8;
    *(uint8_t *)(((char *)(v8)) + 44) = a1->f0x152_8;
    *(uint8_t *)(((char *)(v8)) + 45) = a1->f0x153_8;
    *(uint32_u *)(((char *)(v8)) + 46) = a1->f0x154_32;
    *(uint32_u *)(((char *)(v8)) + 50) = a1->f0x158_32;
    *(uint32_u *)(((char *)(v8)) + 54) = a1->f0x15c_32;
    v9 = (uint32_t)sub_1428d0410(a1);
    a1->f0x160_32 = v9;
    *(uint32_u *)(((char *)(v8)) + 58) = v9;
    *(uint32_u *)(((char *)(v8)) + 62) = a1->f0x164_32;
    *(uint32_u *)(((char *)(v8)) + 66) = a1->f0x168_32;
    *(uint8_t *)(((char *)(v8)) + 70) = a1->f0x16c_8;
    *(uint8_t *)(((char *)(v8)) + 71) = a1->f0x16d_8;
    *(uint8_t *)(((char *)(v8)) + 72) = a1->f0x16e_8;
    *(uint8_t *)(((char *)(v8)) + 73) = a1->f0x16f_8;
    return a2 != NULL;
}

int8_t sub_1428d0d60(uint32_t a1)
{
    return ((a1 - 1) & 0xfffffff7) == 0;
}

void sub_1428d0d70(void *a1, uint64_t a2)
{
    uint64_t local_18;

    local_18 = a2;
    sub_14135c690(a1);
    if (a2 != 0) {
        sub_144dac8f0(((char *)(a1)) + 264, &local_18, 42);
    }
    return;
}

__regs_t sub_1428d0db0(void *a1, void *a2)
{
    uint64_t rax;
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_14135c6b0)(a1,   &v1);
    if (a2 == NULL) {
        return __regs(  rax,   v1);
    }
    return __tailcall(sub_1428bd160(((char *)(a1)) + 8, a2, 128));
}

int32_t sub_1428d0df0(uint64_t a1, uint64_t a2)
{
    return ((uint32_t)(a1 < a2) - 1) | 1;
}

void sub_1428d0e00(void)
{
    uint8_t local_8[8];

    if (*(uint8_t *)&g_1479f7718 == 0) {
        if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455e09a0)(256, &g_1479f7720, local_8)   >= 0) {
            *(uint8_t *)&g_1479f7718 = 1;
        }
    }
    return;
}

int32_t sub_1428d0e40(struct s_1428d0e40_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    v1 = (rbx & 0xffffffffffffff00) | ((a1->f0xa0_32 != 1) & a1->f0xa4_8);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v1;
}

void sub_1428d0e80(struct s_1428d0e80_0 *a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    a1->f0xa4_8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8))); return;
}

int32_t sub_1428d0eb0(struct s_1428d0eb0_0 *a1, uint32_t a2)
{
    v256_t v1, v2;
    uint32_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    if (a1->f0x0_32 <= 1) {
        if (a1->f0xa0_32 - 1 <= 1) {
            v1 = zext256_32(a2);
            v2 = v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)a1)) + 32) = v2;
            *(v256_u *)(((char *)((void *)a1)) + 64) = v2;
            *(v256_u *)(((char *)((void *)a1)) + 96) = v2;
            a1->f0x80_32 = a2;
            a1->f0x7dc_32 = 0;
            *(v256_u *)a1 = v2;
            a1->f0xa4_8 = 1;
            v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
            return v3;
        }
        a1->f0x7dc_32 = 0;
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v3;
}

uint64_t sub_1428d0f40(struct s_1428d0f40_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 != a2 && v1 >= 2), 1)) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)))));
    }
    if (v1 != 1) {
        a1->f0x0_32 = 0;
    }
    a1->f0x758_32 = 0;
    a1->f0x290_32 = 0;
    a1->f0x284_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 664) = 0;
    a1->f0x2a5_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1056) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 1608) = 0;
    v2 = a1->f0x288_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x288_64 = 0;
    a1->f0x280_32 = 0;
    a1->f0x98_64 = 0;
    a1->f0x440_64 = 0;
    a1->f0x7e0_64 = 0;
    sub_145848280(((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 688)));
    a1->f0x294_32 = 0;
    a1->f0x7e8_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 4) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 36) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 68) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 100) = v256(0, 0, 0, 0);
    memset(((char *)((void *)a1)) + 1096, 0, 512);
    *(v256_u *)(((char *)((void *)a1)) + 1624) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1656) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1688) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1720) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1752) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1784) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1816) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1848) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1884) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1916) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1948) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1980) = v256(0, 0, 0, 0);
    a1->f0x7dc_32 = 0;
    sub_145873bc0(((struct s_141b764c0_0 *)(a1)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)))));
}

int32_t sub_1428d10c0(struct s_1428d10c0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_1428d0eb0(((struct s_1428d0eb0_0 *)(a1)), 2) == 0) {
        v1 = 0;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
        a1->f0x298_64 = (uint64_t)&g_1478b4ad0;
        a1->f0x2a0_64 = 32;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
        v2 = sub_1428d0e40(((struct s_141b1ca40_33 *)(a1)));
        if ((uint8_t)v2 != 0) {
            return sub_1428d1130(((struct s_1428d1130_0 *)(a1)));
        }
        v1 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v1;
}

int32_t sub_1428d1130(struct s_1428d1130_0 *a1)
{
    uint32_t v1, v3, v5, v11;
    uint64_t v2, v9;
    void *v4, *v6, *v7, *v8, *v12;
    uint16_t v10;

    sub_1428d0e80(((struct s_14003d620_32 *)(a1)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    if (a1->f0x0_32 != 2) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
        return v1;
    }
    if (a1->f0x88_64 != 0) {
        a1->f0x290_32 = 0;
        a1->f0x284_32 = 0;
        v2 = a1->f0x288_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        a1->f0x288_64 = 0;
        a1->f0x280_32 = 0;
        v3 = a1->f0x2a0_32;
        if (v3 != 0) {
            v4 = (void *)sub_144d9c140(2, (uint64_t)v3 * 44);
            v5 = a1->f0x284_32;
            v6 = (void *)a1->f0x288_64;
            if (v5 != 0) {
                v7 = v4;
                v8 = ((char *)(v6)) + 2;
                v9 = (uint64_t)v5 * 44;
                do {
                    if (v7 != NULL) {
                        *(uint16_u *)v7 = 0;
                        v10 = *(uint16_u *)(((char *)(v8)) - 2);
                        v11 = v10 > 40 ? 41 : (uint32_t)v10;
                        memcpy(((char *)(v7)) + 2, v8, v11);
                        *(uint8_t *)(((char *)(v7)) + v11 + 2) = 0;
                        *(uint16_u *)v7 = v11;
                    }
                    v7 = ((char *)(v7)) + 44;
                    v8 = ((char *)(v8)) + 44;
                    v9 = v9 - 44;
                } while (v9 != 0);
                v6 = (void *)a1->f0x288_64;
            }
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            a1->f0x288_64 = (uint64_t)v4;
            a1->f0x280_32 = v3;
        }
        v12 = ((char *)((void *)a1)) + 208;
        a1->f0x2a8_32 = 0;
        if ((uint8_t)sub_142213a50(((struct s_142213a00_0 *)(v12)), a1, ((uint64_t)(sub_14223c9a0))) != 0) {
            if (__builtin_expect(!!((int32_t)sub_142213b10(((struct s_142213a00_0 *)(v12)), ((uint64_t)(sub_1428d12b0))) > -1), 0)) {
                v1 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
                return v1;
            }
        }
    }
    a1->f0x0_32 = 1;
    v1 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v1;
}

int32_t sub_1428d12b0(struct s_142213bd0_0 *a1)
{
    uint32_t v1;

    v1 = (uint8_t)sub_1428d12e0(((struct s_141b764c0_0 *)(sub_142213bd0(a1)))) != 0 ? (uint32_t)0 : 0x80004005;
    return v1;
}

int8_t sub_1428d12e0(struct s_1428d12e0_0 *a1)
{
    int32_t v1;

    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455df62c)(a1->f0x88_64);
    if (__builtin_expect(!!(v1 < 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
        a1->f0x0_32 = 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    } else {
        sub_1428d1480(a1);
    }
    return v1 > -1;
}

int32_t sub_1428d1340(void *a1, struct s_1428d1340_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v2, v4, v6, v8, v9;
    void *v3, *v7, *v10;
    uint64_t v5;
    uint8_t local_78[38];
    uint8_t local_52[42];

    v1 = a2->f0x2a4_32;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        v3 = *(ptr_u *)a1;
        if ((uint32_t)strncmp(v3, ((void *)("PARC")), 4) == 0 || (*(uint8_t *)v3 == 71 && *(uint8_t *)(((char *)(v3)) + 1) == 65)) {
            return v2;
        }
    } else if (v1 == 2) {
        v3 = *(ptr_u *)a1;
        if (*(uint8_t *)v3 != 71) {
            return v2;
        }
        if (*(uint8_t *)(((char *)(v3)) + 1) != 65) {
            return v2;
        }
    } else {
        if (v1 != 1) {
            return v2;
        }
        v3 = *(ptr_u *)a1;
        if (((v3 == NULL) | ((uint32_t)strncmp(v3, ((void *)("PARC")), 4) != 0)) != 0) {
            return v2;
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    v4 = (uint32_t)strlen(v3);
    v5 = v4 < 41 ? (int64_t)(int32_t)v4 : 41;
    memcpy(local_52, v3, v5);
    *(uint8_t *)(local_78 + v5 + 38) = 0;
    v7 = (void *)a2->f0x288_64;
    v6 = a2->f0x284_32;
    v8 = v6 + 1;
    a2->f0x284_32 = v8;
    if (v7 == NULL) {
        v9 = v8;
    } else {
        v10 = ((char *)(v7)) + (uint64_t)v6 * 44;
        memcpy(((char *)(v10)) + 2, local_52, v5);
        *(uint8_t *)(((char *)(v10)) + v5 + 2) = 0;
        *(uint16_u *)v10 = v5;
        v9 = a2->f0x284_32;
    }
    v2 = (v5 & 0xffffffffffffff00) | (uint8_t)(v9 != a2->f0x280_32);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v2;
}

void sub_1428d1480(struct s_1428d1480_0 *a1)
{
    uint64_t r13;
    int32_t v1, v2, v6, v7, v9, v11;
    struct s_1428d1480_33 *v3;
    void *v4;
    uint64_t v5, v8, v12;
    int32_t v10;
    uint8_t local_190[12];
    uint32_t local_17c;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[28];
    uint8_t local_144[260];

    sub_1459ff980(&local_170);
    sub_1428d17b0(local_168);
    *(uint64_u *)local_190 = 0;
    *(uint32_u *)&local_190[8] = 0;
    local_178 = (uint64_t)"Save Game Header";
    if (a1->f0x290_32 >= a1->f0x284_32) {
        v1 = 3;
    } else {
        v2 = 0;
        v3 = NULL;
        for (;;) {
            v4 = ((char *)((void *)a1)) + 648;
            if (__builtin_expect(!!((int32_t)((int32_t (*)(FD_ANYARGS))sub_1428d17d0)(a1, __noarg)   < 0), 0)) {
                a1->f0x290_32 = a1->f0x290_32 + 1;
                v1 = 1;
                break;
            }
            *(ptr_u *)local_190 = ((ptr_u)("Save Game Header"));
            *(uint32_u *)&local_190[8] = 0;
            v5 = sub_1455df7bc(a1->f0xc0_64, ((uint64_t)("Save Game Header")), ((uint64_t)(local_190)), ((uint64_t)(sub_1428d1830)));
            r13 = (r13 & 0xffffffffffffff00) | 1;
            if ((int32_t)v5 < 0) {
                v6 = v2;
            } else {
                v7 = *(uint32_u *)&local_190[8];
                if (v7 == 0) {
                    v6 = v2;
                } else {
                    if (__builtin_expect(!!(((v7 <= v2) | (v2 == 0)) != 0), 0)) {
                        if (v3 != NULL) {
                            v8 = v7;
                            v6 = v2;
                            goto L_b16;
                        }
                        v9 = v7;
                    } else if (v3 == NULL) {
                        v9 = v7;
                        v2 = 0;
                    } else {
                        sub_144d9c130(((uint64_t)(v3)));
                        v9 = *(uint32_u *)&local_190[8];
                        v2 = 0;
                    }
                    v8 = v9;
                    v3 = (struct s_1428d1480_33 *)sub_144f97130(v8);
                    if (__builtin_expect(!!(v3 == NULL), 1)) {
                        v6 = v2;
                        goto L_b14;
                    }
                    v6 = v8;
                L_b16:
                    local_17c = 1;
                    if (__builtin_expect(!!((int32_t)sub_1455df864(a1->f0xc0_64, ((uint64_t)(&local_178)), ((uint64_t)(&local_17c)), v8, ((uint64_t)(v3))) >= 0), 0)) {
                        if (local_17c == 1) {
                            if ((uint32_t)strcmp(((void *)(v3->f0x0_64)), ((void *)("Save Game Header"))) == 0) {
                                sub_1428d18a0(local_168);
                                if ((uint8_t)sub_1428d18e0(((struct s_1400b8f40_32 *)(local_168)), v3->f0x8_32, ((void *)(v3->f0x10_64))) != 0) {
                                    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
                                    v10 = a1->f0x2a8_32;
                                    if (v10 < (int32_t)a1->f0x2a0_32) {
                                        sub_14135c660(((struct s_14135c660_0 *)((int64_t)v10 * 312 + a1->f0x298_64)));
                                        sub_1428d0d70(((void *)((int64_t)(int32_t)a1->f0x2a8_32 * 312 + a1->f0x298_64)), *(uint64_u *)v4 + (uint64_t)a1->f0x290_32 * 44 + 2);
                                        sub_1428d0db0(((void *)((int64_t)(int32_t)a1->f0x2a8_32 * 312 + a1->f0x298_64)), local_144);
                                        sub_1400f2130(((void *)((int64_t)(int32_t)a1->f0x2a8_32 * 312 + a1->f0x298_64)), ((void *)(*(uint64_u *)&local_168[16])));
                                        sub_1427102e0(((struct s_1404fbb70_34 *)((int64_t)(int32_t)a1->f0x2a8_32 * 312 + a1->f0x298_64)), *(uint32_u *)&local_168[24]);
                                        a1->f0x2a8_32 = a1->f0x2a8_32 + 1;
                                    }
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
                                }
                                r13 = 0;
                            }
                        }
                    }
                }
            }
        L_b14:
            sub_145873bc0(a1);
            v11 = a1->f0x290_32 + 1;
            a1->f0x290_32 = v11;
            if (__builtin_expect(!!(v11 >= a1->f0x284_32), 1)) {
                v1 = ((uint64_t)((uint8_t)r13 ^ 1) << 1) + 1;
                break;
            }
            if ((uint8_t)r13 != 0) {
                v1 = ((uint64_t)((uint8_t)r13 ^ 1) << 1) + 1;
                break;
            }
            v2 = v6;
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    a1->f0x0_32 = v1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    v12 = local_170;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032) = v12;
    return;
}

void *sub_1428d17b0(void *a1)
{
    sub_1428d18a0(a1);
    return a1;
}

int32_t sub_1428d17d0(struct s_1428d17d0_0 *a1)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    sub_145873bc0(a1);
    v1 = ((int32_t (*)(FD_ANYARGS))sub_1455df6c0)(a1->f0x88_64);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v1;
}

int32_t sub_1428d1830(struct s_1428d1830_0 *a1, struct s_1428d1830_1 *a2)
{
    uint64_t rsi;
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    v1 = (void *)a1->f0x0_64;
    v2 = strlen(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)v2 == 0) {
        return v3;
    }
    v4 = (void *)a2->f0x0_64;
    if ((uint32_t)v2 != (uint32_t)strlen(v4)) {
        return v3;
    }
    if ((uint32_t)strcmp(v1, v4) == 0) {
        if (__builtin_expect(!!(a2->f0x8_32 == 0), 1)) {
            a2->f0x8_32 = v2 + a1->f0x8_32 + 25;
        } else {
            v3 = 0;
        }
    }
    return v3;
}

void sub_1428d18a0(void *a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    *(uint32_u *)a1 = 0;
    memset(((char *)(a1)) + 8, 0, 284);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8))); return;
}

int8_t sub_1428d18e0(struct s_1428d18e0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    if (a2 == 296) {
        memcpy(a1, a3, 296);
        v1 = a1->f0xc_32;
        v2 = sub_1428d1930(a1);
        if (v1 == (uint32_t)v2) {
            if (a1->f0x0_32 == 6) {
                return 1;
            }
        }
    }
    sub_1428d18a0(a1);
    return 0;
}

int32_t sub_1428d1930(void *a1)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = sub_144dd1900(((char *)(a1)) + 16, 8, 0);
    v2 = sub_144dd1900(((char *)(a1)) + 36, 256, (uint32_t)v1);
    v3 = sub_144dd1900(((char *)(a1)) + 24, 4, (uint32_t)v2);
    v4 = sub_144dd1900(((char *)(a1)) + 28, 4, (uint32_t)v3);
    v5 = sub_144dd1900(((char *)(a1)) + 32, 4, (uint32_t)v4);
    return sub_144dd1900(((char *)(a1)) + 8, 4, (uint32_t)v5);
}

int32_t sub_1428d19b0(struct s_1428d19b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_1428d0eb0(((struct s_1428d0eb0_0 *)(a1)), 2) == 0) {
        v1 = 0;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
        a1->f0x298_64 = (uint64_t)&g_1478b7e50;
        a1->f0x2a0_64 = 0x200000100;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
        v2 = sub_1428d0e40(((struct s_141b1ca40_33 *)(a1)));
        if ((uint8_t)v2 != 0) {
            return sub_1428d1a30(((struct s_1428d1a30_0 *)(a1)));
        }
        v1 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v1;
}

int32_t sub_1428d1a30(struct s_1428d1a30_0 *a1)
{
    uint32_t v1, v3, v5, v11;
    uint64_t v2, v9;
    void *v4, *v6, *v7, *v8, *v12;
    uint16_t v10;

    sub_1428d0e80(((struct s_14003d620_32 *)(a1)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    if (a1->f0x0_32 != 2) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
        return v1;
    }
    sub_1428d0e00();
    a1->f0x98_64 = (uint64_t)&g_1479f7720;
    a1->f0x290_32 = 0;
    a1->f0x284_32 = 0;
    v2 = a1->f0x288_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x288_64 = 0;
    a1->f0x280_32 = 0;
    v3 = a1->f0x2a0_32;
    if (v3 != 0) {
        v4 = (void *)sub_144d9c140(2, (uint64_t)v3 * 44);
        v5 = a1->f0x284_32;
        v6 = (void *)a1->f0x288_64;
        if (v5 != 0) {
            v7 = v4;
            v8 = ((char *)(v6)) + 2;
            v9 = (uint64_t)v5 * 44;
            do {
                if (v7 != NULL) {
                    *(uint16_u *)v7 = 0;
                    v10 = *(uint16_u *)(((char *)(v8)) - 2);
                    v11 = v10 > 40 ? 41 : (uint32_t)v10;
                    memcpy(((char *)(v7)) + 2, v8, v11);
                    *(uint8_t *)(((char *)(v7)) + v11 + 2) = 0;
                    *(uint16_u *)v7 = v11;
                }
                v7 = ((char *)(v7)) + 44;
                v8 = ((char *)(v8)) + 44;
                v9 = v9 - 44;
            } while (v9 != 0);
            v6 = (void *)a1->f0x288_64;
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x288_64 = (uint64_t)v4;
        a1->f0x280_32 = v3;
    }
    v12 = ((char *)((void *)a1)) + 256;
    if ((uint8_t)sub_142213a50(((struct s_142213a00_0 *)(v12)), a1, ((uint64_t)(sub_14223c9a0))) != 0) {
        if (__builtin_expect(!!((int32_t)sub_142213b10(((struct s_142213a00_0 *)(v12)), ((uint64_t)(sub_1428d1bb0))) > -1), 0)) {
            v1 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
            return v1;
        }
    }
    a1->f0x0_32 = 1;
    v1 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v1;
}

int32_t sub_1428d1bb0(struct s_142213bd0_0 *a1)
{
    uint32_t v1;

    v1 = (uint8_t)sub_1428d1be0(((struct s_1428d1be0_0 *)(sub_142213bd0(a1)))) != 0 ? (uint32_t)0 : 0x80004005;
    return v1;
}

int8_t sub_1428d1be0(struct s_1428d1be0_0 *a1)
{
    void *v1, *v8, *v9;
    uint64_t v2, v6;
    uint32_t v3, v5, v7;
    int32_t v4;
    uint8_t local_1a8[38];
    uint8_t local_182[42];
    uint8_t local_158[273];

    sub_1428d0e00();
    a1->f0x98_64 = (uint64_t)&g_1479f7720;
    v1 = (void *)sub_140968480(&g_1479f7720, 1);
    v2 = VCALL(v1, 36)(v1, a1->f0x98_64, local_158);
    if (v2 == -1) {
        v3 = 1;
    } else {
        do {
            if (*(uint8_t *)local_158 == 46) continue;
            if ((*(uint8_t *)&local_158[272] & 0x10) != 0 || *(uint16_u *)local_158 != 0x4147) continue;
            v4 = a1->f0x2a8_32;
            if (v4 >= (int32_t)a1->f0x2a0_32) continue;
            sub_14135c660(((struct s_14135c660_0 *)((int64_t)v4 * 312 + a1->f0x298_64)));
            sub_1428d0d70(((void *)((int64_t)(int32_t)a1->f0x2a8_32 * 312 + a1->f0x298_64)), ((uint64_t)(local_158)));
            sub_1400f2130(((void *)((int64_t)(int32_t)a1->f0x2a8_32 * 312 + a1->f0x298_64)), ((void *)(*(uint64_u *)&local_158[264])));
            a1->f0x2a8_32 = a1->f0x2a8_32 + 1;
            v5 = (uint32_t)strlen(local_158);
            if (v5 < 41) {
                v6 = (int32_t)v5;
            } else {
                v6 = 41;
            }
            memcpy(local_182, local_158, v6);
            *(uint8_t *)(local_1a8 + v6 + 38) = 0;
            v8 = (void *)a1->f0x288_64;
            v7 = a1->f0x284_32;
            a1->f0x284_32 = v7 + 1;
            if (v8 != NULL) {
                v9 = ((char *)(v8)) + (uint64_t)v7 * 44;
                memcpy(((char *)(v9)) + 2, local_182, v6);
                *(uint8_t *)(((char *)(v9)) + v6 + 2) = 0;
                *(uint16_u *)v9 = v6;
            }
        } while (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 37))(v1, v2, local_158)   != 0);
        VCALL(v1, 38)(v1, v2);
        qsort(((void *)(a1->f0x298_64)), (int64_t)(int32_t)a1->f0x2a8_32, 312, sub_1428d1db0);
        v3 = 3;
    }
    a1->f0x0_32 = v3;
    return v2 != -1;
}

int32_t sub_1428d1db0(void *a1, void *a2)
{
    return sub_1428d0df0(*(uint64_u *)a1, *(uint64_u *)a2);
}

int32_t sub_1428d1dc0(struct s_1428d1dc0_0 *a1, void *a2)
{
    uint32_t v1, v3;
    int64_t v2;

    sub_1428d1e20(((struct s_1428d1e20_0 *)(a1)));
    if ((uint8_t)sub_1428d0e40(((struct s_141b1ca40_33 *)(a1))) != 0) {
        sub_1428d1130(a1);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    v1 = a1->f0x0_32;
    if (v1 == 1) {
        v2 = 0;
    } else {
        if (v1 != 3) {
            v3 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
            return v3;
        }
        v2 = a1->f0x2a8_32;
    }
    *(uint32_u *)a2 = v2;
    v3 = (v2 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v3;
}

void sub_1428d1e20(struct s_1428d1e20_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144e4ba80();
    v2 = a1->f0x7dc_32;
    if (((v2 != 0) & (v2 >= (uint32_t)v1)) == 0) {
        a1->f0x7dc_32 = (uint32_t)v1 + 500;
    }
    return;
}

uint64_t sub_1428d1e60(struct s_1428d0f40_0 *a1)
{
    return sub_1428d0f40(a1, 3);
}

int32_t sub_1428d1e70(struct s_142213bd0_0 *a1)
{
    uint32_t v1;

    v1 = (uint8_t)sub_1428d1ea0(((struct s_1428d1ea0_0 *)(sub_142213bd0(a1)))) != 0 ? (uint32_t)0 : 0x80004005;
    return v1;
}

int32_t sub_1428d1ea0(struct s_1428d1ea0_0 *a1)
{
    void *v1;
    uint32_t v2, v3, v5;
    uint64_t v4;
    struct s_1459ff8f0_16 *v6;
    uint8_t local_140[36];
    uint8_t local_11c[260];

    sub_1428d17b0(local_140);
    memset(local_140, 0, 296);
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    *(uint32_u *)local_140 = 6;
    v1 = ((char *)((void *)a1)) + 728;
    v2 = a1->f0x758_32;
    *(uint32_u *)&local_140[4] = v2;
    *(uint32_u *)&local_140[28] = a1->f0x2c8_32;
    v3 = a1->f0x2cc_32;
    *(uint32_u *)&local_140[32] = v3 == 0 ? v2 : v3;
    sub_1428bd160(local_11c, v1, 128);
    v4 = ((fn_t)*(uint64_u *)&g_1479f75a8)(0x1479f7560, v1);
    *(uint64_u *)&local_140[16] = v4;
    *(uint32_u *)&local_140[24] = a1->f0x404_32;
    if ((uint8_t)sub_1428d2030(a1, v4) == 0) {
        v5 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
        return v5;
    }
    *(uint32_u *)&local_140[8] = (uint32_t)sub_144dd1900(((void *)(a1->f0x648_64)), a1->f0x758_32, 0);
    *(uint32_u *)&local_140[12] = (uint32_t)sub_1428d1930(local_140);
    if (__builtin_expect(!!((int32_t)((int32_t (*)(FD_ANYARGS))sub_1428d2100)(a1, ((char *)((void *)a1)) + 984)   < 0), 0)) {
        v5 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
        return v5;
    }
    if ((int32_t)sub_1455dfb5c(a1->f0xc8_64, ((uint64_t)("Save Game Header")), ((uint64_t)(local_140)), 296) < 0) {
        v5 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
        return v5;
    }
    if ((int32_t)sub_1455dfb5c(a1->f0xc8_64, ((uint64_t)("Save Game Data")), a1->f0x648_64, a1->f0x758_32) >= 0) {
        v6 = (struct s_1459ff8f0_16 *)sub_1459ff8f0(a1, ((uint64_t)(sub_1428d2160)));
        if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455dfc04)(a1->f0xc8_64)   >= 0) {
            v5 = 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
            return v5;
        }
        a1->f0x0_32 = 1;
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 56);
        }
    }
    v5 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v5;
}

int32_t sub_1428d2030(struct s_1428d2030_0 *a1, uint64_t a2)
{
    uint64_t rsi;
    uint32_t v1, v4, v5, v7;
    void *v2, *v9;
    uint64_t v3;
    struct class_1462fe5b0 *v6;
    struct class_1462fe5b0 *v8;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x758_32;
    if (v1 < 368) {
        a1->f0x0_32 = 1;
        return 0;
    }
    a1->f0x2d0_64 = a2;
    a1->f0x2c4_32 = 368;
    v2 = ((char *)((void *)a1)) + 688;
    if (a1->f0x2cc_32 == 0) {
        a1->f0x2cc_32 = v1;
    }
    a1->f0x418_32 = v1;
    if ((uint8_t)sub_1428d0a60(((struct s_1428d0410_0 *)(v2)), ((struct s_1428d0a60_1 *)(a1->f0x648_64))) != 0) {
        v3 = sub_1428d0d60(a1->f0x2b8_32);
        v4 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 == 0) {
            return v4;
        }
        v5 = a1->f0x758_32;
        v6 = (struct class_1462fe5b0 *)sub_1428d0260();
        v7 = v5 - ((uint32_t (*)(FD_ANYARGS))v6->vt->vf9)(v6);
        sub_140dd6ae0(((struct s_1400f8e20_33 *)(&local_28)), a1->f0x648_64, v7, v5);
        v8 = (struct class_1462fe5b0 *)sub_1428d0260();
        local_38 = local_28;
        v9 = (void *)(uint64_t)v8->vt;
        ((struct class_1462fe5b0_vtbl *)v9)->vf7(v8, &local_38, v9, v5);
        return v4;
    }
    a1->f0x0_32 = 1;
    return 0;
}

int32_t sub_1428d2100(struct s_1428d2100_0 *a1)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    sub_145873bc0(a1);
    v1 = sub_1428d17d0(a1);
    if ((int32_t)v1 >= 0) {
        v1 = ((int32_t (*)(FD_ANYARGS))sub_1455dfa60)(a1->f0xc0_64);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v1;
}

uint64_t sub_1428d2160(struct s_1428d2160_0 *a1)
{
    return sub_1428d2170(((void *)(a1->f0x8_64)), a1);
}

uint64_t sub_1428d2170(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1455dfc84();
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    if ((int32_t)v1 < 0) {
        v2 = 1;
    } else {
        v2 = 5;
    }
    *(uint32_u *)a1 = v2;
    if (a2 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a2, 56);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)))));
}

int32_t sub_1428d21d0(struct s_142213bd0_0 *a1)
{
    uint32_t v1;

    v1 = (uint8_t)sub_1428d2200(((struct s_1428d1ea0_0 *)(sub_142213bd0(a1)))) != 0 ? (uint32_t)0 : 0x80004005;
    return v1;
}

int32_t sub_1428d2200(struct s_1428d2200_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v4;
    struct s_140048b50_0 *v3;
    uint64_t local_138;
    uint8_t local_118[256];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    sub_144e4cc20(local_118, ((void *)("%s/%s")), a1->f0x98_64, ((char *)((void *)a1)) + 984);
    if (__builtin_expect(!!((int32_t)sub_1455e0a34() < 0), 1)) {
        v1 = 1;
        v2 = 0;
    } else if (local_138 >= a1->f0x758_32) {
        if ((uint8_t)sub_1428d2030(a1, ((fn_t)*(uint64_u *)&g_1479f75a8)(0x1479f7560)) == 0) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
            return v2;
        }
        v3 = (struct s_140048b50_0 *)sub_141d75520(((struct s_14097cfe0_0 *)(sub_140643cd0())), local_118, ((void *)(&g_14678d1bb)));
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = sub_144da7db0(v3, ((void *)(a1->f0x648_64)), a1->f0x758_32);
            sub_140048b50(v3);
            v2 = (int32_t)v4 > 0;
            v5 = (v2 << 2) + 1;
            a1->f0x0_32 = v5;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
            return v2;
        }
        v1 = 1;
        v2 = 0;
    } else {
        v1 = 1;
        v2 = 0;
    }
    a1->f0x0_32 = v1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v2;
}

int32_t sub_1428d2300(struct s_142213bd0_0 *a1)
{
    uint32_t v1;

    v1 = (uint8_t)sub_1428d2330(((struct s_140239c10_0 *)(sub_142213bd0(a1)))) != 0 ? (uint32_t)0 : 0x80004005;
    return v1;
}

int32_t sub_1428d2330(struct s_1428d2330_0 *a1)
{
    uint64_t rbx;
    uint64_t v1;
    void *v2, *v3, *v4, *v5;
    uint32_t v6;
    uint8_t local_198[368];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    if (a1->f0x294_32 == 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v1 = 0;
        do {
            v2 = ((char *)((void *)a1)) + (v1 << 3);
            v3 = ((char *)((void *)a1)) + (v1 << 2);
            v4 = ((char *)(v3)) + 1884;
            v5 = ((char *)(v2)) + 1624;
            v6 = (uint32_t)sub_1428d23f0(((struct s_140096f50_37 *)(a1)), *(uint64_u *)(((char *)(v2)) + 1096), ((void *)(*(uint64_u *)v5)), *(uint32_u *)v4);
            rbx = (rbx & 0xffffffffffffff00) | (uint8_t)((int32_t)v6 > 0);
            if ((int32_t)v6 < 1) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
                return rbx;
            }
            if (v6 >= 369) {
                sub_141a5e1c0(((struct s_140003340_34 *)(local_198)));
                sub_1428d0450(((struct s_1428d0410_0 *)(local_198)), ((struct s_1428d0450_1 *)(*(uint64_u *)v5)));
            }
            *(uint32_u *)v4 = v6;
            *(uint32_u *)(((char *)(v3)) + 4) = 7;
            v1 = v1 + 1;
        } while (v1 < a1->f0x294_32);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return rbx;
}

int32_t sub_1428d23f0(struct s_1428d23f0_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    struct s_140048b50_0 *v1;
    uint32_t v2;
    uint8_t local_128[264];

    sub_1428d0e00();
    a1->f0x98_64 = (uint64_t)&g_1479f7720;
    sub_141fb27c0(local_128, ((void *)("%s/%s")), &g_1479f7720, a2);
    v1 = (struct s_140048b50_0 *)sub_141972d70(local_128, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = (uint32_t)sub_1451d2260(v1, a3, a4);
        sub_140048b50(v1);
    }
    return v2;
}

int32_t sub_1428d2480(struct s_142213bd0_0 *a1)
{
    uint32_t v1;

    v1 = (uint8_t)sub_1428d24b0(((struct s_1428d24b0_0 *)(sub_142213bd0(a1)))) != 0 ? (uint32_t)0 : 0x80004005;
    return v1;
}

int32_t sub_1428d24b0(struct s_1428d24b0_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2;
    void *v3, *v5, *v6;
    uint8_t local_128[264];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    sub_1428d0e00();
    a1->f0x98_64 = (uint64_t)&g_1479f7720;
    if (a1->f0x294_32 == 0) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
        return v1;
    }
    v2 = 0;
    for (;;) {
        sub_141fb27c0(local_128, ((void *)("%s/%s")), a1->f0x98_64, *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 1352));
        v3 = (void *)sub_140968480(((void *)(a1->f0x98_64)), 1);
        v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 31))(v3, local_128);
        v5 = ((char *)((void *)a1)) + (v2 << 2);
        *(uint32_u *)(((char *)(v5)) + 1884) = v4;
        v6 = ((char *)(v5)) + 4;
        *(uint32_u *)v6 = 14;
        if (v4 == 0) break;
        v2 = v2 + 1;
        if (v2 >= a1->f0x294_32) {
            v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
            return v1;
        }
    }
    *(uint32_u *)v6 = 1;
    v1 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v1;
}

int32_t sub_1428d2580(struct s_142213bd0_0 *a1)
{
    uint32_t v1;

    v1 = (uint8_t)sub_1428d25b0(((struct s_1428d25b0_0 *)(sub_142213bd0(a1)))) != 0 ? (uint32_t)0 : 0x80004005;
    return v1;
}

int32_t sub_1428d25b0(struct s_1428d25b0_0 *a1)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint8_t local_128[272];

    sub_1428d0e00();
    a1->f0x98_64 = (uint64_t)&g_1479f7720;
    sub_141fb27c0(local_128, ((void *)("%s%s")), &g_1479f7720, a1->f0x430_64);
    v1 = (void *)sub_140968480(local_128, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
        v3 = 0;
    } else {
        v4 = VCALL(v1, 23)(v1, local_128);
        v2 = ((uint64_t)(uint8_t)v4 << 3) + 1;
        v3 = v4;
    }
    a1->f0x0_32 = v2;
    return v3;
}

int32_t sub_1428d2630(struct s_1428d2630_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_1428d0eb0(((struct s_1428d0eb0_0 *)(a1)), 4) == 0) {
        v1 = 0;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
        memcpy(((char *)((void *)a1)) + 688, a2, 368);
        a1->f0x648_64 = a3;
        a1->f0x758_32 = a4;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
        v2 = sub_1428d0e40(((struct s_141b1ca40_33 *)(a1)));
        if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
            if (a1->f0x2b8_32 != 5) {
                return sub_1428d2770(((struct s_1428d2770_0 *)(a1)));
            }
            return sub_1428d26e0(((struct s_1428d26e0_0 *)(a1)));
        }
        v1 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v1;
}

int32_t sub_1428d26e0(struct s_1428d26e0_0 *a1)
{
    void *v1;
    uint32_t v2;

    sub_1428d0e80(((struct s_14003d620_32 *)(a1)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    if (a1->f0x0_32 == 4) {
        sub_1428d0e00();
        v1 = ((char *)((void *)a1)) + 400;
        a1->f0x98_64 = (uint64_t)&g_1479f7720;
        if ((uint8_t)sub_142213a50(((struct s_142213a00_0 *)(v1)), a1, ((uint64_t)(sub_14223c9a0))) != 0) {
            if ((int32_t)sub_142213b10(((struct s_142213a00_0 *)(v1)), ((uint64_t)(sub_1428d21d0))) > -1) {
                v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
                return v2;
            }
        }
        a1->f0x0_32 = 1;
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v2;
}

int32_t sub_1428d2770(struct s_1428d2770_0 *a1)
{
    uint32_t v1;
    void *v2;

    sub_1428d0e80(((struct s_14003d620_32 *)(a1)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    if (a1->f0x0_32 != 4 || a1->f0x88_64 == 0) {
        v1 = 0;
    } else {
        v2 = ((char *)((void *)a1)) + 304;
        if ((uint8_t)sub_142213a50(((struct s_142213a00_0 *)(v2)), a1, ((uint64_t)(sub_14223c9a0))) != 0) {
            if ((int32_t)sub_142213b10(((struct s_142213a00_0 *)(v2)), ((uint64_t)(sub_1428d1e70))) > -1) {
                v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
                return v1;
            }
        }
        a1->f0x0_32 = 1;
        v1 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v1;
}

int32_t sub_1428d27f0(struct s_1428d27f0_0 *a1, void *a2)
{
    uint32_t v1, v2;

    sub_1428d1e20(((struct s_1428d1e20_0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_1428d0e40(((struct s_141b1ca40_33 *)(a1))) != 0), 1)) {
        sub_1428d2770(a1);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    v1 = a1->f0x0_32;
    if (__builtin_expect(!!((v1 | 4) != 5), 0)) {
        v2 = 0;
    } else {
        *(uint8_t *)a2 = v1 == 5;
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v2;
}

uint64_t sub_1428d2850(struct s_1428d0f40_0 *a1)
{
    return sub_1428d0f40(a1, 5);
}

uint64_t sub_1428d2860(struct s_1428d2860_0 *a1)
{
    return sub_1428d2870(((struct s_1428d2870_0 *)(a1->f0x8_64)), a1);
}

uint64_t sub_1428d2870(struct s_1428d2870_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_20[8];

    *(uint64_u *)local_20 = 0;
    v1 = sub_1455df410();
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    if (__builtin_expect(!!((int32_t)v1 < 0), 0)) {
        v2 = 1;
    } else {
        a1->f0x7e8_32 = *(uint32_u *)local_20;
        v2 = 12;
    }
    a1->f0x0_32 = v2;
    if (a2 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a2, 56);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)))));
}

int32_t sub_1428d28f0(struct s_142213bd0_0 *a1)
{
    uint32_t v1;

    v1 = (uint8_t)sub_1428d2920(((struct s_1428d2770_0 *)(sub_142213bd0(a1)))) != 0 ? (uint32_t)0 : 0x80004005;
    return v1;
}

int8_t sub_1428d2920(struct s_1428d2920_0 *a1)
{
    struct s_1459ff8f0_16 *v1;
    uint64_t v2;

    v1 = (struct s_1459ff8f0_16 *)sub_1459ff8f0(a1, ((uint64_t)(sub_1428d2860)));
    v2 = ((int32_t (*)(FD_ANYARGS))sub_1455df394)(a1->f0x88_64);
    if (__builtin_expect(!!((int32_t)v2 < 0), 0)) {
        a1->f0x0_32 = 1;
        if (v1 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
            v2 = (uint32_t)v2;
        }
    }
    return (int32_t)v2 > -1;
}

int32_t sub_1428d2980(struct s_1428d2980_0 *a1)
{
    uint32_t v1;
    void *v2;

    sub_1428d0e80(((struct s_14003d620_32 *)(a1)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    if (a1->f0x0_32 != 11 || a1->f0x88_64 == 0) {
        v1 = 0;
    } else {
        v2 = ((char *)((void *)a1)) + 304;
        if ((uint8_t)sub_142213a50(((struct s_142213a00_0 *)(v2)), a1, ((uint64_t)(sub_14223c9a0))) != 0) {
            if ((int32_t)sub_142213b10(((struct s_142213a00_0 *)(v2)), ((uint64_t)(sub_1428d28f0))) > -1) {
                v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
                return v1;
            }
        }
        a1->f0x0_32 = 1;
        v1 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v1;
}

int32_t sub_1428d2a00(struct s_1428d2a00_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_1428d0eb0(((struct s_1428d0eb0_0 *)(a1)), 11) == 0) {
        v1 = 0;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
        a1->f0x758_32 = a2;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
        v2 = sub_1428d0e40(((struct s_141b1ca40_33 *)(a1)));
        if ((uint8_t)v2 != 0) {
            return sub_1428d2980(((struct s_1428d2980_0 *)(a1)));
        }
        v1 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v1;
}

int32_t sub_1428d2a60(struct s_1428d2a60_0 *a1, void *a2)
{
    uint32_t v1, v2;

    *(uint32_u *)a2 = 0;
    sub_1428d1e20(((struct s_1428d1e20_0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_1428d0e40(((struct s_141b1ca40_33 *)(a1))) != 0), 1)) {
        sub_1428d2980(a1);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 != 1), 1)) {
        if (v1 != 12) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
            return v2;
        }
        *(uint32_u *)a2 = a1->f0x7e8_32 - a1->f0x758_32;
    }
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v2;
}

uint64_t sub_1428d2ad0(struct s_1428d0f40_0 *a1)
{
    return sub_1428d0f40(a1, 12);
}

int32_t sub_1428d2ae0(struct s_1428d2ae0_0 *a1, uint64_t a2)
{
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    if (__builtin_expect(!!((uint8_t)sub_1428d0eb0(((struct s_1428d0eb0_0 *)(a1)), 13) == 0), 0)) {
        v1 = 0;
    } else {
        a1->f0x428_64 = a2;
        if ((uint8_t)sub_1428d0e40(((struct s_141b1ca40_33 *)(a1))) == 0) {
            v1 = (a2 & 0xffffffffffffff00) | 1;
        } else {
            v1 = (uint32_t)sub_1428d2b50(a1);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v1;
}

int32_t sub_1428d2b50(struct s_1428d2b50_0 *a1)
{
    uint64_t v1;

    sub_1428d0e80(((struct s_14003d620_32 *)(a1)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    v1 = sub_1428d2bb0(((struct s_141b764c0_0 *)(a1)), a1->f0x428_64, ((uint64_t)(sub_1428d2ba0)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v1;
}

uint64_t sub_1428d2ba0(struct s_1428d2ba0_0 *a1)
{
    return sub_1428d2c80(((struct s_1428d2c80_0 *)(a1->f0x8_64)), a1);
}

int32_t sub_1428d2bb0(struct s_1428d2be0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t local_18[16];

    *(uint64_u *)local_18 = 0x100000002;
    *(ptr_u *)&local_18[8] = ((ptr_u)("Save Game Header"));
    return sub_1428d2be0(a1, a2, ((struct s_140001550_33 *)(local_18)), a3);
}

int32_t sub_1428d2be0(struct s_1428d2be0_0 *a1, uint64_t a2, struct s_1428d2be0_2 *a3, uint64_t a4)
{
    struct s_1459ff8f0_16 *v1;
    void *v2;
    uint32_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    if (a3->f0x4_32 != 0) {
        if ((int32_t)sub_1428d17d0(a1) >= 0) {
            v1 = (struct s_1459ff8f0_16 *)sub_1459ff8f0(a1, a4);
            v2 = ((char *)((void *)a3)) + 8;
            if (__builtin_expect(!!((int32_t)sub_1455df918(a1->f0xc0_64, v2, a3->f0x4_32, v1) >= 0), 0)) {
                v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
                return v3;
            }
            if (__builtin_expect(!!(v1 != NULL), 0)) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
            }
        }
    }
    a1->f0x0_32 = 1;
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v3;
}

uint64_t sub_1428d2c80(struct s_1428d2c80_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t local_140[8];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    sub_1428d17b0(local_140);
    if ((uint8_t)sub_1428d2d00(((struct s_1400b8f40_32 *)(local_140)), ((uint64_t)(a2))) == 0) {
        v1 = 1;
    } else {
        v1 = 14;
        a1->f0x758_32 = *(uint32_u *)&local_140[4];
    }
    a1->f0x0_32 = v1;
    if (a2 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a2, 56);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)))));
}

int32_t sub_1428d2d00(struct s_1428d18e0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    struct s_1428d2d00_33 *v3;
    uint8_t local_3c[12];
    uint64_t local_30;

    sub_1459ff980(&local_30);
    if ((int32_t)sub_1455dcac0() < 0) {
        sub_1428d18a0(a1);
        v1 = 0;
    } else {
        *(uint64_u *)&local_3c[4] = 0;
        if ((int32_t)sub_1455ddc5c() < 0) {
            sub_1428d18a0(a1);
            v1 = 0;
        } else {
            v2 = *(uint64_u *)&local_3c[4];
            if (v2 == 0) {
                sub_1428d18a0(a1);
                v1 = 0;
            } else {
                v3 = (struct s_1428d2d00_33 *)sub_144f97130(v2);
                if (v3 == NULL) {
                    sub_1428d18a0(a1);
                    v1 = 0;
                } else {
                    *(uint32_u *)local_3c = 0;
                    if ((int32_t)sub_1455df9bc(a2, v2, v3, ((uint64_t)(local_3c))) >= 0 && *(uint32_u *)local_3c == 1) {
                        if ((uint32_t)strcmp(((void *)(v3->f0x0_64)), ((void *)("Save Game Header"))) == 0) {
                            v4 = sub_1428d18e0(a1, v3->f0x8_32, ((void *)(v3->f0x10_64)));
                            sub_144d9c130(((uint64_t)(v3)));
                            if ((uint8_t)v4 != 0) {
                                v1 = (a2 & 0xffffffffffffff00) | 1;
                                goto L_b9;
                            }
                            sub_1428d18a0(a1);
                            v1 = 0;
                            goto L_b9;
                        }
                    }
                    sub_144d9c130(((uint64_t)(v3)));
                    sub_1428d18a0(a1);
                    v1 = 0;
                }
            }
        }
    }
L_b9:
    v5 = local_30;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032) = v5;
    return v1;
}

int32_t sub_1428d2e20(struct s_142213bd0_0 *a1)
{
    uint32_t v1;

    v1 = (uint8_t)sub_1428d2e50(((struct s_1428d2e50_0 *)(sub_142213bd0(a1)))) != 0 ? (uint32_t)0 : 0x80004005;
    return v1;
}

int8_t sub_1428d2e50(struct s_1428d2e50_0 *a1)
{
    uint64_t v1;

    a1->f0x2ac_8 = 0;
    v1 = sub_1455df588(a1->f0x88_64, a1->f0x438_64, a1, ((uint64_t)(sub_1428d2ec0)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    if (a1->f0x2ac_8 == 0 && a1->f0x0_32 == 15) {
        a1->f0x0_32 = 16;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return (int32_t)v1 > -1;
}

int8_t sub_1428d2ec0(void *a1, struct s_1428d2ee0_0 *a2)
{
    sub_1428d2ee0(a2, a1);
    return 1;
}

void sub_1428d2ee0(struct s_1428d2ee0_0 *a1, void *a2)
{
    bool v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    v1 = (uint32_t)strcmp(((void *)(a1->f0x438_64)), ((void *)(*(uint64_u *)a2))) == 0;
    a1->f0x2ac_8 = v1;
    a1->f0x0_32 = v1 ? (uint32_t)16 : 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8))); return;
}

int32_t sub_1428d2f40(struct s_1428d2f40_0 *a1)
{
    uint32_t v1;
    void *v2;

    sub_1428d0e80(((struct s_14003d620_32 *)(a1)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    if (a1->f0x0_32 != 15 || a1->f0x88_64 == 0) {
        v1 = 0;
    } else {
        v2 = ((char *)((void *)a1)) + 352;
        if ((uint8_t)sub_142213a50(((struct s_142213a00_0 *)(v2)), a1, ((uint64_t)(sub_14223c9a0))) != 0) {
            if ((int32_t)sub_142213b10(((struct s_142213a00_0 *)(v2)), ((uint64_t)(sub_1428d2e20))) > -1) {
                v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
                return v1;
            }
        }
        a1->f0x0_32 = 1;
        v1 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v1;
}

int32_t sub_1428d2fc0(struct s_1428d2fc0_0 *a1, uint64_t a2)
{
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    if (__builtin_expect(!!((uint8_t)sub_1428d0eb0(((struct s_1428d0eb0_0 *)(a1)), 15) == 0), 0)) {
        v1 = 0;
    } else {
        a1->f0x438_64 = a2;
        if ((uint8_t)sub_1428d0e40(((struct s_141b1ca40_33 *)(a1))) == 0) {
            v1 = (a2 & 0xffffffffffffff00) | 1;
        } else {
            v1 = (uint32_t)sub_1428d2f40(((struct s_1428d2f40_0 *)(a1)));
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v1;
}

int32_t sub_1428d3030(struct s_1428d3030_0 *a1, void *a2)
{
    uint32_t v1, v3;
    int64_t v2;

    sub_1428d1e20(((struct s_1428d1e20_0 *)(a1)));
    if ((uint8_t)sub_1428d0e40(((struct s_141b1ca40_33 *)(a1))) != 0) {
        sub_1428d2f40(a1);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    v1 = a1->f0x0_32;
    if (v1 == 1) {
        v2 = 0;
    } else {
        if (v1 != 16) {
            v3 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
            return v3;
        }
        v2 = a1->f0x2ac_8;
    }
    *(uint8_t *)a2 = v2;
    v3 = (v2 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v3;
}

int32_t sub_1428d30a0(struct s_1428d30a0_0 *a1)
{
    void *v1;
    uint32_t v2;

    sub_1428d0e80(((struct s_14003d620_32 *)(a1)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    if (a1->f0x0_32 == 13) {
        v1 = ((char *)((void *)a1)) + 448;
        if ((uint8_t)sub_142213a50(((struct s_142213a00_0 *)(v1)), a1, ((uint64_t)(sub_14223c9a0))) != 0) {
            if ((int32_t)sub_142213b10(((struct s_142213a00_0 *)(v1)), ((uint64_t)(sub_1428d2480))) > -1) {
                v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
                return v2;
            }
        }
        a1->f0x0_32 = 1;
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v2;
}

int32_t sub_1428d3110(struct s_1428d3110_0 *a1, void *a2)
{
    uint32_t v1, v2;

    sub_1428d1e20(((struct s_1428d1e20_0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_1428d0e40(((struct s_141b1ca40_33 *)(a1))) != 0), 1)) {
        sub_1428d2b50(((struct s_1428d2ae0_0 *)(a1)));
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 14), 1)) {
        *(uint64_u *)a2 = a1->f0x758_32;
        a1->f0x758_32 = 0;
    } else {
        if (__builtin_expect(!!(v1 != 1), 0)) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
            return v2;
        }
        *(uint64_u *)a2 = 0;
    }
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v2;
}

uint64_t sub_1428d3190(struct s_1428d0f40_0 *a1)
{
    return sub_1428d0f40(a1, 14);
}

int32_t sub_1428d31a0(struct s_1428d31d0_0 *a1)
{
    uint64_t local_8;

    local_8 = (uint64_t)&g_1478b4880;
    return sub_1428d31d0(a1, &local_8, 1);
}

int32_t sub_1428d31d0(struct s_1428d31d0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    int64_t v2, v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    if ((uint8_t)sub_1428d0eb0(((struct s_1428d0eb0_0 *)(a1)), 13) == 0) {
        v1 = 0;
    } else {
        a1->f0x294_32 = a3;
        if (a3 != 0) {
            v2 = 0;
            do {
                v3 = v2 << 3;
                *(uint64_u *)(((char *)((void *)a1)) + v3 + 1352) = *(uint64_u *)(((char *)(a2)) + v3);
                v2 = v2 + 1;
            } while (a3 != v2);
        }
        if (__builtin_expect(!!((uint8_t)sub_1428d0e40(((struct s_141b1ca40_33 *)(a1))) == 0), 0)) {
            v1 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        } else {
            v1 = (uint32_t)sub_1428d30a0(((struct s_1428d30a0_0 *)(a1)));
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v1;
}

int32_t sub_1428d3260(struct s_1428d3270_0 *a1, void *a2)
{
    return sub_1428d3270(a1, a2);
}

int32_t sub_1428d3270(struct s_1428d3270_0 *a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;
    int32_t v4, v5;

    sub_1428d1e20(((struct s_1428d1e20_0 *)(a1)));
    if ((uint8_t)sub_1428d0e40(((struct s_141b1ca40_33 *)(a1))) != 0) {
        sub_1428d30a0(a1);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    if (a1->f0x294_32 != 0) {
        v1 = 0;
        do {
            v2 = v1 << 2;
            v3 = ((char *)((void *)a1)) + v2;
            v4 = *(uint32_u *)(((char *)(v3)) + 4);
            if (v4 == 14) goto continue_1428d32b5;
            if (v4 != 1) {
                v5 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
                return v5;
            }
            *(uint32_u *)(((char *)(a2)) + v2) = 0;
            break;
        continue_1428d32b5:
            *(uint32_u *)(((char *)(a2)) + v2) = *(uint32_u *)(((char *)(v3)) + 1884);
            v1 = v1 + 1;
        } while (v1 < a1->f0x294_32);
    }
    a1->f0x0_32 = 14;
    v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v5;
}

uint64_t sub_1428d3300(struct s_1428d0f40_0 *a1)
{
    return sub_1428d3190(a1);
}

int32_t sub_1428d3310(struct s_1428d3310_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_1428d0eb0(((struct s_1428d0eb0_0 *)(a1)), 6) == 0) {
        v1 = 0;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
        a1->f0x420_64 = a2;
        a1->f0x650_64 = a3;
        a1->f0x758_32 = a4;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
        v2 = sub_1428d0e40(((struct s_141b1ca40_33 *)(a1)));
        if ((uint8_t)v2 != 0) {
            return sub_1428d33a0(a1);
        }
        v1 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v1;
}

int32_t sub_1428d33a0(struct s_1428d33a0_0 *a1)
{
    uint8_t local_20[24];

    sub_1428d0e80(((struct s_14003d620_32 *)(a1)));
    *(uint64_u *)local_20 = 0x200000002;
    *(ptr_u *)&local_20[8] = ((ptr_u)("Save Game Header"));
    *(ptr_u *)&local_20[16] = ((ptr_u)("Save Game Data"));
    return sub_1428d2be0(((struct s_141b764c0_0 *)(a1)), a1->f0x420_64, ((struct s_140001550_33 *)(local_20)), ((uint64_t)(sub_1428d3400)));
}

uint64_t sub_1428d3400(struct s_1428d3400_0 *a1)
{
    return ((uint64_t)(sub_1428d3410(((struct s_141b764c0_0 *)(a1->f0x8_64)), a1)));
}

struct s_1428d3410_16 *sub_1428d3410(struct s_1428d3410_0 *a1, void *a2)
{
    uint64_t v1, v4, v5, v12, v13, v14;
    void *v2, *v9, *v10;
    uint32_t v3, v7, v11;
    struct s_1428d0450_1 *v6;
    struct s_1428d3410_33 *v8;
    struct s_1428d3410_16 *v15;
    uint8_t local_1d4[28];
    uint64_t local_1b8;
    uint8_t local_1b0[368];

    sub_1459ff980(&local_1b8);
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    if ((int32_t)sub_1455dcac0() >= 0) {
        *(uint64_u *)&local_1d4[20] = 0;
        if ((int32_t)sub_1455ddc5c() >= 0) {
            v1 = *(uint64_u *)&local_1d4[20];
            if (v1 != 0) {
                v2 = (void *)sub_144f97130(v1);
                if (v2 != NULL) {
                    *(ptr_u *)&local_1d4[12] = a2;
                    *(uint32_u *)local_1d4 = 0;
                    if ((int32_t)sub_1455df9bc(((uint64_t)(a2)), v1, v2, ((uint64_t)(local_1d4))) >= 0) {
                        v3 = *(uint32_u *)local_1d4;
                        if (v3 != 0) {
                            *(ptr_u *)&local_1d4[4] = a1;
                            v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
                            v5 = 0;
                            v6 = NULL;
                            v7 = 0;
                            v8 = NULL;
                            do {
                                v9 = ((char *)(v2)) + v5;
                                v10 = *(ptr_u *)v9;
                                if ((uint32_t)strcmp(v10, ((void *)("Save Game Header"))) == 0) {
                                    if (*(uint32_u *)(((char *)(v9)) + 8) == 296) {
                                        v8 = ((struct s_14007c4d0_32 *)(*(ptr_u *)(((char *)(v9)) + 16)));
                                    }
                                } else if ((uint32_t)strcmp(v10, ((void *)("Save Game Data"))) == 0) {
                                    v6 = ((struct s_1428d0450_1 *)(*(ptr_u *)(((char *)(v9)) + 16)));
                                    v7 = *(uint32_u *)(((char *)(v9)) + 8);
                                }
                                v5 = v5 + 24;
                            } while (v4 != v5);
                            a1 = ((struct s_141b764c0_0 *)(*(ptr_u *)&local_1d4[4]));
                            if (v6 != NULL) {
                                if (v7 != 0 && v8 != NULL) {
                                    v11 = v8->f0xc_32;
                                    if (v11 == (uint32_t)sub_1428d1930(v8) && v8->f0x0_32 == 6 && v7 == v8->f0x4_32) {
                                        if (v7 <= a1->f0x758_32) {
                                            v12 = v7;
                                            v13 = sub_144dd1900(v6, v12, 0);
                                            if (v8->f0x8_32 == (uint32_t)v13 && v7 >= 369) {
                                                sub_141a5e1c0(((struct s_140003340_34 *)(local_1b0)));
                                                if ((uint8_t)sub_1428d0450(((struct s_1428d0410_0 *)(local_1b0)), v6) != 0) {
                                                    memcpy(((void *)(a1->f0x650_64)), v6, v12);
                                                    a1->f0x758_32 = v7;
                                                    a1->f0x0_32 = 7;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    sub_144d9c130(((uint64_t)(v2)));
                    a2 = *(ptr_u *)&local_1d4[12];
                }
            }
        }
    }
    if (a1->f0x0_32 != 7) {
        a1->f0x0_32 = 1;
    }
    if (a2 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a2, 56);
    }
    sub_145873bc0(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    v14 = local_1b8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = ((struct s_1401ebae0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v15->f0x13a8_64 = v14;
    return v15;
}

int32_t sub_1428d3660(struct s_1428d3660_0 *a1)
{
    void *v1;
    uint32_t v2;

    sub_1428d0e80(((struct s_14003d620_32 *)(a1)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    if (a1->f0x0_32 == 6) {
        v1 = ((char *)((void *)a1)) + 496;
        if ((uint8_t)sub_142213a50(((struct s_142213a00_0 *)(v1)), a1, ((uint64_t)(sub_14223c9a0))) != 0) {
            if ((int32_t)sub_142213b10(((struct s_142213a00_0 *)(v1)), ((uint64_t)(sub_1428d2300))) > -1) {
                v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
                return v2;
            }
        }
        a1->f0x0_32 = 1;
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v2;
}

int32_t sub_1428d36d0(struct s_1428d36d0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3;

    sub_1428d1e20(((struct s_1428d1e20_0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_1428d0e40(((struct s_141b1ca40_33 *)(a1))) != 0), 1)) {
        sub_1428d33a0(a1);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 7), 1)) {
        *(uint8_t *)a2 = 1;
        v2 = a1->f0x758_32;
    } else {
        if (__builtin_expect(!!(v1 != 1), 0)) {
            v3 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
            return v3;
        }
        *(uint8_t *)a2 = 0;
        v2 = 0;
    }
    *(uint32_u *)a3 = v2;
    v3 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v3;
}

uint64_t sub_1428d3740(struct s_1428d0f40_0 *a1)
{
    return sub_1428d0f40(a1, 7);
}

int32_t sub_1428d3750(struct s_1428d3790_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t local_14;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = a2;
    local_10 = (uint64_t)&g_1478b4880;
    local_14 = a3;
    return sub_1428d3790(a1, &local_10, &local_8, &local_14, 1);
}

int32_t sub_1428d3790(struct s_1428d3790_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v7;
    void *v6;

    v1 = a5;
    if ((uint8_t)sub_1428d0eb0(((struct s_1428d0eb0_0 *)(a1)), 6) == 0) {
        v2 = 0;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
        a1->f0x294_32 = v1;
        if (v1 != 0) {
            v3 = (uint64_t)v1 << 2;
            v4 = 0;
            do {
                v5 = v4 << 1;
                v6 = ((char *)((void *)a1)) + v5;
                *(uint64_u *)(((char *)(v6)) + 1096) = *(uint64_u *)(((char *)(a2)) + v5);
                *(uint64_u *)(((char *)(v6)) + 1624) = *(uint64_u *)(((char *)(a3)) + v5);
                *(uint32_u *)(((char *)((void *)a1)) + v4 + 1884) = *(uint32_u *)(((char *)(a4)) + v4);
                v4 = v4 + 4;
            } while (v3 != v4);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
        v7 = sub_1428d0e40(((struct s_141b1ca40_33 *)(a1)));
        if ((uint8_t)v7 != 0) {
            return sub_1428d3660(((struct s_1428d30a0_0 *)(a1)));
        }
        v2 = (v7 & 0xffffffffffffff00) | 1;
    }
    return v2;
}

int32_t sub_1428d3840(struct s_1428d3840_0 *a1, void *a2)
{
    uint32_t v1, v2, v7, v8, v10;
    int64_t v3, v5;
    uint8_t v4, v9;
    void *v6;

    sub_1428d1e20(((struct s_1428d1e20_0 *)(a1)));
    if ((uint8_t)sub_1428d0e40(((struct s_141b1ca40_33 *)(a1))) != 0) {
        sub_1428d3660(a1);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    if (a1->f0x294_32 == 0) {
        v1 = 7;
        a1->f0x0_32 = v1;
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = 0;
        v4 = 1;
        do {
            v5 = v3 << 2;
            v6 = ((char *)((void *)a1)) + v5;
            v7 = *(uint32_u *)(((char *)(v6)) + 4);
            if (v7 != 7) {
                *(uint32_u *)(((char *)(a2)) + v5) = 0;
                if (v7 != 1) goto continue_b7;
                v8 = 1;
                a1->f0x0_32 = v8;
                v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
                return v2;
            }
            *(uint32_u *)(((char *)(a2)) + v5) = *(uint32_u *)(((char *)(v6)) + 1884);
        continue_b7:
            v3 = v3 + 1;
            v9 = v4 & (v7 == 7);
            v4 = v9;
        } while (v3 < a1->f0x294_32);
        if (v9 != 0) {
            v10 = 7;
            a1->f0x0_32 = v10;
            v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        } else {
            v2 = 0;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v2;
}

int32_t sub_1428d38f0(struct s_1428d3840_0 *a1, void *a2)
{
    return sub_1428d3840(a1, a2);
}

uint64_t sub_1428d3900(struct s_1428d0f40_0 *a1)
{
    return sub_1428d3740(a1);
}

int32_t sub_1428d3910(struct s_1428d3910_0 *a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!((uint8_t)sub_1428d0eb0(((struct s_1428d0eb0_0 *)(a1)), 8) != 0), 1)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
        a1->f0x430_64 = a2;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
        v1 = sub_1428d0e40(((struct s_141b1ca40_33 *)(a1)));
        if ((uint8_t)v1 == 0) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
        v2 = (void *)a1->f0x430_64;
        if (__builtin_expect(!!(*(uint8_t *)v2 != 71 || *(uint8_t *)(((char *)(v2)) + 1) != 65), 0)) {
            return sub_1428d3a10(a1);
        }
        return sub_1428d39a0(a1);
    }
    return 0;
}

int32_t sub_1428d39a0(struct s_1428d39a0_0 *a1)
{
    void *v1;
    uint32_t v2;

    sub_1428d0e80(((struct s_14003d620_32 *)(a1)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    if (a1->f0x0_32 == 8) {
        v1 = ((char *)((void *)a1)) + 544;
        if ((uint8_t)sub_142213a50(((struct s_142213a00_0 *)(v1)), a1, ((uint64_t)(sub_14223c9a0))) != 0) {
            if ((int32_t)sub_142213b10(((struct s_142213a00_0 *)(v1)), ((uint64_t)(sub_1428d2580))) > -1) {
                v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
                return v2;
            }
        }
        a1->f0x0_32 = 1;
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v2;
}

int32_t sub_1428d3a10(struct s_1428d3a10_0 *a1)
{
    uint64_t rbx;
    struct s_1459ff8f0_16 *v1;
    uint64_t v2;
    uint32_t v3;

    sub_1428d0e80(((struct s_14003d620_32 *)(a1)));
    sub_145873bc0(a1);
    v1 = (struct s_1459ff8f0_16 *)sub_1459ff8f0(a1, ((uint64_t)(sub_1428d3aa0)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    v2 = ((int32_t (*)(FD_ANYARGS))sub_1455df48c)(a1->f0x88_64, a1->f0x430_64);
    if (__builtin_expect(!!((int32_t)v2 < 0), 0)) {
        if (v1 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
            v2 = (uint32_t)v2;
        }
    } else {
        a1->f0x0_32 = 8;
    }
    v3 = (rbx & 0xffffffffffffff00) | (uint8_t)((int32_t)v2 > -1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v3;
}

uint64_t sub_1428d3aa0(struct s_1428d3aa0_0 *a1)
{
    return sub_1428d3ab0(((void *)(a1->f0x8_64)), a1);
}

uint64_t sub_1428d3ab0(void *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_1455df518();
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    *(uint32_u *)a1 = ((uint64_t)(~(uint32_t)v1 >> 31) << 3) + 1;
    if (a2 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a2, 56);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)))));
}

int32_t sub_1428d3b10(struct s_1428d3b10_0 *a1)
{
    uint64_t rbx;
    void *v1;
    uint32_t v2;

    sub_1428d1e20(((struct s_1428d1e20_0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_1428d0e40(((struct s_141b1ca40_33 *)(a1))) != 0), 1)) {
        v1 = (void *)a1->f0x430_64;
        if (*(uint8_t *)v1 != 71 || *(uint8_t *)(((char *)(v1)) + 1) != 65) {
            sub_1428d3a10(a1);
        } else {
            sub_1428d39a0(a1);
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)((a1->f0x0_32 & 0xfffffff7) == 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v2;
}

uint64_t sub_1428d3b80(struct s_1428d0f40_0 *a1)
{
    return sub_1428d0f40(a1, 9);
}

int32_t sub_1428d3b90(struct s_1428d3b90_0 *a1)
{
    uint64_t v1;

    sub_1428d0e80(((struct s_14003d620_32 *)(a1)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    v1 = sub_1428d2bb0(((struct s_141b764c0_0 *)(a1)), a1->f0x440_64, ((uint64_t)(sub_1428d3be0)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v1;
}

uint64_t sub_1428d3be0(struct s_1428d3be0_0 *a1)
{
    return sub_1428d3bf0(((struct s_1428d3bf0_0 *)(a1->f0x8_64)), a1);
}

uint64_t sub_1428d3bf0(struct s_1428d3bf0_0 *a1, void *a2)
{
    int32_t v1;
    uint8_t local_140[36];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    sub_1428d17b0(local_140);
    if (__builtin_expect(!!((uint8_t)sub_1428d2d00(((struct s_1400b8f40_32 *)(local_140)), ((uint64_t)(a2))) == 0), 1)) {
        v1 = 1;
    } else {
        a1->f0x7e0_64 = *(uint64_u *)&local_140[28];
        v1 = 18;
    }
    a1->f0x0_32 = v1;
    if (a2 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a2, 56);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)))));
}

int32_t sub_1428d3c70(struct s_1428d3c70_0 *a1)
{
    uint64_t rdi;
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    if ((uint8_t)sub_1428d0eb0(((struct s_1428d0eb0_0 *)(a1)), 17) == 0) {
        v1 = 0;
    } else {
        a1->f0x440_64 = (uint64_t)&g_1478b4880;
        if (__builtin_expect(!!((uint8_t)sub_1428d0e40(((struct s_141b1ca40_33 *)(a1))) == 0), 1)) {
            v1 = (rdi & 0xffffffffffffff00) | 1;
        } else {
            v1 = (uint32_t)sub_1428d3b90(a1);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v1;
}

int32_t sub_1428d3ce0(struct s_1428d3ce0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3;

    sub_1428d1e20(((struct s_1428d1e20_0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_1428d0e40(((struct s_141b1ca40_33 *)(a1))) != 0), 1)) {
        sub_1428d3b90(((struct s_1405e8a60_32 *)(a1)));
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 18), 1)) {
        *(uint32_u *)a2 = a1->f0x7e0_32;
        v2 = a1->f0x7e4_32;
    } else {
        if (__builtin_expect(!!(v1 != 1), 0)) {
            v3 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
            return v3;
        }
        *(uint32_u *)a2 = 0;
        v2 = 0;
    }
    *(uint32_u *)a3 = v2;
    v3 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)));
    return v3;
}

uint64_t sub_1428d3d60(struct s_1428d0f40_0 *a1)
{
    return sub_1428d0f40(a1, 18);
}

uint64_t sub_1428d3d70(struct s_1428d3d70_0 *a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    sub_142213b60(((struct s_142213a00_0 *)(((char *)((void *)a1)) + 208)));
    sub_142213b60(((struct s_142213a00_0 *)(((char *)((void *)a1)) + 256)));
    sub_142213b60(((struct s_142213a00_0 *)(((char *)((void *)a1)) + 304)));
    sub_142213b60(((struct s_142213a00_0 *)(((char *)((void *)a1)) + 352)));
    sub_142213b60(((struct s_142213a00_0 *)(((char *)((void *)a1)) + 400)));
    sub_142213b60(((struct s_142213a00_0 *)(((char *)((void *)a1)) + 448)));
    sub_142213b60(((struct s_142213a00_0 *)(((char *)((void *)a1)) + 496)));
    sub_142213b60(((struct s_142213a00_0 *)(((char *)((void *)a1)) + 544)));
    sub_142213b60(((struct s_142213a00_0 *)(((char *)((void *)a1)) + 592)));
    sub_145873bc0(a1);
    if (a1->f0x88_64 != 0) {
        sub_1455df32c();
        a1->f0x88_64 = 0;
        a1->f0xa0_32 = 0;
        a1->f0x90_8 = 0;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)))));
}

uint64_t sub_1428d3e40(struct s_1428d3e40_0 *a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    a1->f0x90_8 = 0;
    sub_1428d3e80(a1);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8)))));
}

void sub_1428d3e80(struct s_1428d3e80_0 *a1)
{
    struct s_1459ff8f0_16 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f76f8)));
    sub_1428d3d70(a1);
    a1->f0xa0_32 = 1;
    v1 = (struct s_1459ff8f0_16 *)sub_1459ff8f0(a1, ((uint64_t)(sub_145b610c0)));
    sub_145b1c980();
    if ((int32_t)sub_1455df210(a1->f0xa8_64, ((uint64_t)(&g_1479f7830)), 0, v1) <= -1) {
        a1->f0xa0_32 = 3;
        if (v1 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f76f8))); return;
}

uint64_t sub_1428d3f10(struct s_1428d3f10_0 *a1)
{
    uint64_t v1;

    v1 = sub_140299090(((void *)(a1->f0xa8_64)));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_1428d3d70(a1);
}

uint64_t sub_1428d3f40(struct s_1428d3f40_0 *a1)
{
    uint64_t v1;

    v1 = sub_140299090(((void *)(a1->f0xa8_64)));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_1428d3e40(a1);
}

void sub_1428d3f70(struct s_1428d3f70_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_1479f75b8;
    if (v1 != 0) {
        ((fn_t)v1)(&g_1479f7560);
    }
    v2 = a1->f0x0_64;
    if (!(v2 == 0)) {
        ((fn_t)a1->f0x10_64)(&g_1479f7560, v2);
        *(uint64_u *)&g_1479f75a8 = a1->f0x8_64;
        *(uint64_u *)&g_1479f75b0 = a1->f0x10_64;
        *(uint64_u *)&g_1479f75b8 = a1->f0x18_64;
    } else {
        v3 = a1->f0x8_64;
        if (v3 == 0) {
            *(uint128_u *)&g_1479f75a8 = 0;
        } else {
            *(uint64_u *)&g_1479f7560 = v3;
            *(ptr_u *)&g_1479f75a8 = (void *)sub_1406b9e30;
            *(ptr_u *)&g_1479f75b0 = (void *)sub_145220e00;
        }
        *(uint64_u *)&g_1479f75b8 = 0;
    }
    return;
}

void sub_1428d4020(struct s_1428d4020_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_1479f7620;
    if (v1 != 0) {
        ((fn_t)v1)(&g_1479f75c0);
    }
    v2 = a1->f0x0_64;
    if (!(v2 == 0)) {
        ((fn_t)a1->f0x10_64)(&g_1479f75c0, v2);
        *(uint64_u *)&g_1479f7610 = a1->f0x8_64;
        *(uint64_u *)&g_1479f7618 = a1->f0x10_64;
        *(uint64_u *)&g_1479f7620 = a1->f0x18_64;
    } else {
        v3 = a1->f0x8_64;
        if (v3 == 0) {
            *(uint128_u *)&g_1479f7610 = 0;
        } else {
            *(uint64_u *)&g_1479f75c0 = v3;
            *(ptr_u *)&g_1479f7610 = (void *)sub_1406b9e30;
            *(ptr_u *)&g_1479f7618 = (void *)sub_145220e00;
        }
        *(uint64_u *)&g_1479f7620 = 0;
    }
    return;
}

void sub_1428d40d0(struct s_1428d40d0_0 *a1, struct s_1428d40d0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint64_u *)&g_1479f7688;
    if (v1 != 0) {
        ((fn_t)v1)(&g_1479f7630);
    }
    v2 = a1->f0x0_64;
    if (!(v2 == 0)) {
        ((fn_t)a1->f0x10_64)(&g_1479f7630, v2);
        *(uint64_u *)&g_1479f7678 = a1->f0x8_64;
        *(uint64_u *)&g_1479f7680 = a1->f0x10_64;
        *(uint64_u *)&g_1479f7688 = a1->f0x18_64;
    } else {
        v3 = a1->f0x8_64;
        if (v3 == 0) {
            *(uint128_u *)&g_1479f7678 = 0;
        } else {
            *(uint64_u *)&g_1479f7630 = v3;
            *(ptr_u *)&g_1479f7678 = (void *)sub_1459ffa20;
            *(ptr_u *)&g_1479f7680 = (void *)sub_145220e00;
        }
        *(uint64_u *)&g_1479f7688 = 0;
    }
    v4 = *(uint64_u *)&g_1479f76f0;
    if (v4 != 0) {
        ((fn_t)v4)(&g_1479f7690);
    }
    v5 = a2->f0x0_64;
    if (!(v5 == 0)) {
        ((fn_t)a2->f0x10_64)(&g_1479f7690, v5);
        *(uint64_u *)&g_1479f76e0 = a2->f0x8_64;
        *(uint64_u *)&g_1479f76e8 = a2->f0x10_64;
        *(uint64_u *)&g_1479f76f0 = a2->f0x18_64;
    } else {
        v6 = a2->f0x8_64;
        if (v6 == 0) {
            *(uint128_u *)&g_1479f76e0 = 0;
        } else {
            *(uint64_u *)&g_1479f7690 = v6;
            *(ptr_u *)&g_1479f76e0 = (void *)sub_1459ffa20;
            *(ptr_u *)&g_1479f76e8 = (void *)sub_145220e00;
        }
        *(uint64_u *)&g_1479f76f0 = 0;
    }
    return;
}

uint64_t sub_1428d4220(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 1)(a1);
    if ((uint32_t)v1 != -1) {
        return sub_145885fd0(((struct s_141b764c0_0 *)(g_1479f7858 + (int64_t)(int32_t)v1 * 2032)), ((struct s_140064f50_2 *)(((char *)(a1)) + 8)));
    }
    return v1;
}

void sub_1428d4260(struct s_1428d4260_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 == 3), 0)) {
        sub_1428d3f40(((struct s_141b764c0_0 *)(&g_1479f7858)));
        sub_1428d3f40(((struct s_141b764c0_0 *)(&g_1479f8048)));
        sub_1428d3f40(((struct s_141b764c0_0 *)(&g_1479f8838)));
        sub_1428d3f40(((struct s_141b764c0_0 *)(&g_1479f9028))); return;
    }
    if (__builtin_expect(!!(v1 == 2), 1)) {
        sub_1428d3f10(((struct s_141b764c0_0 *)(&g_1479f7858)));
        sub_1428d3f10(((struct s_141b764c0_0 *)(&g_1479f8048)));
        sub_1428d3f10(((struct s_141b764c0_0 *)(&g_1479f8838)));
        sub_1428d3f10(((struct s_141b764c0_0 *)(&g_1479f9028))); return;
    }
    return;
}

uint64_t class_1462fe5b0__vf1(uint64_t a1, struct s_1428d42f0_1 *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_38[16];

    *(uint64_u *)&local_38[8] = 0;
    v1 = sub_140613660(((struct s_1400f9e50_32 *)(local_38)), 20, 195, ((void *)(a2->f0x0_64)), a2->f0x8_32, ((uint64_t)(&g_1462fda90)), 16);
    v2 = *(ptr_u *)&local_38[8];
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int32_t class_1462fe5b0__vf2(uint64_t a1, struct s_1428d4360_1 *a2)
{
    uint32_t local_c;

    local_c = 0;
    sub_144c11810(((void *)(a2->f0x0_64)), a2->f0x8_32, &local_c);
    return local_c;
}

uint64_t class_1462fe5b0__vf3(uint64_t a1, struct s_1428d4390_1 *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_38[16];

    *(uint64_u *)&local_38[8] = 0;
    v1 = sub_1458dd360(((struct s_1400f9e50_32 *)(local_38)), 20, 195, ((void *)(a2->f0x0_64)), a2->f0x8_32, ((uint64_t)(&g_1462fda90)), 16);
    v2 = *(ptr_u *)&local_38[8];
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int8_t class_1462fe5b0::vf4(struct s_1401a3360_32 *a2)
{
    uint64_t v1;

    v1 = this->vt->vf10(this, a2->f0x8_32);
    return (uint32_t)v1 + a2->f0x8_32 < a2->f0xc_32;
}

int32_t class_1462fe5b0__vf5(uint64_t a1, struct s_1428d4420_1 *a2)
{
    uint32_t v1;
    uint32_t local_c;

    local_c = 0;
    v1 = a2->f0x8_32;
    sub_144c117e0(((void *)(a2->f0x0_64)), v1, &local_c);
    return local_c;
}

int8_t class_1462fe5b0::vf6(struct s_1401a3360_32 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2->f0x8_32;
    v2 = this->vt->vf9(this);
    return (uint32_t)v2 + v1 < a2->f0xc_32;
}

int32_t class_1462fe5b0::vf7(struct s_14001b020_1 *a2)
{
    struct class_1466fdcb0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint64_t local_20;

    sub_144c11900(&local_20);
    v1 = (struct class_1466fdcb0 *)local_20;
    v2 = sub_1428d4620(0x400000000);
    if (v2 == 0) {
        if (v1 == NULL) {
            return 0;
        }
        v3 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf1)(v1, *(uint64_u *)v2, ((char *)((void *)this)) + 8)   == 0) {
        v3 = 0;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf2)(v1, this->f0x8_64, a2->f0x0_64, a2->f0x8_32)   == 0) {
            v3 = 0;
        } else {
            v3 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf3)(v1, this->f0x8_64, a2->f0x8_32 + a2->f0x0_64);
        }
        v1->vt->vf4(v1, this->f0x8_64);
    }
    v1->vt->vf0(v1, 1);
    return v3;
}

int32_t class_1462fe5b0::vf8(struct s_14001b020_1 *a2)
{
    struct class_1466fdce0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint64_t local_20;

    sub_144c119a0(&local_20);
    v1 = (struct class_1466fdce0 *)local_20;
    v2 = sub_1428d4620(0x500000000);
    if (v2 == 0) {
        if (v1 == NULL) {
            return 0;
        }
        v3 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf1)(v1, *(uint64_u *)v2, ((char *)((void *)this)) + 16)   == 0) {
        v3 = 0;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf2)(v1, this->f0x10_64, a2->f0x0_64, a2->f0x8_32)   == 0) {
            v3 = 0;
        } else {
            v3 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf3)(v1, this->f0x10_64, a2->f0x8_32 + a2->f0x0_64);
        }
        v1->vt->vf4(v1, this->f0x10_64);
    }
    v1->vt->vf0(v1, 1);
    return v3;
}

int32_t class_1462fe5b0__vf10(uint64_t a1, uint32_t a2)
{
    return 16 - (a2 & 0xf);
}

int32_t class_1462fe5b0::vf11()
{
    uint64_t v1;
    uint32_t v2;

    v1 = this->vt->vf10(this, 0);
    v2 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf9)(this)   + (uint32_t)v1;
    return v2;
}

uint64_t sub_1428d4620(uint64_t a1)
{
    sub_145b55b10();
    return sub_140575b40(((struct s_140575b40_0 *)(&g_147bdc018)), a1);
}

void sub_1428d4650(void)
{
    uint64_t v1;

    sub_1428ce690(((struct s_140003fc0_0 *)(&g_147bdc030)));
    v1 = *(uint64_u *)&g_147bdc038;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147bdc038 = 0;
    return;
}

void sub_1428d4690(void)
{
    sub_145873b50(((struct s_141b764c0_0 *)(&g_1479f7858)));
    sub_145873b50(((struct s_141b764c0_0 *)(&g_1479f8048)));
    sub_145873b50(((struct s_141b764c0_0 *)(&g_1479f8838)));
    sub_145873b50(((struct s_141b764c0_0 *)(&g_1479f9028)));
    sub_145873b50(((struct s_141b764c0_0 *)(&g_1479f9818)));
    sub_1422193b0(((struct s_1422193b0_0 *)(&g_1479fa008)));
    *(uint128_u *)&g_1479fa008 = 0;
    sub_145c8f5f0(((struct s_1419c5fc0_1 *)(&g_1479fa030)));
    *(uint128_u *)&g_1479fa030 = 0;
    return;
}

int32_t sub_1428d4710(int32_t a1)
{
    return sub_1428d10c0(((struct s_1428d10c0_0 *)(g_1479f7858 + (int64_t)a1 * 2032)));
}

int32_t sub_1428d4730(int32_t a1)
{
    return sub_1428d19b0(((struct s_1428d10c0_0 *)(g_1479f7858 + (int64_t)a1 * 2032)));
}

int32_t sub_1428d4750(int32_t a1, void *a2)
{
    return sub_1428d1dc0(((struct s_1428d1130_0 *)(g_1479f7858 + (int64_t)a1 * 2032)), a2);
}

uint64_t sub_1428d4770(int32_t a1)
{
    return sub_1428d1e60(((struct s_1428d0f40_0 *)(g_1479f7858 + (int64_t)a1 * 2032)));
}

int32_t sub_1428d4790(int32_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    return sub_1428d2630(((struct s_1428d2630_0 *)(g_1479f7858 + (int64_t)a1 * 2032)), a2, a3, a4);
}

int32_t sub_1428d47b0(int32_t a1, void *a2)
{
    return sub_1428d27f0(((struct s_1428d2770_0 *)(g_1479f7858 + (int64_t)a1 * 2032)), a2);
}

uint64_t sub_1428d47d0(int32_t a1)
{
    return sub_1428d2850(((struct s_1428d0f40_0 *)(g_1479f7858 + (int64_t)a1 * 2032)));
}

int32_t sub_1428d47f0(int32_t a1, uint32_t a2)
{
    return sub_1428d2a00(((struct s_140a64c20_32 *)(g_1479f7858 + (int64_t)a1 * 2032)), a2);
}

int32_t sub_1428d4810(int32_t a1, void *a2)
{
    return sub_1428d2a60(((struct s_1428d2980_0 *)(g_1479f7858 + (int64_t)a1 * 2032)), a2);
}

uint64_t sub_1428d4830(int32_t a1)
{
    return sub_1428d2ad0(((struct s_1428d0f40_0 *)(g_1479f7858 + (int64_t)a1 * 2032)));
}

int32_t sub_1428d4850(int32_t a1, uint64_t a2)
{
    return sub_1428d2ae0(((struct s_1428d2ae0_0 *)(g_1479f7858 + (int64_t)a1 * 2032)), a2);
}

int32_t sub_1428d4870(int32_t a1, void *a2)
{
    return sub_1428d3110(((struct s_1428d2c80_0 *)(g_1479f7858 + (int64_t)a1 * 2032)), a2);
}

uint64_t sub_1428d4890(int32_t a1)
{
    return sub_1428d3190(((struct s_1428d0f40_0 *)(g_1479f7858 + (int64_t)a1 * 2032)));
}

int32_t sub_1428d48b0(int32_t a1)
{
    return sub_1428d31a0(((struct s_140239c10_0 *)(g_1479f7858 + (int64_t)a1 * 2032)));
}

int32_t sub_1428d48d0(int32_t a1, void *a2)
{
    return sub_1428d3260(((struct s_1428d30a0_0 *)(g_1479f7858 + (int64_t)a1 * 2032)), a2);
}

uint64_t sub_1428d48f0(int32_t a1)
{
    return sub_1428d3300(((struct s_1428d0f40_0 *)(g_1479f7858 + (int64_t)a1 * 2032)));
}

int32_t sub_1428d4910(int32_t a1, void *a2, uint32_t a3)
{
    return sub_1428d31d0(((struct s_140239c10_0 *)(g_1479f7858 + (int64_t)a1 * 2032)), a2, a3);
}

int32_t sub_1428d4930(int32_t a1, void *a2)
{
    return sub_1428d3270(((struct s_1428d30a0_0 *)(g_1479f7858 + (int64_t)a1 * 2032)), a2);
}

int32_t sub_1428d4950(int32_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    return sub_1428d3310(((struct s_1428d3310_0 *)(g_1479f7858 + (int64_t)a1 * 2032)), ((uint64_t)(a2)), a3, a4);
}

int32_t sub_1428d4970(int32_t a1, void *a2, void *a3)
{
    return sub_1428d36d0(((struct s_1428d3310_0 *)(g_1479f7858 + (int64_t)a1 * 2032)), a2, a3);
}

uint64_t sub_1428d4990(int32_t a1)
{
    return sub_1428d3740(((struct s_1428d0f40_0 *)(g_1479f7858 + (int64_t)a1 * 2032)));
}

int32_t sub_1428d49b0(int32_t a1, uint64_t a2, uint32_t a3)
{
    return sub_1428d3750(((struct s_140239c10_0 *)(g_1479f7858 + (int64_t)a1 * 2032)), a2, a3);
}

int32_t sub_1428d49d0(int32_t a1, void *a2)
{
    return sub_1428d38f0(((struct s_1428d30a0_0 *)(g_1479f7858 + (int64_t)a1 * 2032)), a2);
}

uint64_t sub_1428d49f0(int32_t a1)
{
    return sub_1428d3900(((struct s_1428d0f40_0 *)(g_1479f7858 + (int64_t)a1 * 2032)));
}

int32_t sub_1428d4a10(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    return sub_1428d3790(((struct s_140239c10_0 *)(g_1479f7858 + (int64_t)a1 * 2032)), a2, a3, a4, a5);
}

int32_t sub_1428d4a30(int32_t a1, void *a2)
{
    return sub_1428d3840(((struct s_1428d30a0_0 *)(g_1479f7858 + (int64_t)a1 * 2032)), a2);
}

int32_t sub_1428d4a50(int32_t a1, uint64_t a2)
{
    return sub_1428d3910(((struct s_141b764c0_0 *)(g_1479f7858 + (int64_t)a1 * 2032)), a2);
}

int32_t sub_1428d4a70(int32_t a1)
{
    return sub_1428d3b10(((struct s_141b764c0_0 *)(g_1479f7858 + (int64_t)a1 * 2032)));
}

uint64_t sub_1428d4a90(int32_t a1)
{
    return sub_1428d3b80(((struct s_1428d0f40_0 *)(g_1479f7858 + (int64_t)a1 * 2032)));
}

void sub_1428d4ab0(int32_t a1)
{
    *(uint32_u *)(g_1479f7858 + (int64_t)a1 * 2032) = 0;
    return;
}

int32_t sub_1428d4ad0(int32_t a1, void *a2)
{
    return sub_1428d2fc0(((struct s_1428d2fc0_0 *)(g_1479f7858 + (int64_t)a1 * 2032)), ((uint64_t)(a2)));
}

int32_t sub_1428d4af0(int32_t a1, void *a2)
{
    return sub_1428d3030(((struct s_1428d2f40_0 *)(g_1479f7858 + (int64_t)a1 * 2032)), a2);
}

uint64_t sub_1428d4b10(int32_t a1)
{
    return sub_1428d0f40(((struct s_1428d0f40_0 *)(g_1479f7858 + (int64_t)a1 * 2032)), 16);
}

int32_t sub_1428d4b30(int32_t a1)
{
    return sub_1428d3c70(((struct s_1405e8a60_32 *)(g_1479f7858 + (int64_t)a1 * 2032)));
}

int32_t sub_1428d4b50(int32_t a1, void *a2, void *a3)
{
    return sub_1428d3ce0(((struct s_1428d3ce0_0 *)(g_1479f7858 + (int64_t)a1 * 2032)), a2, a3);
}

uint64_t sub_1428d4b70(int32_t a1)
{
    return sub_1428d3d60(((struct s_1428d0f40_0 *)(g_1479f7858 + (int64_t)a1 * 2032)));
}
