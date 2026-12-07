#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c784c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1b1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcf450.h"
#include "americas/src/sub_story/game/camera/camera_142533cd0.h"
#include "americas/src/sub_story/game/task/ai_1438d23c0.h"
#include "americas/src/sub_story/game/physics/physics_1438e2de0.h"
#include "americas/src/sub_story/game/camera/camera_143d20bd0.h"
#include "americas/src/sub_story/game/network/network_143d68660.h"
#include "americas/src/sub_story/game/renderer/renderer_143d6d2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/peds/peds_1448ca360.h"
#include "americas/src/sub_story/game/peds/peds_1448ca3e0.h"
#include "americas/src/sub_story/game/peds/peds_1448ca460.h"
#include "americas/src/sub_story/game/peds/peds_1448ca4d0.h"
#include "americas/src/sub_story/game/peds/peds_1448ca520.h"
#include "americas/src/sub_story/game/renderer/renderer_144c78400.h"
#include "americas/src/sub_story/game/renderer/renderer_144c78da0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c78e10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

void class_1467109e0::vf40()
{
    struct s_144c784c0_32 *v1;
    uint32_t v2, v16, v23, v32, v33, v39, v40;
    uint8_t v3;
    struct s_144c784c0_35 *v4, *v7, *v11, *v15, *v21;
    struct s_144d9f880_0 *v5;
    void *v6, *v9, *v13, *v19;
    struct s_144d9f880_0 *v8;
    uint64_t v10, v14, v20, v34, v35, v36, v37;
    struct s_144d9f880_0 *v12;
    struct s_143d20dc0_0 *v17;
    struct s_144d9f880_0 *v18;
    struct s_144d9f880_0 *v22;
    struct s_143d20dc0_0 *v24;
    struct s_144c784c0_37 *v25;
    struct s_144c784c0_38 *v26;
    struct s_144c784c0_39 *v27;
    struct s_144c784c0_40 *v28;
    struct s_144c784c0_41 *v29;
    struct s_143d6d980_0 *v30;
    struct s_144c784c0_36 *v31;
    struct s_144c784c0_33 *v38;
    uint32_t local_68;
    uint8_t local_60[16];
    uint8_t local_40[16];

    v1 = (struct s_144c784c0_32 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xec_32 & 0x20000;
    v3 = v1->f0x30_8;
    if (v3 == 2) {
        v4 = ((struct s_144c784c0_35 *)(*(ptr_u *)(this->f0x8_64 + 56)));
        if (v4 != NULL) {
            v5 = (struct s_144d9f880_0 *)VCALL(v4, 1)(v4);
            v6 = *(ptr_u *)&g_146dd9a80;
            if ((uint8_t)sub_144d9f880(v5, v6) == 0) {
                v7 = ((struct s_144c784c0_35 *)(*(ptr_u *)(this->f0x8_64 + 56)));
                v8 = (struct s_144d9f880_0 *)VCALL(v7, 1)(v7, v6);
                v9 = *(ptr_u *)&g_146dd9aa0;
                v10 = sub_144d9f880(v8, v9);
                v11 = ((struct s_144c784c0_35 *)(*(ptr_u *)(this->f0x8_64 + 56)));
                if ((uint8_t)v10 == 0) {
                    v12 = (struct s_144d9f880_0 *)VCALL(v11, 1)(v11, v9);
                    v13 = *(ptr_u *)&g_146dd9ae0;
                    v14 = sub_144d9f880(v12, v13);
                    v15 = ((struct s_144c784c0_35 *)(*(ptr_u *)(this->f0x8_64 + 56)));
                    if ((uint8_t)v14 != 0) {
                        sub_144c789c0(((struct class_1463cda20 *)(this->f0x48_64)), v1, v2 != 0);
                        v16 = v15->f0x8_32;
                        if (v16 == -1) {
                            return;
                        }
                        v17 = (struct s_143d20dc0_0 *)sub_144f1bf10(v1->f0x9c_32);
                        if (v17 == NULL) {
                            return;
                        }
                        sub_143d20dc0(v17, v16); return;
                    }
                    v18 = (struct s_144d9f880_0 *)VCALL(v15, 1)(v15, v13);
                    v19 = *(ptr_u *)&g_146dd9b00;
                    v20 = sub_144d9f880(v18, v19);
                    v21 = ((struct s_144c784c0_35 *)(*(ptr_u *)(this->f0x8_64 + 56)));
                    if ((uint8_t)v20 != 0) {
                        sub_144c78a50(this, v1, v21, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v2 != 0)); return;
                    }
                    v22 = (struct s_144d9f880_0 *)VCALL(v21, 1)(v21, v19);
                    if ((uint8_t)sub_144d9f880(v22, ((void *)(*(uint64_u *)&g_146dd9b28))) == 0) {
                        return;
                    }
                    sub_144c78bf0(this, v1, ((struct s_14004cb50_0 *)(*(uint64_u *)(this->f0x8_64 + 56))), v2 != 0); return;
                }
                if (v11->f0x8_8 == 1) {
                    sub_144c789c0(((struct class_1463cda20 *)(this->f0x48_64)), v1, v2 != 0);
                }
                v23 = v11->f0xc_32;
                if (v23 != -1) {
                    v24 = (struct s_143d20dc0_0 *)sub_144f1bf10(v1->f0x9c_32);
                    if (v24 != NULL) {
                        sub_143d20dc0(v24, v23);
                    }
                }
                if (v11->f0x10_8 == 1) {
                    v25 = (struct s_144c784c0_37 *)sub_14502b780(v1->f0x9c_32);
                    if (v25 != NULL) {
                        sub_143d6a350(v25->f0x8_64);
                        v1->f0xec_32 = (v1->f0xec_32 & 0xfffdffff) | v2;
                    }
                }
                if (v11->f0x11_8 == 1) {
                    v26 = (struct s_144c784c0_38 *)sub_14502b780(v1->f0x9c_32);
                    if (v26 != NULL) {
                        sub_143d6a3a0(v26->f0x8_64);
                        v1->f0xec_32 = (v1->f0xec_32 & 0xfffdffff) | v2;
                    }
                }
                if (v11->f0x12_8 == 1) {
                    v27 = (struct s_144c784c0_39 *)sub_14502b780(v1->f0x9c_32);
                    if (v27 != NULL) {
                        sub_143d6a3b0(v27->f0x8_64);
                        v1->f0xec_32 = (v1->f0xec_32 & 0xfffdffff) | v2;
                    }
                }
                if (v11->f0x13_8 == 1) {
                    v28 = (struct s_144c784c0_40 *)sub_14502b780(v1->f0x9c_32);
                    if (v28 != NULL) {
                        sub_143d6a3c0(v28->f0x8_64);
                        v1->f0xec_32 = (v1->f0xec_32 & 0xfffdffff) | v2;
                    }
                }
                if (v11->f0x14_8 == 1) {
                    v29 = (struct s_144c784c0_41 *)sub_14502b780(v1->f0x9c_32);
                    if (v29 != NULL) {
                        sub_143d6a3d0(v29->f0x8_64);
                        v1->f0xec_32 = (v1->f0xec_32 & 0xfffdffff) | v2;
                    }
                }
                if (v11->f0x15_8 == 1) {
                    sub_141dcf450(v1);
                }
                if (v11->f0x16_8 != 1) {
                    return;
                }
                v30 = (struct s_143d6d980_0 *)sub_14515d910(v1->f0x9c_32);
                if (v30 == NULL) {
                    return;
                }
                sub_143d6d980(v30); return;
            }
        }
        v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v32 = (uint32_t)(((uint64_t)v1 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
        v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000;
        *(ptr_u *)local_60 = &local_68;
        *(ptr_u *)&local_60[8] = (void *)sub_144c78930;
        local_68 = v33 | v32;
        v34 = (uint64_t)&local_68;
        v35 = (uint64_t)sub_142533cd0;
        v36 = (uint64_t)local_60;
        v37 = (uint64_t)sub_140004380;
    } else {
        if (v3 != 4) {
            return;
        }
        v38 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v39 = (uint32_t)(((uint64_t)v1 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
        v40 = *(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) & 0xfffe0000;
        *(ptr_u *)local_40 = &local_68;
        *(ptr_u *)&local_40[8] = (void *)sub_144c788a0;
        local_68 = v40 | v39;
        v34 = (uint64_t)&local_68;
        v35 = (uint64_t)sub_142533cd0;
        v36 = (uint64_t)local_40;
        v37 = (uint64_t)sub_140004380;
    }
    *(uint8_t *)(v34 + 4) = (uint8_t)(v2 >> 17);
    *(uint64_u *)(v36 + 16) = v35;
    *(uint64_u *)(v36 + 24) = v37;
    sub_140242550(((void *)(v36)));
    return;
}

void sub_144c788a0(struct s_144c788a0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144c788a0_32 *v2;
    void *v5, *v6, *v7;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                sub_1448830a0(((struct class_1462e6510 *)(v6)));
                v7 = ((char *)(v6)) + 236;
                *(uint32_u *)v7 = (*(uint32_u *)v7 & 0xfffdffff) | ((uint32_t)a1->f0x4_8 << 17);
            }
        }
    }
    return;
}

void sub_144c78930(struct s_144c78930_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144c78930_32 *v2;
    void *v5, *v6, *v7;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                sub_141d1b1c0(((struct s_140001440_32 *)(v6)));
                v7 = ((char *)(v6)) + 236;
                *(uint32_u *)v7 = (*(uint32_u *)v7 & 0xfffdffff) | ((uint32_t)a1->f0x4_8 << 17);
            }
        }
    }
    return;
}

void sub_144c789c0(struct s_1453588a0_0 *a1, struct s_144c789c0_1 *a2, uint8_t a3)
{
    struct s_144c789c0_32 *v1;
    uint32_t v2, v3;
    uint8_t local_38[8];
    uint8_t local_30[5];
    uint8_t local_28[32];

    if ((a2->f0xb0_8 & 0x10) != 0) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000;
        *(ptr_u *)local_28 = local_30;
        *(uint32_u *)local_30 = v3 | v2;
        *(uint8_t *)&local_30[4] = a3;
        *(ptr_u *)&local_28[8] = (void *)sub_144c78e10;
        *(ptr_u *)&local_28[16] = (void *)sub_142533cd0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1453588a0(a1, local_38);
        sub_140242550(local_28);
    }
    return;
}

uint64_t sub_144c78a50(struct class_1467109e0 *a1, struct s_144e258f0_0 *a2, struct s_144c78a50_2 *a3, uint32_t a4)
{
    uint64_t v1;
    struct s_144c78a50_32 *v2;
    uint32_t v3, v10, v11;
    uint128_t v4, v5, v6;
    struct s_1438e2de0_0 *v7;
    struct s_144c78a50_33 *v8;
    struct s_144c78a50_34 *v9;
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint8_t local_c8[48];
    uint8_t local_98[32];
    uint8_t local_78[64];

    local_d8 = 0;
    local_e0 = 0;
    local_e8 = 0;
    if (a3 == NULL) {
        v1 = 0;
    } else {
        v1 = sub_144c78d40(a2, &local_d8, &local_e0, &local_e8);
        if ((uint8_t)v1 != 0) {
            ((struct class_14651c190 *)((struct class_14651c190 *)local_c8))->ctor();
            v2 = (struct s_144c78a50_32 *)local_e0;
            v1 = sub_1400746e0(v2, a3->f0x8_32, &local_ec);
            if ((uint8_t)v1 != 0) {
                v3 = local_ec;
                *(v256_u *)local_78 = v256(0, 0, 0, 0);
                *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_78 = 0x3f800000;
                *(uint32_u *)&local_78[20] = 0x3f800000;
                *(uint32_u *)&local_78[40] = 0x3f800000;
                sub_1401137e0(v2, v3, local_78);
                v4 = a3->f0x10_32;
                v5 = a3->f0x14_32;
                v6 = a3->f0x18_32;
                v7 = (struct s_1438e2de0_0 *)local_e8;
                *(uint128_t *)&local_c8[16] = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)&local_78[32], v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)&local_78[16], v_fmuladd32x4(*(uint128_t *)local_78, v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_78[48])));
                v8 = (struct s_144c78a50_33 *)local_d8;
                *(uint128_t *)&local_c8[32] = *(uint128_t *)(((char *)((void *)a3)) + 32);
                sub_1438e2de0(v7, ((struct s_1438e2de0_1 *)(v8)), ((struct s_14002cb00_35 *)(v2->f0x18_64)), ((struct s_1438e2de0_3 *)(local_c8)));
                v8->f0x1bc_8 = v8->f0x1bc_8 | 0x20;
                v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000;
                *(ptr_u *)local_98 = local_78;
                *(ptr_u *)&local_98[8] = (void *)sub_144c78da0;
                *(uint32_u *)local_78 = v11 | v10;
                *(uint8_t *)&local_78[4] = a4;
                *(ptr_u *)&local_98[16] = (void *)sub_142533cd0;
                *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), local_d0);
                v1 = sub_140242550(local_98);
            }
        }
    }
    return v1;
}

uint64_t sub_144c78bf0(struct class_1467109e0 *a1, struct s_144e258f0_0 *a2, struct s_144c78bf0_2 *a3, uint8_t a4)
{
    uint64_t v1, v7, v8;
    uint32_t v2, v10, v11;
    struct s_144c78bf0_32 *v3;
    void *v4;
    struct s_144c78bf0_33 *v5;
    struct s_1438e2de0_0 *v6;
    struct s_144c78bf0_34 *v9;
    uint8_t v12;
    struct class_1467109e0 *v13;
    uint8_t local_99;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[12];
    uint8_t local_68[8];
    uint8_t local_60[32];

    *(uint64_u *)local_88 = 0;
    local_90 = 0;
    local_98 = 0;
    if (a3 == NULL) {
        return 0;
    }
    v1 = sub_144c78d40(a2, local_88, &local_90, &local_98);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a3->f0xc_32;
    v3 = ((struct s_1405fab40_33 *)(*(ptr_u *)local_88));
    local_99 = a4;
    *(ptr_u *)&local_88[8] = a1;
    if (v2 != 0) {
        v4 = (void *)a3->f0x10_64;
        v5 = (struct s_144c78bf0_33 *)local_90;
        v6 = (struct s_1438e2de0_0 *)local_98;
        v7 = (uint64_t)v2 << 2;
        v8 = 0;
        do {
            ((struct class_14651c1b0 *)((struct class_14651c1b0 *)local_78))->ctor();
            *(uint32_u *)&local_78[8] = *(uint32_u *)(((char *)(v4)) + v8);
            sub_1438e2de0(v6, ((struct s_1438e2de0_1 *)(v3)), ((struct s_14002cb00_35 *)(v5->f0x18_64)), ((struct s_1438e2de0_3 *)(local_78)));
            v8 = v8 + 4;
        } while (v7 != v8);
    }
    v3->f0x1bc_8 = v3->f0x1bc_8 | 0x20;
    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000;
    v12 = local_99;
    *(ptr_u *)local_60 = local_78;
    *(uint32_u *)local_78 = v11 | v10;
    *(uint8_t *)&local_78[4] = v12;
    *(ptr_u *)&local_60[8] = (void *)sub_144c78da0;
    *(ptr_u *)&local_60[16] = (void *)sub_142533cd0;
    v13 = ((struct class_1467109e0 *)(*(ptr_u *)&local_88[8]));
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_1453588a0(((struct class_1463cda20 *)(v13->f0x48_64)), local_68);
    v1 = sub_140242550(local_60);
    return v1;
}

int8_t sub_144c78d40(struct s_144e258f0_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_144c78d40_32 *v1;
    uint64_t v2;
    struct s_144c78d40_33 *v3;
    struct s_144c78d40_34 *v4;

    v1 = (struct s_144c78d40_32 *)sub_144e258f0(a1);
    *(ptr_u *)a2 = v1;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x1a0_64;
    *(uint64_u *)a3 = v2;
    if (v2 != 0) {
        v3 = ((struct s_144c78d40_33 *)(*(ptr_u *)(*(uint64_u *)a2 + 368)));
        if (v3 != NULL) {
            v4 = (struct s_144c78d40_34 *)v3->f0x118_64;
            *(ptr_u *)a4 = v4;
            if (v4 != NULL) {
                return v4->f0x78_64 != 0;
            }
        }
    }
    return 0;
}
