#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144667040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/control/control_141035530.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4270.h"
#include "americas/src/sub_story/game/physics/physics_141246d20.h"
#include "americas/src/sub_story/game/vfx/vfx_141364070.h"
#include "americas/src/sub_story/game/renderer/renderer_141416e10.h"
#include "americas/src/sub_story/game/scene/scene_141585ba0.h"
#include "americas/src/sub_story/game/audio/audio_1415a1500.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1417285d0.h"
#include "americas/src/sub_story/game/task/ai_1417388f0.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/stats/stats_1418b63b0.h"
#include "americas/src/sub_story/game/scene/scene_1418f2f20.h"
#include "americas/src/sub_story/game/physics/physics_1420ada70.h"
#include "americas/src/sub_story/game/scene/scene_1439c3ca0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e70fe0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f62f60.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"

int32_t class_14665cbc0::vf28()
{
    struct s_144667040_32 *v1;
    uint32_t v2, v19, v21, v23, v25, v28;
    struct s_144667040_33 *v3;
    void *v4;
    struct s_144667040_34 *v5;
    uint64_t v6, v18, v29;
    struct s_144fb8950_0 *v7;
    struct s_144fa4b60_2 *v8;
    uint8_t v9;
    float v10, v11;
    uint128_t v12, v13, v14, v15;
    struct s_144667040_35 *v16;
    struct s_144667040_36 *v17;
    struct s_144667040_38 *v20;
    struct s_144667040_39 *v22;
    struct s_144667040_40 *v24;
    struct s_1406b0800_0 *v26;
    struct s_144667040_41 *v27;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144667040_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144667040_33 *)sub_1450f21c0(v2);
    v4 = (void *)sub_144da10f0(v2);
    v5 = (struct s_144667040_34 *)sub_144f12500(v2);
    v6 = sub_144ead4e0(v3->f0x8_64, ((void *)(v3->f0x28_64)));
    v7 = (struct s_144fb8950_0 *)sub_144fab120(v2);
    if (v7 != NULL) {
        if ((uint8_t)sub_144fb8930(v7) != 0) goto L_b4;
    }
    if ((uint8_t)sub_1413640f0(this) != 0) {
        sub_141585d10(v4, 2, 0xffffffff);
    }
L_b4:
    if ((uint8_t)sub_144e70fe0(v1->f0x9c_32) != 0) {
        sub_141585c30(v1);
        local_90 = 0;
        if ((uint8_t)sub_140a34c60(this, &local_90) != 0) {
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
            if (v8 != NULL) {
                if ((this->f0x134_8 & 0x10) == 0) {
                    if ((uint8_t)sub_1420ada70(v1) == 0) {
                        v9 = (uint8_t)sub_1451a3890(v1->f0x9c_32);
                        v10 = *(float_u *)(*(uint64_u *)&g_14ab7f650 + ((uint64_t)v9 << 2) + 952);
                        v11 = f32_max_x86(v10, as_f32((uint32_t)sub_14003ce50(v1, v8)));
                        v12 = (uint128_t)as_u32(v11 * v11);
                        local_78 = *(uint128_t *)(((char *)((void *)v8)) + 112);
                        sub_144dc3790(&local_78, &local_58);
                        local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        sub_144dc3790(&local_88, &local_68);
                        v13 = v_fsub32x4(local_68, local_58);
                        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v_shuffle32x4(v12, v12, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            if (v9 == 0) goto L_b17;
                            sub_1418f2f20(((struct s_1400016d0_33 *)(this->f0x10_64)));
                            goto L_b17;
                        }
                    }
                }
                v16 = (struct s_144667040_35 *)local_90;
                sub_1417388f0(((struct s_1400016d0_33 *)(this->f0x10_64)), v16);
                sub_1415a1500(this);
                if ((int8_t)this->f0x130_8 < 0 || (v16 != NULL && (v16->f0xc5_8 & 0x40) != 0)) {
                    v17 = (struct s_144667040_36 *)sub_144eda820(v1->f0x9c_32);
                    if (v17 != NULL) {
                        v17->f0x15_8 = v17->f0x15_8 | 0x10;
                    }
                }
            }
        }
    L_b17:
        if ((this->f0xd0_32 & 0x1f40000) == 0x40000) {
            v18 = ((uint64_t)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 99));
            *(uint8_t *)v18 = *(uint8_t *)v18 | 0x20;
        }
    }
    v19 = *(uint32_u *)(this->f0x10_64 + 156);
    if ((uint8_t)sub_1417de420(v19) == 0) {
        if ((uint8_t)sub_1417de440(v19) == 0) goto L_14466728e;
    }
    v20 = (struct s_144667040_38 *)sub_144f62f60(v1->f0x9c_32);
    if (v20 != NULL) {
        v20->f0x680_32 = 0;
        sub_1410c4270(((struct s_1402e9420_0 *)(v20)));
        sub_1439c3ca0(((struct s_140e80030_38 *)(v20)));
    }
L_14466728e:
    if ((this->f0x130_8 & 1) != 0) {
        v5->f0x217_8 = v5->f0x217_8 | 0x20;
    }
    v21 = v1->f0x9c_32;
    v22 = (struct s_144667040_39 *)sub_1451cada0(v21);
    if (v22 == NULL) {
        v23 = v21;
    } else {
        v22->f0x48_8 = v22->f0x48_8 | 0x20;
        v23 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_144ed25d0(v23) != 0) {
        v24 = (struct s_144667040_40 *)sub_144ef6280(v23);
        if (v24 != NULL) {
            v24->f0x1d_8 = v24->f0x1d_8 | 1;
        }
    }
    sub_141416e10(this);
    if ((uint8_t)sub_1417de420(*(uint32_u *)(this->f0x10_64 + 156)) != 0) {
        v25 = v1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v25) != 0) {
            v26 = (struct s_1406b0800_0 *)sub_1450bcca0(v25);
            v27 = (struct s_144667040_41 *)sub_141035530(v25);
            if (v26 != NULL) {
                v28 = (uint32_t)sub_1452f70d0(v27->f0x0_32, v27->f0x4_32, 0, 0);
                if (v28 != 2 && v28 != 12) {
                    sub_1406b0800(v26, 0x89d0343a, 54);
                }
            }
        }
    }
    if ((uint8_t)v6 == 0) {
        if ((uint8_t)sub_1417de420(*(uint32_u *)(this->f0x10_64 + 156)) != 0) {
            v29 = sub_144e63d10(v1->f0x9c_32) + 555;
            *(uint8_t *)v29 = *(uint8_t *)v29 | 0x40;
        }
    }
    sub_1417285d0(this);
    sub_141246d20(v1->f0x9c_32);
    sub_144ecf9b0();
    return 0;
}
