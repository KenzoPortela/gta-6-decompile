#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144720830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140394fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/game/task/ai_1409df480.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_140a42650.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/network/network_141212e60.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/task/ai_14139f790.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/stats/stats_1418b5bc0.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/system/system_141b59d80.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5a870.h"
#include "americas/src/sub_story/game/peds/peds_141b5a9c0.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/frontend/frontend_14210e7c0.h"
#include "americas/src/sub_story/game/physics/physics_142db4fd0.h"
#include "americas/src/sub_story/game/text/text_142e8c890.h"
#include "americas/src/sub_story/game/task/ai_1434f13b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/peds/peds_143a66120.h"
#include "americas/src/sub_story/game/peds/peds_143a661f0.h"
#include "americas/src/sub_story/game/task/ai_143b7e0b0.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/system/system_1443c0120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_145270d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"
#include "americas/src/sub_story/game/physics/physics_145454420.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145863e40.h"
#include "americas/src/sub_story/game/network/network_145864120.h"

void sub_144720830(struct class_14666e750 *a1)
{
    uint64_t v1;
    uint8_t local_9;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    local_9 = 0;
    v1 = sub_1447228c0(a1, &local_9);
    sub_141b5a870(a1, (uint32_t)v1);
    if (a1->f0x170_8 != 0) {
        a1->f0x170_8 = 0;
    }
    if (local_9 == 1) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
    }
    sub_144ecf9b0(); return;
}

void sub_144720880(struct class_14666e750 *a1)
{
    struct s_144720880_32 *v1;
    struct s_144720880_33 *v2;
    struct s_144720880_34 *v3;
    uint32_t v4, v13, v16, v17, v26, v27, v28, v31, v32, v35, v36, v38, v42, v43, v46, v49;
    struct s_144720880_35 *v5;
    uint64_t v6, v14, v19, v24, v29, v33, v39, v41;
    struct s_144ef62d0_0 *v7;
    struct s_144ef62d0_0 *v8;
    uint8_t v9, v44;
    struct s_145454950_0 *v10;
    void *v11, *v12, *v18, *v37;
    struct s_144720880_36 *v15;
    struct s_144720880_39 *v20;
    struct s_144720880_40 *v21;
    uint16_t v22;
    int32_t v23;
    struct s_144720880_41 *v25;
    struct s_144720880_42 *v30;
    struct s_144720880_43 *v34;
    struct s_144720880_45 *v40;
    struct s_144720880_38 *v45;
    struct s_144720880_37 *v47;
    struct s_144ef62d0_0 *v48;
    uint8_t local_264[4];
    uint64_t local_260;
    uint8_t local_258[392];

    v1 = (struct s_144720880_32 *)a1->f0x10_64;
    v2 = (struct s_144720880_33 *)sub_1409df570(v1, 0, 1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144720880_34 *)sub_144eb3780(v2->f0x9c_32);
    if (v3 == NULL) {
        v4 = (uint32_t)sub_14096c700(v2);
    } else {
        v5 = (struct s_144720880_35 *)sub_144eb37f0(((char *)((void *)v3)) + 64);
        if (v5 == NULL) {
            v5 = (struct s_144720880_35 *)sub_14503f300(((struct s_1404e0980_0 *)(((char *)((void *)v3)) + 64)), (uint32_t)(int8_t)v3->f0x40_8);
            v6 = sub_140a42650(((struct s_1404e0980_0 *)(((char *)((void *)v3)) + 64)), v1);
            if (v5 == NULL) {
                v4 = (uint32_t)sub_14096c700(v2);
                goto L_b20;
            }
        } else {
            v7 = (struct s_144ef62d0_0 *)sub_144e59150(v5->f0x9c_32);
            if ((uint8_t)sub_144ef62d0(v7, 0) == 0) {
                return;
            }
            v6 = sub_140a42650(((struct s_1404e0980_0 *)(((char *)((void *)v3)) + 64)), v1);
        }
        v4 = v6;
        v8 = (struct s_144ef62d0_0 *)sub_144e59150(v5->f0x9c_32);
        if ((uint8_t)sub_144ef62d0(v8, 0) == 0) {
            v9 = (uint8_t)sub_1451edeb0(v3->f0x8_64, 1);
            v10 = (struct s_145454950_0 *)sub_144f20050(v1->f0x9c_32);
            if (v10 == NULL) {
                v4 = (int8_t)v3->f0x40_8;
            } else {
                sub_145454950(v10, ((struct s_140cac2c0_32 *)(local_258)));
                v11 = *(ptr_u *)&local_258[8];
                v12 = *(ptr_u *)&local_258[16];
                if (v11 == v12) {
                    v4 = (int8_t)v3->f0x40_8;
                } else {
                    do {
                        v13 = *(uint32_u *)v11;
                        v14 = (uint64_t)v13 & 0x1ffff;
                        if (v14 == 0x1ffff) goto continue_b18;
                        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                        if (v15 == NULL) goto continue_b18;
                        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                        if (((v16 >> 17) & 0x3ff) != v13 >> 22) goto continue_b18;
                        v17 = v15->f0x30_32;
                        if ((v16 & v17) != v17) goto continue_b18;
                        v18 = (void *)v15->f0x0_64;
                        if (v18 == NULL) goto continue_b18;
                        v19 = (uint32_t)v14 * v15->f0x8_32;
                        *(ptr_u *)local_258 = v11;
                        *(uint32_u *)local_264 = 0x1ff01;
                        v20 = ((struct s_140001440_32 *)(((char *)(v18)) + v19));
                        for (;;) {
                            v21 = (struct s_144720880_40 *)sub_144da10f0(v20->f0x9c_32);
                            if (v21 == NULL) {
                                v22 = 1297;
                            } else if ((v21->f0x3c3_8 & 0x20) == 0) {
                                v22 = 1297;
                            } else {
                                v23 = v21->f0x3b8_32;
                                if (v23 < 1) {
                                    v22 = 1297;
                                } else {
                                    v24 = 0;
                                    for (;;) {
                                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v21)) + (v24 << 2) + 850) << 16 == 0x9d0000) break;
                                        v24 = v24 + 1;
                                        if (__builtin_expect(!!((uint64_t)v23 == v24), 0)) {
                                            v22 = 1297;
                                            goto L_b50;
                                        }
                                    }
                                    v25 = (struct s_144720880_41 *)sub_144f3ea40(((struct class_146628a10 *)(v21->f0x650_64)), 157);
                                    if (v25 == NULL) {
                                        v22 = 1297;
                                    } else {
                                        v26 = v25->f0x140_32;
                                        local_260 = (uint64_t)v25;
                                        if (((uint64_t)(sub_1411d14d0(v26))) == (uint64_t)v2) {
                                            v27 = *(uint32_u *)(local_260 + 392);
                                            if (v27 == 0) {
                                                *(uint32_u *)local_264 = 0;
                                                v22 = 1297;
                                            } else {
                                                v22 = 1297;
                                                v9 = v9 & (v27 != 1);
                                            }
                                        } else {
                                            v22 = 1297;
                                        }
                                    }
                                }
                            }
                        L_b50:
                            v11 = ((char *)(v11)) + 4;
                            for (;;) {
                                if (v11 != v12) {
                                    v28 = *(uint32_u *)v11;
                                    v29 = (uint64_t)v28 & 0x1ffff;
                                    if (v29 != 0x1ffff) {
                                        v30 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(lshr32(v28, (uint8_t)v22) & (shl32(1, (uint8_t)(v22 >> 8)) - 1)) << 3))));
                                        if (v30 != NULL) {
                                            v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
                                            if (((v31 >> 17) & 0x3ff) == v28 >> 22) {
                                                v32 = v30->f0x30_32;
                                                if ((v31 & v32) != v32) {
                                                    v33 = 0;
                                                    goto continue_b58;
                                                }
                                                v33 = v30->f0x8_32 * (uint32_t)v29 + v30->f0x0_64;
                                                goto continue_b58;
                                            }
                                        }
                                    }
                                    v33 = 0;
                                    goto continue_b58;
                                }
                            L_b69:
                                if ((*(uint8_t *)local_264 & 1) != 0) {
                                    v4 = (int8_t)v3->f0x40_8;
                                    goto L_b20;
                                }
                                if ((v9 & 1) != 0) {
                                    v4 = 1;
                                    goto L_b20;
                                }
                                return;
                            continue_b58:
                                if (v33 == 0) {
                                    v11 = ((char *)(v11)) + 4;
                                } else {
                                    break;
                                }
                            }
                            if ((uint32_t)v29 == 0x1ffff) goto L_b69;
                            v34 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(lshr32(v28, (uint8_t)v22) & (shl32(1, (uint8_t)(v22 >> 8)) - 1)) << 3))));
                            if (v34 == NULL) goto L_b69;
                            v35 = *(uint32_u *)(v34->f0x28_64 + (v29 << 2));
                            if (((v35 >> 17) & 0x3ff) != v28 >> 22) goto L_b69;
                            v36 = v34->f0x30_32;
                            if ((v35 & v36) != v36) goto L_b69;
                            v37 = (void *)v34->f0x0_64;
                            if (v37 == NULL) goto L_b69;
                            if ((((uint8_t)*(uint32_u *)local_264 | v9) & 1) == 0) goto L_b69;
                            v20 = ((struct s_140001440_32 *)(((char *)(v37)) + v34->f0x8_32 * (uint32_t)v29));
                        }
                    continue_b18:
                        v11 = ((char *)(v11)) + 4;
                    } while (v11 != v12);
                    v4 = (int8_t)v3->f0x40_8;
                }
            }
        } else if ((void *)v5 != v1) {
            if ((uint8_t)sub_144e3fa30(v5->f0x9c_32) != 0) {
                v4 = (uint32_t)sub_14096c700(v2);
            }
        }
    }
L_b20:
    if (v4 == -1) {
        return;
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_258))->ctor();
    v38 = *(uint32_u *)&local_258[64];
    v39 = (uint64_t)v38 & 0x1ffff;
    if (__builtin_expect(!!(v39 != 0x1ffff), 0)) {
        v40 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3))));
        if (v40 == NULL) {
            v41 = 0;
        } else {
            v42 = v40->f0x30_32;
            v43 = *(uint32_u *)(v40->f0x28_64 + (v39 << 2));
            v41 = (((v38 >> 22) ^ ((v43 >> 17) & 0x3ff)) | ((v43 & v42) ^ v42)) == 0 ? v40->f0x8_32 * (uint32_t)v39 + v40->f0x0_64 : 0;
        }
    } else {
        v41 = 0;
    }
    if (v41 != (uint64_t)v2) {
        v44 = v2->f0x30_8;
        v45 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v44 << 3))));
        v46 = (uint32_t)(((uint64_t)v2 - v45->f0x0_64) / v45->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_258[64] = (((uint32_t)v44 & 0x1f) << 17) | ((*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2)) << 5) & 0xffc00000) | v46;
    }
    if (*(uint32_u *)&local_258[112] != 7) {
        *(uint32_u *)&local_258[112] = 7;
    }
    if (*(uint32_u *)&local_258[136] != v4) {
        *(uint32_u *)&local_258[136] = v4;
    }
    *(uint32_u *)&local_258[388] = 0;
    *(uint32_u *)&local_258[308] = 0x3f800000;
    v47 = (struct s_144720880_37 *)sub_140565290(v2->f0x9c_32, v4);
    if (v47 != NULL) {
        v48 = (struct s_144ef62d0_0 *)sub_144e59150(v47->f0x9c_32);
        if ((uint8_t)sub_144ef62d0(v48, 0) != 0) {
            if (*(uint32_u *)&local_258[112] != 1) {
                *(uint32_u *)&local_258[112] = 1;
            }
            v49 = *(uint32_u *)&local_258[192];
            if (!((v49 >> 10) & 1)) {
                *(uint32_u *)&local_258[192] = v49 | 0x400;
            }
            if (*(uint32_u *)&local_258[136] != -1) {
                *(uint32_u *)&local_258[136] = 0xffffffff;
            }
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_258))))), 0);
    return;
}

void sub_144720da0(struct class_14666e750 *a1)
{
    struct s_144720da0_32 *v1;
    uint32_t v2;
    struct s_145234970_0 *v3;

    v1 = (struct s_144720da0_32 *)a1->f0x10_64;
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_145234970_0 *)sub_144dd7510(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        sub_141b5a870(a1, 0); return;
    }
    if (((uint64_t)(sub_145234970(v3, 0, 0))) != (uint64_t)v1) {
        sub_145864120(a1, v2); return;
    }
    sub_145863e40(a1, v1, __noarg); return;
}

void sub_144720e30(struct class_14666e750 *a1)
{
    uint8_t local_228[536];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_228))))), 0);
    }
    sub_144ecf9b0();
    return;
}

void sub_144720e90(struct class_14666e750 *a1)
{
    struct s_144720e90_33 *v1;

    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_144720e90_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL || (v1->f0x10_8 & 0x20) == 0 || v1->f0x898_64 == 0) {
        sub_141b5a870(a1, 0); return;
    }
    if (a1->f0xd4_f32 > *(float_u *)&g_14a020e88) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    return;
}

void sub_144720f00(struct class_14666e750 *a1)
{
    struct s_144720f00_32 *v1;
    uint32_t v2;
    struct s_145234970_0 *v3;

    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_144720f00_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_145234970_0 *)sub_144dd7510(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        sub_141b5a870(a1, 0); return;
    }
    if (((uint64_t)(sub_145234970(v3, 0, 0))) != (uint64_t)v1) {
        sub_145864120(a1, v2); return;
    }
    sub_145863e40(a1, v1, __noarg); return;
}

void sub_144720f90(struct class_14666e750 *a1)
{
    struct s_1450caf90_0 *v1;
    struct s_144720f90_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1450caf90_0 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v11))->ctor(v1, 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            sub_144ecf9b0(); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_144721060(struct class_14666e750 *a1)
{
    struct s_144721060_32 *v1;
    struct s_144721060_33 *v2;
    uint32_t v3;

    if (__builtin_expect(!!((uint8_t)sub_141b5a3e0(a1, 0) != 0), 0)) {
        return;
    }
    v1 = (struct s_144721060_32 *)a1->f0x10_64;
    v2 = (struct s_144721060_33 *)sub_144dd7510(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else if (((uint64_t)(sub_145234970(v2, 0, 0))) != (uint64_t)v1) {
        v3 = 0;
    } else {
        if ((uint32_t)sub_141770960(v1, v2, __noarg, 0, 1) != 0) {
            return;
        }
        v3 = (uint64_t)((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(v2->f0x20_64)), v2->f0x9c_32) ^ 1) * 3 + 8;
    }
    sub_141b5a870(a1, v3); return;
}

void sub_144721100(struct class_14666e750 *a1)
{
    struct s_144721100_32 *v1;
    struct s_144721100_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v15, v17, v18;
    bool v7;
    uint32_t v8, v13;
    void *v10, *v11, *v19;
    struct s_144721100_34 *v12;
    uint128_t v14;
    uint8_t v16;
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = (struct s_144721100_33 *)a1->f0x10_64;
    v3 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v3;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v11);
            }
            v12 = (struct s_144721100_34 *)sub_144ecfea0(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156)));
            local_28 = *(uint128_t *)v12;
            v13 = v12->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_28, v13, 1,   &v14);
            ((struct class_14651ad40 *)((struct class_14651ad40 *)v11))->ctor(((struct s_14040bfb0_1 *)(&g_14a954e40)), v14, 1, 0x3f000000, 1, 0);
            v15 = sub_144f3aef0(v2->f0x9c_32);
            v16 = 32;
            if (v15 != 0) {
                v17 = sub_1450e52e0(((void *)(v15 + 16)), 86);
                if ((uint32_t)v17 != 0) {
                    v18 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v17, 86);
                    v16 = ((uint32_t)v18 >= *(uint32_u *)&g_149e44098) << 5;
                }
            }
            v19 = ((char *)(v11)) + 680;
            *(uint8_t *)v19 = (*(uint8_t *)v19 & 0xdf) | v16;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            sub_144ecf9b0(); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_144721250(struct class_14666e750 *a1)
{
    struct s_144721250_32 *v1;
    uint32_t v2, v10, v14;
    uint64_t v3, v15;
    void *v4;
    uint128_t v5, v6, v8, v9;
    float v7;
    struct s_144721250_34 *v11;
    bool v12;
    struct s_1443c0120_1 *v13;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[91];

    v1 = (struct s_144721250_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        return;
    }
    if ((a1->f0xd0_32 & 0xfe000000) == 0x1a000000) {
        if (!(a1->f0xd4_f32 > *(float_u *)&g_149e44094)) {
            return;
        }
    }
    if (__builtin_expect(!!(a1->f0x185_8 != 0), 0)) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144ef6280(v2);
    if ((uint8_t)sub_144722880(v2) == 0) {
        if (v3 != 0 && (*(int8_t *)(v3 + 46) < 0 || *(int8_t *)(v3 + 186) < 0)) {
            return;
        }
        v4 = *(ptr_u *)&g_14a01fed0;
        local_d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_d8, local_a8);
        if (v4 == NULL) {
            return;
        }
        local_b8 = *(uint128_t *)local_a8;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 22))(v4, &local_b8)   != 0) {
            return;
        }
        local_c8 = *(uint128_t *)local_a8;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 27))(v4, &local_c8, &local_e8)   == 0) {
            return;
        }
        v5 = v_fsub32x4(local_e8, *(uint128_u *)local_a8);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = *(float_u *)&g_149e44080;
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v9 = (uint128_t)as_u32(v7 * v7);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
        v10 = v1->f0x9c_32;
    } else {
        v10 = v2;
    }
    v11 = (struct s_144721250_34 *)sub_144dd7540(v10);
    v12 = v11 == NULL;
    if (v12) {
        v13 = NULL;
    } else {
        v13 = (struct s_1443c0120_1 *)v11->f0x8f8_64;
    }
    if ((uint8_t)sub_1443c0120(((struct s_14000e2a0_36 *)(a1->f0x10_64)), v13, *(uint32_u *)&g_149e44084) == 0) {
        if ((uint8_t)sub_142e8f290(((struct s_142e8f290_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 16))), ((void *)(a1->f0x10_64))) == 0) {
            if (!v12) {
                sub_142db4fd0(v11, 0);
            }
            v14 = *(uint32_u *)&g_149e44088;
            v15 = *(uint64_u *)&g_149e4408c;
            sub_145071840(((struct s_1400ff690_0 *)(local_a8)));
            *(uint64_u *)&local_a8[64] = v15;
            *(uint32_u *)&local_a8[72] = v14;
            *(uint64_u *)&local_a8[76] = 0x3fffffbf800000;
            *(uint32_u *)&local_a8[84] = 0;
            *(uint32_u *)&local_a8[87] = 0;
            *(uint8_t *)&local_a8[85] = 1;
            sub_142e8f080(((struct s_1401013c0_1 *)(local_a8)), 0);
            sub_142e8f110(((struct s_142caa0f0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 16))), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1404e9720_34 *)(local_a8)));
        }
    } else {
        sub_141b5a870(a1, 13);
    }
    return;
}

void sub_1447214b0(struct class_14666e750 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_142e8f380(((struct s_142caa0f0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 16))), ((void *)(a1->f0x10_64)));
    sub_144ecf9b0(); return;
}

void sub_1447214e0(struct class_14666e750 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1447214e0_33 *v1;
    struct s_1419b8030_0 *v2;
    struct s_1447214e0_34 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    void *v11, *v12;
    uint64_t local_190;
    uint8_t local_188[305];
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1447214e0_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_1419b8030_0 *)sub_144e9dbe0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_1419b8030(v2, 5, (a3 & 0xffffffffffffff00) | 3, 1);
    }
    *(uint32_u *)&local_188[40] = 0;
    *(v256_u *)&local_188[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_188 = (void *)&g_146714218;
    *(uint128_t *)&local_188[48] = 0;
    *(uint32_u *)&local_188[64] = 0x104083;
    *(uint128_u *)&local_188[72] = 0;
    *(uint64_u *)&local_188[92] = 0xbf800000;
    *(uint32_u *)&local_188[88] = 0;
    *(uint8_t *)&local_188[100] = 0;
    *(v256_u *)&local_188[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_188[168] = 0;
    *(uint8_t *)&local_188[184] = 0;
    *(uint128_t *)&local_188[192] = 0;
    *(uint32_u *)&local_188[208] = 0;
    *(uint64_u *)&local_188[212] = 0x42700000;
    *(uint8_t *)&local_188[220] = 0;
    *(uint128_t *)&local_188[224] = 0;
    *(uint32_u *)&local_188[244] = 0;
    *(v256_u *)&local_188[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_188[92] = 0x40800000;
    *(uint32_u *)&local_188[240] = 0x1ffff;
    local_48 = 0;
    local_38 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_38, &local_48) == 0), 0)) {
        *(uint32_u *)&local_188[244] = 0;
    }
    *(uint128_t *)&local_188[272] = 0;
    *(uint128_t *)&local_188[128] = 0;
    *(uint32_u *)&local_188[64] = 0x100014;
    *(uint32_u *)&local_188[212] = 0x41f00000;
    local_190 = ((uint64_t)(sub_141212e60(v1->f0xfa_8, ((struct s_140fdecc0_1 *)(local_188)))));
    sub_1412129f0(v1, &local_190);
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (__builtin_expect(!!(v4 == v7), 0)) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v12))->ctor(v1, 2, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            sub_144ecf9b0(); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_144721730(struct class_14666e750 *a1)
{
    struct s_144721730_32 *v1;
    struct s_144721730_33 *v2;
    struct s_1419b8030_0 *v3;

    if ((uint8_t)sub_141b5a3e0(a1, 0) != 0) {
        return;
    }
    sub_141b5a9c0(((char *)((void *)a1)) + 280, ((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
    v1 = (struct s_144721730_32 *)a1->f0x10_64;
    if (a1->f0x118_64 == 0) {
        sub_144722580(v1); return;
    }
    v2 = (struct s_144721730_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1419b8030_0 *)sub_144e9dbe0(v2->f0x9c_32);
        if (v3 != NULL) {
            sub_1419b8030(v3, 5, 0, 1);
        }
    }
    sub_141b5a870(a1, 12); return;
}

void sub_1447217c0(uint32_t a1)
{
    struct s_1447217c0_32 *v1;
    struct s_1419b8030_0 *v2;

    v1 = (struct s_1447217c0_32 *)sub_144dd7510(a1);
    if (v1 != NULL) {
        v2 = (struct s_1419b8030_0 *)sub_144e9dbe0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_1419b8030(v2, 5, 0, 1); return;
        }
    }
    return;
}

void sub_144721800(struct class_14666e750 *a1)
{
    struct s_144721800_32 *v1;
    struct s_144721800_33 *v2;
    struct s_144721800_35 *v3;
    uint64_t v4, v5, v6, v7, v10, v14, v15, v16, v17, v18, v21, v24, v26, v27, v28, v29, v32;
    bool v8, v19, v30;
    uint32_t v9, v20, v31;
    void *v11, *v22, *v33;
    struct class_146519000 *v12, *v23;
    struct s_144721800_36 *v13;
    struct s_144721800_34 *v25;
    uint128_t local_1b8;
    uint64_t local_1a0;
    uint8_t local_198[305];
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144721800_32 *)a1->f0x10_64;
    v2 = (struct s_144721800_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_144ecf9b0(); return;
    }
    if (__builtin_expect(!!(((uint64_t)(sub_145234970(v2, 0, 0))) == (uint64_t)v1), 0)) {
        if ((uint8_t)sub_144ee72e0(v2) != 0) {
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v4 = v3->f0x20_64;
            for (;;) {
                if ((uint32_t)v4 == 0x1fffe) break;
                v5 = (uint64_t)(uint32_t)v4 << 2;
                v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
                v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
                v8 = v4 == v7;
                if (v4 == v7) {
                    v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                    v10 = v3->f0x28_64 + v5;
                    *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                    v11 = (void *)v3->f0x0_64;
                    if (v11 == NULL) break;
                    v12 = ((struct class_146519000 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
                    if (v3->f0x18_64 != 0) {
                        sub_14004c030(v3, v12);
                    }
                    local_1b8 = 0;
                    ((struct class_146519000 *)(v12))->ctor(0, 0, 0, __unset(stack_28), __unset(stack_30));
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
                    sub_144ecf9b0(); return;
                }
                v4 = v8 ? v4 : v7;
            }
            __trap("bp");
        }
        *(uint32_u *)&local_198[40] = 0;
        *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_198 = (void *)&g_146714218;
        *(uint128_t *)&local_198[48] = 0;
        *(uint32_u *)&local_198[64] = 0x104083;
        *(uint128_u *)&local_198[72] = 0;
        *(uint32_u *)&local_198[88] = 0;
        *(uint64_u *)&local_198[92] = 0xbf800000;
        *(uint8_t *)&local_198[100] = 0;
        *(v256_u *)&local_198[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[129] = v256(0, 0, 0, 0);
        *(uint128_u *)&local_198[168] = 0;
        *(uint8_t *)&local_198[184] = 0;
        *(uint128_t *)&local_198[192] = 0;
        *(uint32_u *)&local_198[208] = 0;
        *(uint64_u *)&local_198[212] = 0x42700000;
        *(uint8_t *)&local_198[220] = 0;
        *(uint128_t *)&local_198[224] = 0;
        *(uint32_u *)&local_198[244] = 0;
        *(v256_u *)&local_198[273] = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[256] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_198[92] = 0x40800000;
        *(uint32_u *)&local_198[240] = 0x1ffff;
        local_58 = 0;
        local_48 = 0;
        if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_48, &local_58) == 0), 0)) {
            *(uint32_u *)&local_198[244] = 0;
        }
        *(uint128_t *)&local_198[272] = 0;
        *(uint128_t *)&local_198[128] = 0;
        *(uint32_u *)&local_198[212] = 0x42700000;
        local_1a0 = ((uint64_t)(sub_141212e60(v2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_198)))));
        sub_1412129f0(v2, &local_1a0);
        v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v14 = v13->f0x20_64;
        for (;;) {
            if ((uint32_t)v14 == 0x1fffe) {
                __trap("bp");
            }
            v15 = (uint32_t)v14;
            v16 = v15 << 2;
            v17 = (*(uint32_u *)(v13->f0x28_64 + v16) & 0x1ffff) | (v14 & 0xffffffff00000000);
            v18 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v17);
            v19 = v14 == v18;
            if (v14 != v18) {
                v14 = v19 ? v14 : v18;
            } else {
                break;
            }
        }
        v20 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
        v21 = v13->f0x28_64 + v16;
        *(uint32_u *)v21 = *(uint32_u *)v21 | v13->f0x30_32;
        v22 = (void *)v13->f0x0_64;
        if (v22 == NULL) {
            __trap("bp");
        }
        v23 = ((struct class_146519000 *)(((char *)(v22)) + v13->f0x8_32 * (uint32_t)v14));
        if (v13->f0x18_64 != 0) {
            sub_14004c030(v13, v23);
            v15 = __clobbered_r8;
        }
        v24 = (v15 & 0xffffffffffffff00) | 2;
        v12 = v23;
    } else {
        v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v26 = v25->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v26 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v27 = (uint64_t)(uint32_t)v26 << 2;
            v28 = (*(uint32_u *)(v25->f0x28_64 + v27) & 0x1ffff) | (v26 & 0xffffffff00000000);
            v29 = atomic_cas64((uint64_t)&v25->f0x20_64, v26, v28);
            v30 = v26 == v29;
            if (v26 != v29) {
                v26 = v30 ? v26 : v29;
            } else {
                break;
            }
        }
        v31 = atomic_add32((uint64_t)&v25->f0x10_32, 1);
        v32 = v25->f0x28_64 + v27;
        *(uint32_u *)v32 = *(uint32_u *)v32 | v25->f0x30_32;
        v33 = (void *)v25->f0x0_64;
        if (v33 == NULL) {
            __trap("bp");
        }
        v23 = ((struct class_146519000 *)(((char *)(v33)) + v25->f0x8_32 * (uint32_t)v26));
        if (v25->f0x18_64 != 0) {
            sub_14004c030(v25, v23);
        }
        v24 = 0;
        v12 = v23;
    }
    ((struct class_14666b350 *)((struct class_14666b350 *)v23))->ctor(v2, v24, 0);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
    sub_144ecf9b0(); return;
}

void sub_144721b70(struct class_14666e750 *a1)
{
    struct s_144721b70_32 *v1;
    struct s_145234970_0 *v2;
    struct s_144721b70_33 *v3;
    struct s_144721b70_34 *v4;
    struct s_144721b70_35 *v5;
    struct s_1450caf90_0 *v6;

    if ((uint8_t)sub_141b5a3e0(a1, 0) != 0) {
        return;
    }
    v1 = (struct s_144721b70_32 *)a1->f0x10_64;
    sub_141b5a9c0(((char *)((void *)a1)) + 280, v1, 0);
    if (a1->f0x118_64 != 0) {
        sub_141b5a870(a1, 12); return;
    }
    v2 = (struct s_145234970_0 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144721b70_33 *)sub_145234970(v2, 0, 0);
    if ((((void *)v3 == v1) | (v3 == NULL)) != 0) {
        return;
    }
    v4 = (struct s_144721b70_34 *)sub_144da10f0(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_144721b70_35 *)sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 81);
        if (v5 != NULL) {
            v6 = (struct s_1450caf90_0 *)v5->f0x100_64;
            if (v6 != NULL) {
                sub_143a69650(v1, v6); return;
            }
        }
    }
    return;
}

void sub_144721c40(struct class_14666e750 *a1)
{
    struct s_144721c40_32 *v1;
    struct s_1450caf90_0 *v2, *v14;
    uint32_t v3, v9;
    uint64_t v4, v5, v6, v7, v10;
    bool v8, v13;
    void *v11, *v12;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = (struct s_1450caf90_0 *)a1->f0x118_64;
    v3 = a1->f0xd0_32;
    v4 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v1->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v1->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v10 = v1->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v1->f0x30_32;
            v11 = (void *)v1->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v1->f0x8_32 * (uint32_t)v4;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v12);
            }
            v13 = (v3 & 0xfe000000) == 0x12000000;
            ((struct class_1465251e0 *)((struct class_1465251e0 *)v12))->ctor(v2, v13, v13);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            a1->f0xca_8 = a1->f0xca_8 | 2;
            if (__builtin_expect(!!(a1->f0x118_64 != 0), 0)) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v14 = (struct s_1450caf90_0 *)a1->f0x118_64;
                if (__builtin_expect(!!(v14 != NULL), 0)) {
                    sub_1452dfd90(v14, ((char *)((void *)a1)) + 280);
                }
                a1->f0x118_64 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            }
            sub_144ecf9b0(); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_144721d60(struct class_14666e750 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_141b5a870(a1, 0);
    }
    sub_144ecf9b0(); return;
}

void sub_144721da0(struct class_14666e750 *a1)
{
    struct s_144721da0_33 *v1;
    struct s_144721da0_35 *v2;
    int32_t v3, v4, v8, v9, v12, v21, v27, v28, v29, v31, v33;
    uint64_t v5, v7, v16, v17, v18, v19, v22, v30, v32, v34;
    struct s_144721da0_41 *v6;
    uint8_t v10;
    struct s_144721da0_40 *v11;
    uint128_t v13, v14, v36;
    struct s_144721da0_37 *v15;
    bool v20, v35;
    void *v23, *v24;
    struct class_146216120 *v25;
    struct s_144721da0_39 *v26;
    struct s_1450cb0e0_0 *v37;
    uint8_t local_318[113];
    uint64_t local_2a0;
    uint8_t local_298[312];
    uint8_t local_88[60];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144721da0_33 *)a1->f0x10_64;
    v2 = ((struct s_140051d40_34 *)(*(ptr_u *)(sub_144dd7540(v1->f0x9c_32) + 2296)));
    if ((uint8_t)sub_14506d5a0(v2->f0x9c_32) == 0) {
        sub_144ecf9b0();
        return;
    }
    if ((uint8_t)sub_140394fa0(v1) != 0) {
        v3 = 0x40000000;
    } else {
        v3 = 0x3f800000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_298))->ctor();
    v4 = *(uint32_u *)&local_298[64];
    v5 = (uint64_t)v4 & 0x1ffff;
    if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = v6->f0x30_32;
            v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v7 = (((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
        }
    } else {
        v7 = 0;
    }
    if (__builtin_expect(!!(v7 != (uint64_t)v2), 0)) {
        v10 = v2->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)v2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_298[64] = (((uint32_t)v10 & 0x1f) << 17) | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000) | v12;
    }
    if (*(uint32_u *)&local_298[112] != 6) {
        *(uint32_u *)&local_298[112] = 6;
    }
    if (*(uint32_u *)&local_298[136] != 0) {
        *(uint32_u *)&local_298[136] = 0;
    }
    *(uint64_u *)&local_318[32] = 0;
    v13 = *(uint64_u *)&local_298[200];
    *(v256_u *)local_318 = v256(0, 0, 0, 0);
    if ((v13 | (*(uint128_t *)&local_318[16] ^ *(uint128_u *)&local_298[184])) != 0) {
        v14 = *(uint128_u *)&local_318[16];
        *(uint64_u *)&local_298[200] = *(uint64_u *)&local_318[32];
        *(uint128_u *)&local_298[184] = v14;
    }
    *(uint32_u *)&local_298[308] = v3;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_298))))), 0);
    ((struct class_146672c60 *)((struct class_146672c60 *)local_318))->ctor(v1);
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint8_t *)&local_318[112] = 1;
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) break;
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (__builtin_expect(!!(v16 == v19), 0)) {
            v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
            v22 = v15->f0x28_64 + v17;
            *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
            v23 = (void *)v15->f0x0_64;
            if (v23 == NULL) break;
            v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
            if (v15->f0x18_64 != 0) {
                sub_14004c030(v15, v24);
            }
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v24))->ctor_9(((struct s_1434f13b0_1 *)(local_318)));
            v25 = (struct class_146216120 *)sub_140871a00();
            if (v25 == NULL) {
                sub_14139f790(((struct class_146414ec0 *)(v24)));
                v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v27 = ((uint64_t)v24 - v26->f0x0_64) / v26->f0x8_32;
                v28 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
                v29 = v28 < 0xfffe0000 ? v28 + 0x20000 : (v27 & 0x1ffff) | 0x20000;
                v30 = v26->f0x20_64;
                v31 = atomic_add32((uint64_t)&v26->f0x10_32, 0xffffffff);
                v32 = v29 & 0x1ffff;
                v33 = v29 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v26->f0x28_64 + (v32 << 2)) = ((uint32_t)v30 & 0x1ffff) | v33;
                    v34 = atomic_cas64((uint64_t)&v26->f0x20_64, v30, (v30 & 0xffffffff00000000) + v32 + 0x100000000);
                    v35 = v30 == v34;
                    if (v30 != v34) {
                        v30 = v35 ? v30 : v34;
                    } else {
                        break;
                    }
                }
                if (v26->f0x18_64 != 0) {
                    sub_140189080(v26, v24);
                }
            } else {
                if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                    sub_1455db8cc(&g_14ab767b8);
                    if (*(uint32_u *)&g_14ab767b8 == -1) {
                        *(uint64_u *)&g_14ab767a0 = 0;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                        sub_1455db934(&g_14ab767b8);
                    }
                }
                v36 = *(uint128_u *)&g_14ab767a0;
                *(uint64_u *)&local_88[48] = *(uint64_u *)&g_14ab767b0;
                *(uint128_u *)&local_88[32] = v36;
                *(ptr_u *)local_88 = local_88;
                *(uint32_u *)&local_88[8] = 0;
                *(uint32_u *)&local_88[24] = 0;
                *(uint8_t *)&local_88[28] = 0;
                *(uint64_u *)&local_88[16] = 0xffffffff00000000;
                *(uint32_u *)&local_88[56] = 0;
                sub_1451eda70(((struct s_1403315c0_1 *)(local_88)));
                ((struct class_146216120 *)(v25))->ctor(3, ((struct s_1400016d0_33 *)(v24)), 0, 405, ((uint64_t)(local_88)), 0, 0, 0);
                sub_140871790(v2->f0x9c_32, v25);
            }
            *(ptr_u *)local_318 = (void *)&g_146672c60;
            v37 = (struct s_1450cb0e0_0 *)local_2a0;
            if (__builtin_expect(!!(v37 == NULL), 1)) {
                sub_144ecf9b0();
                return;
            }
            sub_1450cb0e0(v37, &local_2a0);
            sub_144ecf9b0();
            return;
        }
        v16 = v20 ? v16 : v19;
    }
    __trap("bp");
}

void sub_144722240(struct class_14666e750 *a1)
{
    struct s_144722240_32 *v1;
    struct s_144722240_33 *v2;
    struct s_144722240_34 *v3;
    uint64_t v4, v11;
    struct s_144722240_35 *v5;
    struct s_144722240_36 *v6;
    uint32_t v7, v9, v10;
    struct s_144722240_37 *v8;
    uint16_t v12;

    v1 = (struct s_144722240_32 *)a1->f0x10_64;
    v2 = (struct s_144722240_33 *)sub_144dd7540(v1->f0x9c_32);
    if (a1->f0x185_8 == 0) {
        if (__builtin_expect(!!(a1->f0x68_32 != 0), 0)) {
            if (a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
                if (v2 == NULL) {
                    v3 = NULL;
                } else {
                    v3 = (struct s_144722240_34 *)v2->f0x8f8_64;
                }
                if ((uint8_t)sub_1443c0120(v1, v3, 0.0) == 0) {
                    v4 = 7;
                    sub_141b5a870(a1, v4); return;
                }
                v5 = (struct s_144722240_35 *)((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(v3->f0x9c_32, 7);
                if (v5 == NULL) {
                    return;
                }
                v6 = (struct s_144722240_36 *)sub_144f3ea40(((struct class_146628a10 *)(v5->f0x660_64)), 258);
                if (v6 == NULL) {
                    return;
                }
                v7 = v6->f0x1f0_32;
                if (v7 != 0x1ffff) {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v9 = v7 & 0x1ffff;
                    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                    if ((~v10 & v8->f0x30_32) == 0) {
                        if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                            v11 = v9 * v8->f0x8_32 + v8->f0x0_64;
                            if (v11 != (uint64_t)v1) {
                                v4 = 7;
                                sub_141b5a870(a1, v4); return;
                            }
                            return;
                        }
                    }
                }
                v11 = 0;
                if (v11 != (uint64_t)v1) {
                    v4 = 7;
                    sub_141b5a870(a1, v4); return;
                }
                return;
            }
        }
    }
    if (v2 == NULL) {
        v4 = 7;
        sub_141b5a870(a1, v4); return;
    }
    v12 = v2->f0x10_32;
    if ((((uint8_t)v12 & 0x20) == 0 || v2->f0x898_64 == 0) && (!((v12 >> 11) & 1) || v2->f0x8e8_64 == 0)) {
        v4 = 7;
        sub_141b5a870(a1, v4); return;
    }
    v4 = 2;
    sub_141b5a870(a1, v4); return;
}

void sub_144722380(struct class_14666e750 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1447224a0(a1);
    sub_144ecf9b0(); return;
}

void sub_1447223a0(struct class_14666e750 *a1)
{
    struct s_1447223a0_33 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1447223a0_33 *)sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL || (v1->f0x10_8 & 1) == 0) {
        a1->f0xca_8 = a1->f0xca_8 & 0xfd;
        sub_141b5a870(a1, a1->f0x180_32);
    }
    sub_144ecf9b0(); return;
}

void sub_1447223f0(struct class_14666e750 *a1)
{
    struct s_1447223f0_32 *v1, *v4;
    uint32_t v2;
    struct class_14666e750 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1447223f0_32 *)a1->f0x130_64;
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    v2 = v1->f0xd0_32 << 21;
    if (v2 != 0x9200000) {
        v3 = a1;
        do {
            v3 = (struct class_14666e750 *)v3->f0x18_64;
            if (v3 == NULL) goto L_b6;
        } while (v3->f0xd0_32 << 21 != v2);
    }
    VCALL(v1, 0)(v1, 1);
    if (a1->f0x130_64 == 0) {
        v1 = NULL;
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 0);
        sub_144ecf9b0(); return;
    }
    v1 = NULL;
L_b6:
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v4 = (struct s_1447223f0_32 *)a1->f0x130_64;
    if (v4 != NULL) {
        sub_1452dfd90(((struct s_1400016d0_33 *)(v4)), ((char *)((void *)a1)) + 304);
    }
    a1->f0x130_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 0);
    sub_144ecf9b0(); return;
}

void sub_1447224a0(struct class_14666e750 *a1)
{
    int32_t v1, v3, v7;
    uint64_t v2, v4, v8, v9;
    struct s_1447224a0_32 *v5;
    uint32_t v6;
    uint8_t local_138[32];
    uint8_t local_118[160];

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    for (;;) {
        if (v3 == 0) break;
        v5 = ((struct s_143b7f580_32 *)(*(ptr_u *)(local_138 + ((int64_t)v3 << 3) + 24)));
        v6 = v5->f0xd0_32;
        if (__builtin_expect(!!((v6 & 0x7ff) == 114), 0)) {
            if ((uint8_t)sub_1454167c0(v6, v5->f0x6a0_32, ((uint64_t)v5 & 0xffffffffffffff00) | 1) != 0) break;
            sub_141134ca0(((struct s_141134ca0_0 *)(local_118)));
            *(uint64_u *)&local_118[152] = 0x20000000d;
            sub_141187220(((struct s_140e5e5d0_1 *)(local_118)), *(uint32_u *)(a1->f0x10_64 + 156));
            break;
        }
        v7 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v7 < 1) continue;
        v8 = (int64_t)v7 + 1;
        do {
            v9 = *(uint64_u *)(((char *)((void *)v5)) + (v8 << 3) + 16);
            if (v9 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v9;
                v3 = v3 + 1;
            }
            v8 = v8 - 1;
        } while (v8 > 1);
    }
    return;
}

void sub_144722580(struct s_144722580_0 *a1)
{
    struct s_144722580_32 *v1;
    uint128_t v2, v3, v5, v6, v7, v15, v16, v17;
    struct s_144722580_33 *v4;
    uint32_t v8, v20;
    struct s_144722580_34 *v9;
    struct s_144f02e30_0 *v10;
    struct s_144152730_0 *v11;
    uint64_t v12, v22;
    struct s_1452e2b10_0 *v13;
    struct s_1452e2b10_0 *v14;
    uint8_t v18;
    struct s_144722580_35 *v19;
    struct s_1419fd800_0 *v21;
    uint32_t local_25c;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[228];
    uint8_t local_e8[173];

    v1 = (struct s_144722580_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 == NULL || v1->f0xfa_8 > 6) {
        return;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_218);
    v2 = local_218;
    v3 = v_fmul32x4(v2, v2);
    if (25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
        return;
    }
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v4 == NULL) {
        return;
    }
    local_248 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_248, local_208);
    local_258 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    sub_144dc3790(&local_258, &local_228);
    v5 = v_fsub32x4(*(uint128_t *)local_208, local_228);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 400.0f) {
        return;
    }
    v8 = v4->f0x9c_32;
    v9 = (struct s_144722580_34 *)sub_144dd7510(v8);
    if (v9 == NULL) {
        v10 = (struct s_144f02e30_0 *)sub_144f02de0(v8);
        if (v10 != NULL) {
            v11 = (struct s_144152730_0 *)sub_144f02e30(v10, 0);
            if (v11 != NULL) {
                if (!(as_f32((uint32_t)sub_144152730(v11)) > 15.0f)) goto L_b17;
            }
        }
        *(ptr_u *)&local_208[8] = v4;
        *(uint16_u *)local_208 = (uint16_t)sub_1450caf90(v4, &local_208[8]);
        *(uint64_u *)&local_208[24] = 0;
        *(uint32_u *)&local_208[32] = 0x41700000;
        *(uint8_t *)&local_208[36] = 0;
        *(uint8_t *)&local_208[37] = *(uint8_t *)&local_208[37] & 0xf0;
        v12 = ((uint64_t)(sub_145454420(((struct s_145454420_0 *)(local_208)))));
        v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_208[24]));
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            sub_1452e2b10(v13, *(uint16_u *)&local_208[16]);
        }
        *(uint64_u *)&local_208[24] = 0;
        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_208[8]));
        if (v14 != NULL) {
            sub_1452e2b10(v14, *(uint16_u *)local_208);
        }
        if (v12 == 0) {
            return;
        }
    } else {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), local_208);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v9->f0x9c_32))), &local_238);
        v15 = v_fsub32x4(*(uint128_t *)local_208, local_238);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
            return;
        }
        if ((int32_t)sub_145270d90(((struct s_1402d18b0_33 *)(sub_144eb3780(v9->f0x9c_32))), 0) <= 0) {
            return;
        }
    }
L_b17:
    v18 = a1->f0x30_8;
    v19 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
    v20 = (uint32_t)(((uint64_t)a1 - v19->f0x0_64) / v19->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v18 << 4)) + ((uint64_t)(v20 >> 5) << 2)) >> (v20 & 0x1f)) & 1)) {
        return;
    }
    v21 = (struct s_1419fd800_0 *)sub_144dd30d0(v4->f0x9c_32);
    if (v21 != NULL) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
        *(uint8_t *)&local_e8[172] = 1;
        local_25c = 0x9b079db0;
        sub_1419fd800(v21, &local_25c, ((struct s_1408b1e60_1 *)(local_208)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
        if (*(uint16_u *)&local_208[226] != 0) {
            v22 = *(uint64_u *)&local_208[216];
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
        }
    }
    return;
}

int8_t sub_144722880(uint32_t a1)
{
    struct s_144722880_32 *v1;
    struct s_144722880_33 *v2;

    v1 = (struct s_144722880_32 *)sub_144e591d0(a1);
    if (v1 != NULL) {
        if ((v1->f0x10_8 & 1) != 0) {
            v2 = (struct s_144722880_33 *)sub_144ef6310(a1);
            if (v2 != NULL) {
                if (v2->f0x28_32 == 6) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_1447228c0(struct class_14666e750 *a1, void *a2)
{
    struct s_1447228c0_32 *v1;

    *(uint8_t *)a2 = 1;
    if (__builtin_expect(!!(a1->f0x170_8 == 0), 1)) {
        v1 = (struct s_1447228c0_32 *)a1->f0x20_64;
        if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
            if ((v1->f0xd0_32 & 0x7ff) == 123) {
                return 2;
            }
        }
    }
    *(uint8_t *)a2 = 0;
    return 0;
}
