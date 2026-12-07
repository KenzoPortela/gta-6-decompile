#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140305d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_140265270.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/network/network_1404dc9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141141270.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d420.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_1450ee2b0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cdf80.h"
#include "americas/src/sub_story/game/task/ai_1452503d0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/audio/audio_14535e590.h"
#include "americas/src/sub_story/game/frontend/frontend_145431f70.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c38a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145574b20.h"
#include "americas/src/sub_story/game/streaming/streaming_145574ca0.h"
#include "americas/src/sub_story/game/physics/physics_1455bab10.h"
#include "americas/src/sub_story/game/physics/physics_1455bae70.h"

void sub_140305d20(struct s_140305d20_0 *a1)
{
    uint64_t v1, v8, v23, v26, v27, v32, v36, v40;
    uint8_t v2, v13, v17, v37;
    struct s_1455bab10_0 *v3;
    uint32_t v4, v6, v7, v12, v15, v25, v29, v31, v34, v35, v38, v39, v42, v43, v44;
    struct s_140305d20_33 *v5;
    struct s_140305d20_34 *v9;
    struct s_1404dc9d0_0 *v10;
    struct s_140305d20_35 *v11;
    float v14, v16;
    void *v18, *v19, *v22;
    struct s_140305d20_38 *v20;
    struct s_140305d20_39 *v21;
    bool v24, v28;
    struct s_140305d20_40 *v30;
    struct s_140305d20_41 *v33;
    struct s_140305d20_42 *v41;
    uint8_t local_c29[9];
    uint8_t local_c20[258];
    uint8_t local_b18[128];
    uint8_t local_a98[371];
    uint8_t local_918;

    sub_145431f70(a1);
    v1 = sub_145126e40(a1);
    v2 = (uint8_t)sub_144f87230(a1);
    if (((uint8_t)v1 | v2) != 1) {
        return;
    }
    if (a1->f0x4329_8 == 0) {
        return;
    }
    v3 = (struct s_1455bab10_0 *)a1->f0x43f0_64;
    if (v3 != NULL) {
        sub_1455bab10(v3, *(uint32_u *)&g_14abbef4c);
    }
    v4 = *(uint32_u *)(a1->f0x0_64 + 156);
    v5 = (struct s_140305d20_33 *)sub_144e371c0(v4);
    v6 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)v1 == 0) {
        if (v2 == 0) {
            return;
        }
        v7 = 500;
    } else {
        v8 = sub_144e6ea40(v4);
        if (v8 != 0) {
            sub_145574b20(sub_144e6e9f0(v8), v6);
        }
        sub_1451cdf80(a1);
        if ((uint8_t)sub_145574ca0(a1) != 0) {
            sub_140700e50(a1);
        }
        v9 = (struct s_140305d20_34 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
        sub_145126410(a1, *(uint32_u *)&g_14abbef4c);
        sub_1450ee2b0(a1);
        v10 = (struct s_1404dc9d0_0 *)sub_1450bd950(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v10 != NULL) {
            sub_1404dc9d0(v10);
        }
        v11 = (struct s_140305d20_35 *)sub_144edcaf0(v9);
        v12 = v11->f0xc_32;
        if (v12 == 0) {
            v13 = 1;
        } else if (v12 != 5) {
            v13 = 0;
        } else {
            v14 = v11->f0x0_f32;
            v13 = 1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000))), v14);
        }
        v15 = v9->f0x149c_32;
        if (v15 == 5) {
            v16 = v9->f0x1490_f32;
            if (v13 == (uint8_t)(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000))), v16))) goto L_b21;
        } else if (v15 != 0) {
            if (v13 == 0) goto L_b21;
        } else if (v13 != 0) goto L_b21;
        v7 = 150;
        v17 = 1;
        goto L_b50;
    L_b21:
        if (a1->f0x7f0_64 != 0) {
            if (a1->f0x7f8_64 != 0) {
                if (a1->f0x800_64 != 0) {
                    if (a1->f0x6c0_32 != a1->f0x808_32) {
                        if ((uint8_t)sub_14535e590(a1->f0x820_16) != 0) {
                            v18 = (void *)a1->f0x828_64;
                            if (v18 != NULL) {
                                if ((uint8_t)sub_14526ac00(*(uint64_u *)v18) == 0) goto L_b40;
                            }
                            v19 = (void *)a1->f0x830_64;
                            if (v19 != NULL) {
                                if ((uint8_t)sub_14526ac00(*(uint64_u *)v19) == 0) goto L_b40;
                            }
                            if (a1->f0x8c4_32 != 0) {
                                if ((uint8_t)sub_140265270((void *)a1 + 2240) == 0) goto L_b40;
                            }
                            if (a1->f0x884_32 != 0) {
                                if ((uint8_t)sub_140265270((void *)a1 + 2176) == 0) goto L_b40;
                            }
                            v20 = *(ptr_u *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156)) + 1640) + 32);
                            if (v20 == NULL) {
                                v7 = 500;
                                v17 = 0;
                                goto L_b50;
                            }
                            if (v20->f0x68_32 == 0) {
                                v7 = 500;
                                v17 = 0;
                                goto L_b50;
                            }
                            v21 = (struct s_140305d20_39 *)v20->f0x20_64;
                            if (v21 == NULL) {
                                v7 = 500;
                                v17 = 0;
                                goto L_b50;
                            }
                            if ((v21->f0xd0_32 & 0x7ff) != 269) {
                                v7 = 500;
                                v17 = 0;
                                goto L_b50;
                            }
                            v22 = (void *)sub_1452503d0(v21);
                            if (v22 == NULL) {
                                v7 = 500;
                                v17 = 0;
                                goto L_b50;
                            }
                            v23 = VCALL(v22, 166)(v22, a1->f0x800_64, a1->f0x7f8_64);
                            v24 = (uint8_t)v23 == 0;
                            v25 = 150;
                            v17 = v23;
                            v7 = v24 ? 500 : v25;
                            goto L_b50;
                        }
                    }
                }
            }
        }
    L_b40:
        if ((uint8_t)sub_145126620(a1) == 0) {
            v7 = 500;
            v17 = 0;
        } else {
            v26 = a1->f0x168_64;
            if (v26 == 0 || v26 == a1->f0x180_64) {
                v7 = 500;
                v17 = 0;
            } else {
                v27 = sub_14535e590(a1->f0x170_16);
                v28 = (uint8_t)v27 == 0;
                v29 = 200;
                v17 = v27;
                v7 = v28 ? 500 : v29;
            }
        }
    L_b50:
        if ((uint8_t)sub_144e2caf0((void *)v9 + 5296) != 0 && (v9->f0x170_32 & 0x800) == 0 && v9->f0x161a_8 == 1) {
            *(ptr_u *)&local_c29[1] = v5;
            *(uint16_u *)local_c20 = 0;
            *(uint8_t *)&local_c20[2] = 1;
            *(v256_u *)&local_c20[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_c20[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_c20[72] = 0;
            *(v256_u *)&local_c20[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_c20[112] = 0;
            *(v256_u *)&local_c20[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_c20[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_c20[192] = v256(0, 0, 0, 0);
            *(v256_u *)&local_c20[224] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_c20[256] = 0;
            sub_144e6d420(local_c20, local_c29);
            sub_144ed0120(local_c20, 0, a1->f0x0_64);
            v30 = (struct s_140305d20_40 *)sub_144f03110(*(uint32_u *)(a1->f0x0_64 + 156));
            if (v30 != NULL) {
                v31 = v30->f0x50_32;
                if (v31 == 0x1ffff) {
                    v32 = 0;
                    sub_144ed0120(local_c20, 1, v32);
                } else {
                    v33 = *(ptr_u *)&g_14abb6918;
                    v34 = v31 & 0x1ffff;
                    v35 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2));
                    if ((~v35 & v33->f0x30_32) != 0) {
                        v36 = 0;
                    } else if ((v35 & 0x7fe0000) != (v31 & 0xfffe0000)) {
                        v36 = 0;
                    } else {
                        v36 = v34 * v33->f0x8_32 + v33->f0x0_64;
                    }
                    sub_144ed0120(local_c20, 1, v36);
                }
            }
            sub_144ed0150(&local_918);
            *(ptr_u *)&local_c20[120] = &local_918;
            sub_1411417f0(local_b18);
            sub_14046ec60(a1->f0x0_64, a1->f0x908_64, local_b18);
            *(uint32_u *)&local_a98[268] = v6;
            memcpy(local_a98, local_c20, 264);
            *(uint8_t *)&local_a98[370] = v1;
            *(ptr_u *)&local_a98[320] = (void *)a1 + 0x3004;
            sub_1431face0(a1, local_b18);
            v37 = a1->f0x2568_8;
            v5 = *(ptr_u *)&local_c29[1];
            v7 = v37 != 0 ? 33 : v7;
            v17 = v17 | v37;
        }
        if ((uint8_t)sub_1455bae70(a1->f0x42a4_32, a1->f0x42ee_8, v6) != 0) {
            a1->f0x42a4_32 = v6;
            sub_140678370(a1, &local_918, local_b18, local_b18);
            if (local_918 == 1) {
                (void)(atomic_xchg8((uint64_t)&v5->f0x62_8, 1));
            }
        }
        if ((v5->f0x62_8 & 1) == 0) {
            if (v5->f0x58_32 == 0) {
                if ((uint8_t)sub_1454c38a0(a1, v6) != 0) {
                    sub_140bd3520(a1);
                    v38 = *(uint32_u *)&g_14abbef40;
                    if (v5->f0x58_32 == 0) {
                        v5->f0x58_32 = v38;
                    }
                    v39 = v38 + 100;
                    if (v5->f0x5c_32 - 1 >= v39) {
                        v5->f0x5c_32 = v39;
                    }
                }
            }
        }
        if (v2 == 0) {
            if (v17 != 0) goto L_b80;
            return;
        }
        if (v17 != 0) goto L_b80;
    }
    if (a1->f0x42c0_8 == 0 && (a1->f0x42b6_8 & 1) == 0) {
        return;
    }
    v40 = a1->f0x328_64;
    if (v40 == 0 || v40 == a1->f0x358_64) {
        return;
    }
    if ((uint8_t)sub_14535e590(a1->f0x330_16) == 0) {
        return;
    }
    v7 = v7 > 199 ? 200 : v7;
L_b80:
    v41 = (struct s_140305d20_42 *)sub_144fdf400(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v41 != NULL) {
        v42 = v41->f0xdac_32;
        v43 = v7 + v6;
        v44 = v42 == 0 ? v43 : (v43 < v42 ? v43 : v42);
        if (v42 - 1 >= v44) {
            sub_140dbd9b0(v41, v44, 1.0f);
        }
    }
    return;
}
