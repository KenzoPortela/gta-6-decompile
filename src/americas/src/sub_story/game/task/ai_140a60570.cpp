#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400580f0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/task/ai_1407d1750.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/peds/peds_140e80f50.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/task/ai_141a20850.h"
#include "americas/src/sub_story/game/task/ai_141fbf6a0.h"
#include "americas/src/sub_story/game/task/ai_141fc1510.h"
#include "americas/src/sub_story/game/task/ai_141fc1630.h"
#include "americas/src/sub_story/game/task/ai_141fc1780.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/script/script_142ab21f0.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/task/ai_142d51910.h"
#include "americas/src/sub_story/game/peds/peds_14399a430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/control/control_144fc52b0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/physics/physics_145454420.h"
#include "americas/src/sub_story/game/task/ai_1456ea040.h"

int32_t sub_140a60570(struct s_140a60570_0 *a1, struct s_140a60570_1 *a2, struct s_140a60cd0_1 *a3)
{
    uint32_t v1, v3, v5, v6, v8, v10, v18, v19, v22;
    struct s_140a60570_32 *v2;
    struct s_140a60570_39 *v4;
    void *v7, *v13, *v23;
    struct s_140a60570_41 *v9;
    struct s_140a60570_42 *v11;
    uint64_t v12, v24, v25, v26, v27, v28;
    struct s_140a60570_33 *v14;
    uint8_t v15, v16, v20;
    struct s_140a60570_40 *v17;
    struct s_140a60570_34 *v21;
    struct s_140a60570_35 *v29;
    struct s_140a60570_36 *v30;
    struct s_140a60570_37 *v31;
    struct s_140a60570_38 *v32;
    uint8_t local_7c8[228];
    uint8_t local_6a8[20];
    uint8_t local_5f8[228];
    uint8_t local_4d8[184];
    uint8_t local_408[228];
    uint8_t local_2e8[176];
    uint8_t local_238[228];
    uint8_t local_118[193];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140a60570_32 *)sub_145226dc0(v1);
    if (((v2 == NULL) | ((uint8_t)sub_144e238f0(v1) ^ 1)) == 0) {
        if ((uint8_t)sub_144fc52b0(v1, 2) != 0) {
            v3 = v2->f0x660_32;
            if (v3 != 0x1ffff) {
                v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v5 = v3 & 0x1ffff;
                v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                if ((~v6 & v4->f0x30_32) == 0) {
                    if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                        v7 = (void *)v4->f0x0_64;
                        if (v7 != NULL) {
                            return sub_142d517e0(((struct s_1400016d0_33 *)(((char *)(v7)) + v5 * v4->f0x8_32)), a1);
                        }
                    }
                }
            }
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b98)));
    v8 = a1->f0x9c_32;
    if ((uint8_t)sub_144e72530(v8) != 0) {
        if ((uint8_t)sub_144ed25d0(v8) != 0) {
            v9 = (struct s_140a60570_41 *)sub_144fc0920(v8);
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v11 = (struct s_140a60570_42 *)sub_140113b30(v9->f0x14_32, ((void *)(v9->f0x18_64)));
                if (v11 == NULL) {
                    v10 = 0;
                } else {
                    v12 = sub_144e238f0(v11->f0x9c_32);
                    if ((void *)v11 == a2 || (uint8_t)v12 == 0) {
                        v10 = 0;
                    } else if ((uint8_t)sub_142d51910(a1) == 0) {
                        v10 = 0;
                    } else {
                        sub_142d4e7f0(v11, a1);
                        v10 = 0;
                    }
                }
            }
        } else {
            v10 = 0;
        }
    } else {
        v13 = (void *)sub_140a60af0(a1, 0);
        if (v13 == NULL) {
            v10 = 0;
        } else {
            if ((uint8_t)sub_1407d1880(a1->f0x9c_32, 1) == 0) {
                v10 = 0;
            } else {
                v14 = (struct s_140a60570_33 *)sub_140a60b10(a1, 0, ((void *)(__noarg)), __noarg);
                if (v14 != NULL) {
                    sub_1407d1e30(((struct class_1466e56c0 *)(local_7c8)));
                    v15 = (uint8_t)sub_144e238f0(a1->f0x9c_32);
                    if (v15 != 0) {
                        *(uint32_u *)&local_6a8[16] = 0xf3baacac;
                        v16 = v14->f0x30_8;
                        v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
                        v18 = (uint32_t)(((uint64_t)v14 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                        *(uint32_u *)&local_7c8[56] = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
                    }
                    if (a2 == NULL) {
                        v19 = 0x1ffff;
                    } else {
                        v20 = a2->f0x30_8;
                        v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3))));
                        v22 = (uint32_t)(((uint64_t)a2 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
                        v19 = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
                    }
                    *(uint32_u *)&local_7c8[60] = v19;
                    if (a3 == NULL) {
                        v10 = (uint32_t)sub_140e80f50(v13, local_7c8)   - 75 < 5;
                    } else {
                        sub_1407d1e30(((struct class_1466e56c0 *)(local_408)));
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 14))(v13, a3, local_408)   == 0) {
                            v10 = 0;
                        } else {
                            v23 = (void *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
                            if (v23 == NULL) {
                                v10 = 0;
                            } else {
                                sub_141a20850(((struct s_141a20850_0 *)(local_5f8)), ((struct s_1408b1e60_1 *)(local_408)));
                                *(ptr_u *)&local_4d8[176] = a1;
                                sub_141a20850(((struct s_141a20850_0 *)(local_238)), ((struct s_1408b1e60_1 *)(local_7c8)));
                                *(ptr_u *)&local_118[176] = a1;
                                *(uint32_u *)&local_118[184] = 500;
                                *(uint8_t *)&local_118[192] = 0;
                                VCALL(v23, 2)(v23, local_5f8);
                                VCALL(v23, 2)(v23, local_238);
                                v10 = (uint32_t)sub_140364880(((struct class_146627d10 *)(((char *)(v23)) + 16))) != 0;
                                sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
                                if (*(uint16_u *)&local_238[226] != 0) {
                                    v24 = *(uint64_u *)&local_238[216];
                                    if (v24 != 0) {
                                        sub_144d9c130(v24);
                                    }
                                }
                                sub_1403c9020(((struct s_140008d40_0 *)(local_4d8)));
                                if (*(uint16_u *)&local_5f8[226] != 0) {
                                    v25 = *(uint64_u *)&local_5f8[216];
                                    if (v25 != 0) {
                                        sub_144d9c130(v25);
                                    }
                                }
                            }
                        }
                        sub_1403c9020(((struct s_140008d40_0 *)(local_2e8)));
                        if (*(uint16_u *)&local_408[226] != 0) {
                            v26 = *(uint64_u *)&local_408[216];
                            if (v26 != 0) {
                                sub_144d9c130(v26);
                            }
                        }
                    }
                    sub_1403c9020(((struct s_140008d40_0 *)(local_6a8)));
                    if (*(uint16_u *)&local_7c8[226] != 0) {
                        v27 = *(uint64_u *)&local_7c8[216];
                        if (v27 != 0) {
                            sub_144d9c130(v27);
                        }
                    }
                    if ((v15 & (uint8_t)v10) == 1) {
                        v28 = *(uint64_u *)&g_146df5b88;
                        *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
                    }
                } else {
                    v10 = 0;
                }
            }
            if ((uint8_t)sub_144ef6160(a1) != 0) {
                v29 = (struct s_140a60570_35 *)sub_1451e6790(a1->f0x9c_32);
                if (v29 != NULL) {
                    sub_14146d8a0(((struct s_140160640_32 *)(v29->f0x10_64)), ((struct s_140001830_35 *)(local_5f8)));
                    v30 = (struct s_140a60570_36 *)sub_141460980(a1->f0x9c_32);
                    if (v30 != NULL) {
                        v31 = (struct s_140a60570_37 *)sub_144fce000(v30->f0x14_32);
                        if (v31 != NULL) {
                            v32 = (struct s_140a60570_38 *)sub_144fcdfb0(v31->f0x88_32);
                            if (v32 != NULL && a2 != NULL) {
                                if (v32->f0x2b58_32 == 1 && a2->f0x30_8 == 3) {
                                    sub_140019da0(*(uint32_u *)&local_5f8[4], local_238);
                                    if ((uint8_t)sub_140a611b0(v32->f0x2a78_32, v32->f0xb170_32, a2, *(uint32_u *)local_238) != 0) {
                                        sub_14195f600(v30->f0x14_32, 55, 0);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (a3 != NULL && (uint8_t)v10 == 0) {
        sub_140a60cd0(a1, a3);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)));
    return v10;
}

void *sub_140a60af0(struct s_140a60be0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_140a60be0(a1, a2);
    return (void *)(v1 != 0 ? v1 + 104 : v1);
}

void *sub_140a60b10(struct s_144fe0120_0 *a1, uint8_t a2, void *a3, uint64_t a4)
{
    struct s_144fe0120_1 *v1;
    uint32_t v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;
    uint16_t local_50;
    uint8_t local_48[30];

    if (a2 != 0) {
        v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        if (v1 != NULL && (void *)v1 != a1) {
            if ((uint8_t)sub_144fe0120(a1, v1, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                return (void *)v1;
            }
        }
    }
    v2 = *(uint32_u *)&g_14a94b59c;
    *(ptr_u *)local_48 = a1;
    local_50 = (uint16_t)sub_1450caf90(a1, local_48);
    *(uint64_u *)&local_48[16] = 0;
    *(uint32_u *)&local_48[24] = v2;
    *(uint8_t *)&local_48[29] = *(uint8_t *)&local_48[29] & 0xf0;
    *(uint8_t *)&local_48[28] = 64;
    v1 = (struct s_144fe0120_1 *)sub_145454420(((struct s_145454420_0 *)(&local_50)));
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_48[16]));
    if (v3 != NULL) {
        sub_1452e2b10(v3, *(uint16_u *)&local_48[8]);
    }
    *(uint64_u *)&local_48[16] = 0;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_48));
    if (v4 == NULL) {
        return (void *)v1;
    }
    sub_1452e2b10(v4, local_50);
    return (void *)v1;
}

uint64_t sub_140a60be0(struct s_140a60be0_0 *a1, uint8_t a2)
{
    void *v1;
    uint64_t v2;
    struct s_1404cc440_0 *v3;

    if ((a2 & 8) != 0) {
        if (sub_144dd30d0(a1->f0x9c_32) == 0) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 0x20009, 1, 1, 1, 0, 5);
        }
    }
    if ((uint8_t)sub_144fb28c0(a1->f0x9c_32) == 0) {
        return 0;
    }
    if (sub_1453df200(a1->f0x30_8) == 0) {
        return 0;
    }
    v1 = (void *)a1->f0x0_64;
    if ((a2 & 6) != 0) {
        v2 = VTCALL(v1, 44)(a1);
    } else {
        v2 = VTCALL(v1, 45)(a1, 1);
    }
    if (v2 != 0) {
        v3 = (struct s_1404cc440_0 *)VCALL(v2, 44)(v2);
        if ((a2 & 2) != 0) {
            return ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(v3)), 0xe41402ca)));
        }
        return ((uint64_t)(sub_1452cd000(v3, 0xe41402ca)));
    }
    return 0;
}

void sub_140a60cd0(struct s_140a60cd0_0 *a1, struct s_140a60cd0_1 *a2)
{
    uint8_t v1, v3;
    uint32_t v2, v6, v7, v13, v14;
    struct s_1407e3090_0 *v4;
    struct s_140a60cd0_35 *v5;
    uint64_t v8, v9, v10, v11;
    struct s_140a60cd0_34 *v12;
    struct s_140a60cd0_33 *v15;
    uint8_t local_4c[12];
    uint64_t local_40;

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        v1 = a1->f0x30_8;
        v2 = a2->f0x1c_32;
        v3 = a2->f0x20_8;
        v4 = (struct s_1407e3090_0 *)sub_1453df200(v1);
        if (v3 != 0 || v2 == 17) {
            if (v4 == NULL) {
                return;
            }
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
            v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            local_40 = (uint64_t)local_4c;
            *(uint32_u *)&local_4c[4] = (((uint32_t)v1 & 0x1f) << 17) | v6 | ((v7 << 5) & 0xffc00000);
            *(uint32_u *)&local_4c[8] = 0;
            v8 = (uint64_t)sub_14399a430;
            v9 = (uint64_t)&local_40;
            v10 = (uint64_t)sub_140ac0700;
            v11 = (uint64_t)sub_140004380;
        } else {
            if (v4 == NULL) {
                return;
            }
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
            v13 = (uint32_t)(((uint64_t)a1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            local_40 = (uint64_t)local_4c;
            *(uint32_u *)&local_4c[4] = (((uint32_t)v1 & 0x1f) << 17) | v13 | ((v14 << 5) & 0xffc00000);
            *(uint32_u *)&local_4c[8] = 0;
            v8 = (uint64_t)sub_142ab21f0;
            v9 = (uint64_t)&local_40;
            v10 = (uint64_t)sub_140ac0700;
            v11 = (uint64_t)sub_140004380;
        }
        *(uint64_u *)(v9 + 8) = v8;
        *(uint64_u *)(v9 + 16) = v10;
        *(uint64_u *)(v9 + 24) = v11;
        sub_1407e3090(v4, a1, 0xe61709e7, ((void *)(v9)));
    } else {
        v15 = (struct s_140a60cd0_33 *)sub_140a60af0(a1, 0);
        if (v15 == NULL) {
            return;
        }
        if ((uint8_t)sub_140a60e80(((struct s_1400535c0_34 *)(v15)), a2)   == 0 && (v15->f0x4a_8 & 4) == 0 && a2->f0x1c_32 != 2 && (a2->f0x23_8 & 1) != 0) {
            sub_1456ea040(((struct s_14098f600_0 *)(*(uint64_u *)&g_14ab739c0)), a1, 3); return;
        }
    }
    return;
}

int32_t sub_140a60e80(struct s_140a60e80_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t local_1e8[228];
    uint8_t local_c8[176];

    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    v1 = VCALL(a1, 14)(a1, a2, local_1e8);
    if ((uint8_t)v1 != 0) {
        sub_141799880(((struct class_14631d910 *)(a1)), ((struct s_141799880_1 *)(local_1e8)));
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v2 = *(uint64_u *)&local_1e8[216];
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    return v1;
}

int32_t class_14631d910::vf14(struct s_140a60f00_1 *a2, struct s_140a60f00_2 *a3)
{
    struct s_145213ad0_0 *v1;
    uint128_t v2;
    uint32_t v3, v12, v15, v16, v19;
    struct s_1450caf90_0 *v4;
    struct s_140a60f00_32 *v5;
    void *v6;
    uint64_t v7, v11;
    struct s_140a60f00_33 *v8;
    struct s_140a60f00_34 *v9;
    float v10;
    struct s_140a60f00_36 *v13;
    struct s_140a60f00_35 *v14;
    uint8_t v17;
    struct s_140a60f00_37 *v18;
    uint32_t local_84;
    uint16_t local_80;
    uint8_t local_78[41];

    v1 = (struct s_145213ad0_0 *)sub_145213ad0(((struct s_1400016d0_33 *)(this->f0x40_64)));
    if (v1 == NULL) {
        return 0;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_141fbf6a0)(this,   &v2);
    v3 = (*(uint32_u *)&g_14ab75da8 & 4) >> 2;
    if ((uint8_t)sub_142aa9650(this, ((struct s_142aa9650_1 *)(a2)), v2, v3) == 0) {
        return 0;
    }
    v4 = (struct s_1450caf90_0 *)a2->f0x8_64;
    *(ptr_u *)local_78 = v4;
    if (v4 != NULL) {
        local_80 = (uint16_t)sub_1450caf90(v4, local_78);
    }
    *(uint8_t *)&local_78[40] = a2->f0x30_8;
    *(v256_u *)&local_78[8] = *(v256_u *)(((char *)((void *)a2)) + 16);
    sub_141fc1510(this, ((struct s_141fc1510_1 *)(&local_80)));
    v5 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if ((uint8_t)sub_141fc1630(((struct s_1400016d0_33 *)(this->f0x40_64)), ((struct s_141fc1630_1 *)(&local_80)), v2, (uint8_t)v3) != 0) {
        *(uint8_t *)&local_78[26] = 1;
        a3->f0x104_8 = 0;
        v6 = (void *)sub_144e76200();
        v7 = VCALL(v6, 16)(v6, 1, 0);
        if (v5 != NULL && (uint8_t)v7 != 0) {
            v8 = (struct s_140a60f00_33 *)sub_144da6540(v5->f0x9c_32);
            if (v8 != NULL) {
                v9 = (struct s_140a60f00_34 *)v8->f0x10c8_64;
                if (v9 != NULL && (uint64_t)v1 == v9->f0x1778_64) {
                    v10 = *(float_u *)(g_147bc84e0 + ((uint64_t)*(uint8_t *)&g_147bc84ec << 2));
                    if (v10 >= 0.0f) {
                        a3->f0x160_32 = f32_to_i64_trunc(v10);
                    }
                }
            }
        }
    }
    v11 = sub_141fc1780(((struct s_1400016d0_33 *)(this->f0x40_64)), ((struct s_141fc1780_1 *)(&local_80)), (uint8_t)v3);
    v12 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v11 != 0);
    if ((uint32_t)v11 == 0) {
        v13 = ((struct s_14003d350_38 *)(*(ptr_u *)local_78));
    } else {
        sub_142aa98f0(((struct s_1400016d0_33 *)(this->f0x40_64)), &local_84, ((struct s_142aa98f0_2 *)(&local_80)), (uint32_t)v11, (uint32_t)v2);
        a3->f0x130_32 = local_84;
        a3->f0xa0_64 = *(uint64_u *)&local_78[16];
        v14 = ((struct s_140051d40_34 *)(*(ptr_u *)local_78));
        if (v14 != NULL && v14->f0x30_8 == 3) {
            if ((uint8_t)sub_144da28f0(v14->f0x9c_32) != 0) {
                a3->f0x94_32 = 1;
            }
        }
        if ((uint8_t)sub_145073a20() != 0) {
            v15 = 2;
        } else {
            v15 = (uint32_t)(uint8_t)sub_1450224c0((__clobbered_rcx & 0xffffffffffffff00) | this->f0x4a_8) + 1;
        }
        a3->f0xa8_32 = v15;
        a3->f0x1a1_8 = *(uint8_t *)&local_78[37];
        a3->f0x19a_8 = *(uint8_t *)&local_78[32];
        a3->f0x19b_8 = *(uint8_t *)&local_78[33];
        a3->f0xb4_32 = v11;
        v13 = ((struct s_14003d350_38 *)(*(ptr_u *)local_78));
        if (v13 == NULL) {
            v16 = 0x1ffff;
        } else {
            v17 = v13->f0x30_8;
            v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
            v19 = (uint32_t)(((uint64_t)v13 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
            v16 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
        }
        a3->f0x38_32 = v16;
        if (*(uint8_t *)&local_78[40] == 1) {
            a3->f0x1a_8 = 1;
        }
    }
    if (v13 == NULL) {
        return v12;
    }
    sub_1452e2b10(((struct s_1400016d0_33 *)(v13)), local_80);
    return v12;
}

int8_t sub_140a611b0(uint32_t a1, uint32_t a2, struct s_144ef6160_0 *a3, uint32_t a4)
{
    struct s_140a611b0_32 *v1;
    struct s_140a611b0_33 *v2;
    uint64_t v3;

    v1 = (struct s_140a611b0_32 *)sub_1451ad2b0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140a611b0_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x5ed8_8 == 0) {
        if ((uint8_t)sub_140a61210(a2) == 0) {
            if ((uint8_t)sub_1407d45a0(a4) == 0) {
                v3 = sub_144ef6160(a3);
                return (uint8_t)v3 ^ 1;
            }
        }
    }
    return 0;
}

int8_t sub_140a61210(uint32_t a1)
{
    uint64_t v1;
    bool v2;

    v1 = sub_144fd53c0();
    v2 = (uint32_t)sub_144dc06d0(a1, (uint32_t)v1) - 0x61a9 < 0x240c2257;
    return v2;
}
