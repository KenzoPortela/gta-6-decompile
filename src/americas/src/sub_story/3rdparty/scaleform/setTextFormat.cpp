#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/setTextFormat.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/frontend_140591260.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/audio/audio_14059d840.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/audio/textWidth.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/physics/physics_1409e43a0.h"
#include "americas/src/sub_story/game/audio/audio_1409e43b0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4590.h"
#include "americas/src/sub_story/game/audio/audio_1409e4610.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/control/control_140d1a020.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/audio/audio_141561b30.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"
#include "americas/src/sub_story/game/text/text_141d07e50.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69b70.h"
#include "americas/src/sub_story/game/audio/audio_1422b8610.h"
#include "americas/src/sub_story/game/network/blendMode.h"
#include "americas/src/sub_story/game/frontend/frontend_142318720.h"
#include "americas/src/sub_story/game/frontend/underlineTextFormat.h"
#include "americas/src/sub_story/game/streaming/streaming_14235b570.h"
#include "americas/src/sub_story/game/streaming/streaming_144043e20.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/audio/audio_1457ba550.h"
#include "americas/src/sub_story/game/frontend/frontend_1457ba5b0.h"

void class_1461a2c90::vf31(struct s_14052fd40_0 *a2)
{
    uint32_t v1, v2, v3, v5, v10, v16, v21, v27;
    struct s_141727b20_33 *v4;
    void *v6, *v11, *v17, *v22, *v26;
    uint64_t v7, v8, v12, v13, v18, v19, v23, v24;
    struct s_141727b20_37 *v9;
    struct s_141727b20_34 *v14;
    struct s_141727b20_32 *v15;
    struct s_141727b20_35 *v20;
    struct s_141727b20_36 *v25;
    struct s_14235b570_0 *v28;
    uint16_t v29;
    struct s_14052fd40_0 *v30;
    struct s_14052fd40_0 *v31;
    uint32_t local_1c;

    v1 = this->f0x14c_32;
    if (this->f0x1df_8 != 0) {
        v2 = v1;
        this->f0x14c_32 = v2 & 0xffffffef;
    } else if (((uint8_t)v1 & 0x10) != 0) {
        this->sub_1457ba5b0(a2);
        v3 = this->f0x14c_32;
        this->f0x14c_32 = v3 & 0xffffffef;
    }
    sub_140591980(((struct class_14619d520 *)(this)), a2);
    if ((this->f0x14d_8 & 4) == 0) {
        if ((uint8_t)sub_140594270(this) != 0 && (this->f0x14c_8 & 0x4e) != 0) {
            v4 = (struct s_141727b20_33 *)sub_141561ea0(a2);
            if (v4 != NULL) {
                v5 = v4->f0x1c_32;
                if (v5 != 0) {
                    v6 = (void *)v4->f0x20_64;
                    v7 = (uint64_t)v5 << 3;
                    v8 = 0;
                    do {
                        v9 = ((struct s_1400720b0_38 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                        if (v9 != NULL) {
                            v9->f0x79_8 = 1;
                        }
                        v8 = v8 + 8;
                    } while (v7 != v8);
                }
                sub_1457ba550(a2);
                v10 = v4->f0x1c_32;
                if (v10 != 0) {
                    v11 = (void *)v4->f0x20_64;
                    v12 = (uint64_t)v10 << 3;
                    v13 = 0;
                    do {
                        v14 = ((struct s_1400720b0_38 *)(*(ptr_u *)(((char *)(v11)) + v13)));
                        if (v14 != NULL) {
                            v14->f0x79_8 = 0;
                        }
                        v13 = v13 + 8;
                    } while (v12 != v13);
                }
            }
            sub_140593c00(((struct s_14050c330_0 *)(this)), ((struct s_14052fd40_0 *)(((char *)((void *)this)) + 368)), 1);
        }
    } else {
        this->sub_141727e10(this->f0x1e2_16);
        v15 = (struct s_141727b20_32 *)sub_141561ea0(a2);
        if (v15 != NULL) {
            v16 = v15->f0x1c_32;
            if (v16 != 0) {
                v17 = (void *)v15->f0x20_64;
                v18 = (uint64_t)v16 << 3;
                v19 = 0;
                do {
                    v20 = ((struct s_1400720b0_38 *)(*(ptr_u *)(((char *)(v17)) + v19)));
                    if (v20 != NULL) {
                        v20->f0x79_8 = 1;
                    }
                    v19 = v19 + 8;
                } while (v18 != v19);
            }
            sub_1457ba550(a2);
            v21 = v15->f0x1c_32;
            if (v21 != 0) {
                v22 = (void *)v15->f0x20_64;
                v23 = (uint64_t)v21 << 3;
                v24 = 0;
                do {
                    v25 = ((struct s_1400720b0_38 *)(*(ptr_u *)(((char *)(v22)) + v24)));
                    if (v25 != NULL) {
                        v25->f0x79_8 = 0;
                    }
                    v24 = v24 + 8;
                } while (v23 != v24);
            }
            if ((uint8_t)sub_140594270(this) != 0) {
                if ((this->f0x14c_8 & 1) != 0) {
                    sub_1405915b0(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 368)), (__clobbered_rdx & 0xffffffffffffff00) | this->f0x155_8);
                }
                v26 = ((char *)((void *)this)) + 368;
                sub_140593c00(((struct s_14050c330_0 *)(this)), ((struct s_14052fd40_0 *)(v26)), 1);
                v27 = (f32_to_i32_trunc(as_f32((uint32_t)sub_1410db630(((struct s_140591b00_0 *)(this)))) * 255.0f) << 24) | 0xffffff;
                sub_140591a40(((struct s_14052fd40_0 *)(v26)), v27);
            }
        }
    }
    if (((uint32_t)this->f0x14c_16 & 0x602) != 0) {
        sub_141727e00(&local_1c);
        v28 = (struct s_14235b570_0 *)sub_140c80c30(((struct s_140669d40_32 *)(this->f0x78_64)), local_1c);
        if (v28 != NULL) {
            sub_14235b570(v28, a2);
        }
    }
    this->sub_141727f00(a2);
    this->sub_141728020(a2);
    v29 = this->f0x1e2_16;
    if (v29 != 0xffff) {
        this->sub_141727e10(v29);
    }
    if ((this->f0x14c_8 & 1) == 0) {
        return;
    }
    if ((uint8_t)sub_140594270(this) != 0) {
        v30 = (struct s_14052fd40_0 *)sub_14059d840(this);
        sub_1405915b0(v30, (__clobbered_rdx & 0xffffffffffffff00) | this->f0x155_8);
    }
    if ((uint8_t)sub_140594510(this) != 0) {
        if (this->f0x155_8 == 0) {
            v31 = (struct s_14052fd40_0 *)sub_1422b88f0(this);
            sub_1405915b0(v31, (__clobbered_rdx & 0xffffffffffffff00) | this->f0x155_8); return;
        }
    }
    return;
}

void sub_141727e00(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146865800;
    return;
}

void class_1461a2c90::sub_141727e10(uint16_t a2)
{
    uint16_t v1;
    struct s_14059b680_0 *v2;

    if (a2 == 0xffff) {
        return;
    }
    v1 = this->f0x1e2_16;
    this->f0x1e2_16 = a2;
    if (v1 == 0xffff) {
        sub_14076c100(((struct s_14050c330_0 *)(this)), 1536);
    }
    v2 = (struct s_14059b680_0 *)((struct class_146209ce0 *)((struct class_146209ce0 *)this))->vf113();
    if ((uint8_t)sub_14530d6f0(v2) != 0) {
        if ((uint8_t)sub_1410db420(this) == 0) {
            sub_1410db4c0(v2, ((uint64_t)("type")), ((void *)("input")), 0);
            sub_14059b680(v2, ((uint64_t)("selectable")), 1, 0);
            sub_1409e4610(v2, ((uint64_t)("Selection.setFocus")));
            sub_142318720(v2, v2);
            sub_1409e4590(v2, 1);
            sub_1409e4610(v2, ((uint64_t)("setSelection")));
            sub_1409e43a0(v2, this->f0x1e2_16);
            sub_1409e43a0(v2, this->f0x1e2_16);
            sub_1409e4590(v2, 0); return;
        }
    }
    return;
}

void class_1461a2c90::sub_141727f00(struct s_14052fd40_0 *a2)
{
    uint8_t v1;
    uint64_t local_38;

    if (this->f0x1e4_8 == 255) {
        return;
    }
    if ((this->f0x14d_8 & 8) == 0) {
        return;
    }
    if ((uint8_t)sub_14530d6f0(a2) == 0) {
        return;
    }
    if ((uint8_t)sub_1410db420(this) != 0) {
        return;
    }
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_38))->ctor();
    local_38 = (uint64_t)&g_1461ac3b0;
    if ((uint8_t)sub_142318990(a2, ((struct class_1461ac3b0 *)(&local_38))) != 0) {
        sub_14059b680(((struct s_14052fd40_0 *)(&local_38)), ((uint64_t)("underline")), 0, 0);
        sub_1409e4610(a2, ((uint64_t)("setTextFormat")));
        sub_142318720(a2, ((struct s_14052fd40_0 *)(&local_38)));
        sub_1409e4590(a2, 0);
        sub_14059b680(((struct s_14052fd40_0 *)(&local_38)), ((uint64_t)("underline")), 1, 0);
        sub_1409e4610(a2, ((uint64_t)("setTextFormat")));
        sub_1409e43a0(a2, this->f0x1e4_8);
        v1 = this->f0x1e5_8;
        if (v1 >= this->f0x1e4_8) {
            sub_1409e43a0(a2, v1);
        }
        sub_142318720(a2, ((struct s_14052fd40_0 *)(&local_38)));
        sub_1409e4590(a2, 0);
    }
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_38))->dtor();
    return;
}

void class_1461a2c90::sub_141728020(struct s_14052fd40_0 *a2)
{
    struct s_141728020_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v5, v6, v9, v20;
    void *v7, *v21, *v22, *v23;
    struct s_141728020_34 *v8;
    uint32_t v10, v12, v13, v15, v18, v19;
    uint128_t v11, v24;
    uint8_t v14, v16, v17;
    uint64_t local_290;
    uint64_t local_288;
    uint8_t local_280[40];
    uint8_t local_258[16];
    uint64_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[16];
    uint8_t local_208[4];
    uint8_t local_108;

    v1 = (struct s_141728020_32 *)this->f0x168_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x110_32;
    if (v2 < 1) {
        return;
    }
    local_290 = v2;
    local_288 = (uint64_t)a2;
    v3 = 0;
    v4 = 0;
    v5 = v2;
    do {
        if (*(uint16_u *)(this->f0x168_64 + (v3 << 2) + 32) == 0xffff) goto continue_b22;
        if ((uint8_t)sub_14530d6f0(a2) == 0) goto continue_b22;
        ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_248))->ctor_2(*(uint64_u *)(sub_1422b88f0(this) + 8));
        local_248 = (uint64_t)&g_14658ff50;
        v6 = *(uint64_u *)(this->f0x168_64 + 8);
        local_108 = 0;
        v7 = (void *)(v6 + v4);
        sub_141f69b70(&local_108, ((void *)("strike_%d")), (uint32_t)v3);
        if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(v7))) == 0) {
            if ((uint8_t)sub_14059ab40(((struct s_14052fd40_0 *)(&local_248)), ((struct s_14052fd40_0 *)(v7)), ((void *)("flash.display.Shape")), ((uint64_t)(&local_108)), 2, 0, 0) == 0) {
                ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_248))->dtor();
                goto continue_b22;
            }
        }
        v8 = (struct s_141728020_34 *)this->f0x1b8_64;
        if (v8 == NULL) {
            v8 = (struct s_141728020_34 *)sub_1457ba680(((struct s_140040120_33 *)(this->f0x88_64)));
            if (v8 == NULL) {
                v9 = (uint64_t)local_208;
                v10 = 0x8f8e8f11;
                v11 = 0x40800000;
                v12 = 0;
                v13 = 0;
                goto L_b20;
            }
        }
        v14 = v8->f0x19_8;
        v15 = v14 == 1 ? 16 : (uint32_t)(v14 == 2) << 5;
        v16 = v8->f0x1a_8;
        if (v16 == 1) {
            v13 = v15 | 0x140;
        } else if (v16 != 2) {
            v13 = v15;
        } else {
            v13 = v15 | 0x280;
        }
        v17 = v8->f0x18_8;
        if (v17 == 3) {
            v13 = v13 | 6;
            v11 = v8->f0x10_32;
            v12 = v8->f0x14_32;
            sub_144043e20(((void *)(v8->f0x8_64)), local_208);
            v9 = (uint64_t)local_208;
            v10 = *(uint32_u *)local_208;
        } else if (v17 == 2) {
            v13 = v13 | 4;
            v11 = v8->f0x10_32;
            v12 = v8->f0x14_32;
            sub_144043e20(((void *)(v8->f0x8_64)), local_208);
            v9 = (uint64_t)local_208;
            v10 = *(uint32_u *)local_208;
        } else if (v17 != 1) {
            v11 = v8->f0x10_32;
            v12 = v8->f0x14_32;
            sub_144043e20(((void *)(v8->f0x8_64)), local_208);
            v9 = (uint64_t)local_208;
            v10 = *(uint32_u *)local_208;
        } else {
            v13 = v13 | 2;
            v11 = v8->f0x10_32;
            v12 = v8->f0x14_32;
            sub_144043e20(((void *)(v8->f0x8_64)), local_208);
            v9 = (uint64_t)local_208;
            v10 = *(uint32_u *)local_208;
        }
    L_b20:
        sub_144ec8b40();
        sub_1416d5ff0(((struct s_141b714b0_0 *)(sub_14047e780())), ((void *)(v9)), v10, 255);
        v18 = *(uint32_u *)local_208;
        *(uint64_u *)&local_280[32] = 0;
        *(uint32_u *)&local_280[4] = 0x3d4ccccd;
        *(uint32_u *)local_258 = ((v18 & 0xff) << 16) | ((v18 & 0xff00ff00) | ((v18 >> 16) & 0xff));
        *(uint64_u *)&local_258[8] = 0;
        *(uint32_u *)local_280 = (uint32_t)sub_145389d90(v11);
        *(uint32_u *)&local_280[12] = v12;
        *(uint32_u *)&local_280[8] = v13;
        sub_144ec8b40();
        sub_1416d5ff0(((struct s_141b714b0_0 *)(sub_14047e780())), ((void *)(v9)), v10, 255);
        v19 = *(uint32_u *)local_208;
        *(uint32_u *)&local_280[16] = ((v19 & 0xff) << 16) | ((v19 & 0xff00ff00) | ((v19 >> 16) & 0xff));
        *(uint64_u *)&local_280[24] = 0;
        sub_140591260(((struct s_14050c330_0 *)(this)), ((struct s_140007b80_0 *)(local_218)));
        v20 = *(uint64_u *)&local_218[8];
        v21 = *(ptr_u *)(this->f0x168_64 + 24);
        *(uint8_t *)local_208 = 0;
        v22 = ((char *)(v21)) + (v3 << 3);
        sub_141d08000(((void *)(v9)), ((void *)("M %f %f L %f %f Z")), (double)*(float_u *)v22, (double)(0.5f * as_f32((uint32_t)(v20 >> 32))), (double)*(float_u *)(((char *)(v22)) + 4), (double)(0.5f * as_f32((uint32_t)(v20 >> 32))));
        v23 = (void *)sub_144fb5bf0(((void *)(v9)), 0xffffffff);
        v24 = v_fdiv32x4((uint128_t)*(uint64_u *)((struct class_146528770 *)((struct class_146528770 *)this))->sub_140593e30(), (uint128_t)v20);
        sub_140593c00(((struct s_14050c330_0 *)(this)), ((struct s_14052fd40_0 *)(&local_248)), 1);
        local_228 = v24;
        sub_142316230(((struct s_14052fd40_0 *)(v7)), v23, ((struct s_14025ea20_1 *)(local_258)), ((uint64_t)(local_280)), ((uint64_t)(&local_228)));
        sub_140593c00(((struct s_14050c330_0 *)(this)), ((struct s_14052fd40_0 *)(&local_248)), 1);
        sub_140593c00(((struct s_14050c330_0 *)(this)), ((struct s_14052fd40_0 *)(&local_248)), 1);
        local_238 = v24;
        sub_142316230(((struct s_14052fd40_0 *)(v7)), v23, ((struct s_14025ea20_1 *)(local_258)), ((uint64_t)(local_280)), ((uint64_t)(&local_238)));
        sub_144fb0750(v23);
        v5 = local_290;
        a2 = (struct s_14530d6f0_0 *)local_288;
        ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_248))->dtor();
    continue_b22:
        v3 = v3 + 1;
        v4 = v4 + 16;
    } while (v5 != v3);
    return;
}
