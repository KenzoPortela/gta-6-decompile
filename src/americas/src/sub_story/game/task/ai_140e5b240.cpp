#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101320.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_140a321f0.h"
#include "americas/src/sub_story/game/audio/audio_140a32350.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/system/system_140b62790.h"
#include "americas/src/sub_story/game/peds/peds_140c44270.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/animation/animation_1418e9320.h"
#include "americas/src/sub_story/game/script/script_141f93f80.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/physics/physics_144677c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_145006cc0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/network_145091c20.h"
#include "americas/src/sub_story/game/network/network_145091c60.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14527b410.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f3c0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/network/network_1452d9960.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/scene/scene_1453506d0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fa0.h"
#include "americas/src/sub_story/game/audio/audio_1453c80d0.h"
#include "americas/src/sub_story/game/physics/physics_145419890.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1457c4300.h"

int32_t class_14665a9a0::vf28()
{
    struct s_140e5b240_33 *v1;
    struct s_1408706e0_0 *v2;
    struct s_140e5b240_34 *v3;
    uint64_t v4, v5, v14, v16, v19, v20, v24, v26, v29, v30, v33, v38, v42;
    uint32_t v6, v8, v21, v22, v31, v34, v35, v36, v37, v39, v40, v41, v44, v45, v46;
    uint16_t v7;
    uint8_t v9;
    void *v10, *v47, *v48;
    struct s_140e5b240_37 *v11;
    struct s_14013daa0_0 *v12;
    int32_t v13, v15, v18, v23, v25, v28;
    struct s_140e5b240_39 *v17;
    struct s_140e5b240_41 *v27;
    struct s_1453b2fa0_0 *v32;
    struct s_140e5b240_38 *v43;
    uint8_t local_168[48];
    uint8_t local_138[272];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_140e5b240_33 *)this->f0x10_64;
    v2 = (struct s_1408706e0_0 *)sub_14526f780(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_140e5b240_34 *)sub_145451dc0(v2);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768;
        sub_140c59610(v3, *(uint32_u *)v4);
        v5 = sub_140e5b710(v3, 1.0f);
        v6 = this->f0x128_32;
        if ((uint8_t)v5 != 0) {
            if (!((v6 >> 16) & 1)) {
                this->f0x128_32 = v6 | 0x10000;
            }
            sub_1451ba480(((struct class_1463ca1c0 *)(this)), 2);
            v7 = this->f0x128_32;
        } else if ((v6 >> 16) & 1) {
            v8 = v6 & 0xfffeffff;
            this->f0x128_32 = v8;
            v7 = v8;
        } else {
            v7 = v6;
        }
        if ((v7 >> 8) & 1) {
            sub_1410975e0(((struct class_1464029b0 *)(local_138)), ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 1392)));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1408706e0(v2, *(uint32_u *)v4, ((struct s_1404393b0_37 *)(local_138)), 0);
        }
        v9 = v3->f0x450_8;
        if ((v9 & 0x10) == 0) {
            v10 = (void *)sub_140a404f0(v3->f0x344_32);
            if (v10 == NULL) goto L_b13;
        } else {
            if ((v9 & 8) != 0) goto L_b13;
            v10 = ((char *)((void *)v3)) + 584;
        }
        if ((*(uint8_t *)(((char *)(v10)) + 60) & 0x20) == 0) {
            if ((*(uint8_t *)(((char *)(v10)) + 49) & 2) == 0) goto L_b13;
            v11 = (struct s_140e5b240_37 *)sub_145311f50(v1->f0x9c_32);
            if (v11 == NULL) goto L_b13;
            v12 = (struct s_14013daa0_0 *)v11->f0x2c0_64;
            if (v12 == NULL) goto L_b13;
            if ((uint8_t)sub_14013daa0(v12) == 0) goto L_b13;
        }
        v13 = this->f0x68_32;
        if (v13 < 1) goto L_b14;
        v14 = (int64_t)v13 + 1;
        v15 = 0;
        do {
            v16 = *(uint64_u *)(((char *)((void *)this)) + (v14 << 3) + 16);
            if (v16 != 0) {
                *(uint64_u *)(local_168 + ((int64_t)v15 << 3) + 48) = v16;
                v15 = v15 + 1;
            }
            v14 = v14 - 1;
        } while (v14 > 1);
        if (v15 == 0) goto L_b14;
        for (;;) {
            v17 = ((struct class_1463ca1c0 *)(*(ptr_u *)(local_168 + ((int64_t)v15 << 3) + 40)));
            if ((v17->f0xd0_32 & 0x7ff) == 18) break;
            v18 = v17->f0x68_32;
            v15 = v15 - 1;
            if (v18 < 1) goto continue_b52;
            v19 = (int64_t)v18 + 1;
            do {
                v20 = *(uint64_u *)(((char *)((void *)v17)) + (v19 << 3) + 16);
                if (v20 != 0) {
                    *(uint64_u *)(local_168 + ((int64_t)v15 << 3) + 48) = v20;
                    v15 = v15 + 1;
                }
                v19 = v19 - 1;
            } while (v19 > 1);
        continue_b52:
            if (v15 == 0) goto L_b14;
        }
        v21 = this->f0x128_32;
        if (!((v21 >> 13) & 1)) {
            this->f0x128_32 = v21 | 0x2000;
        }
        sub_1457c4300(v17, 12);
        goto L_b14;
    L_b13:
        v22 = this->f0x128_32;
        if ((v22 >> 13) & 1) {
            v23 = this->f0x68_32;
            if (v23 >= 1) {
                v24 = (int64_t)v23 + 1;
                v25 = 0;
                do {
                    v26 = *(uint64_u *)(((char *)((void *)this)) + (v24 << 3) + 16);
                    if (v26 != 0) {
                        *(uint64_u *)(local_168 + ((int64_t)v25 << 3) + 48) = v26;
                        v25 = v25 + 1;
                    }
                    v24 = v24 - 1;
                } while (v24 > 1);
                if (v25 != 0) {
                    for (;;) {
                        v27 = ((struct class_1463ca1c0 *)(*(ptr_u *)(local_168 + ((int64_t)v25 << 3) + 40)));
                        if ((v27->f0xd0_32 & 0x7ff) == 18) break;
                        v28 = v27->f0x68_32;
                        v25 = v25 - 1;
                        if (v28 < 1) goto continue_b74;
                        v29 = (int64_t)v28 + 1;
                        do {
                            v30 = *(uint64_u *)(((char *)((void *)v27)) + (v29 << 3) + 16);
                            if (v30 != 0) {
                                *(uint64_u *)(local_168 + ((int64_t)v25 << 3) + 48) = v30;
                                v25 = v25 + 1;
                            }
                            v29 = v29 - 1;
                        } while (v29 > 1);
                    continue_b74:
                        if (v25 == 0) goto L_b14;
                    }
                    this->f0x128_32 = v22 & 0xffffdfff;
                    ((void (*)(FD_ANYARGS))sub_142c39af0)(v27, 12, 255);
                }
            }
        }
    }
L_b14:
    v31 = this->f0x128_32;
    if (__builtin_expect(!!(((uint8_t)v31 & 0x20) != 0), 0)) {
        this->f0x128_32 = v31 & 0xffffffdf;
    }
    v32 = (struct s_1453b2fa0_0 *)sub_140b62860(v1->f0x9c_32);
    if (v32 != NULL) {
        sub_1453b2fa0(v32);
    }
    v33 = sub_140e5b910(v1, ((struct s_1400016d0_33 *)(sub_140b5c2a0(this->f0x598_32))));
    v34 = this->f0x128_32;
    if ((uint8_t)v33 != (uint8_t)((v34 >> 22) & 1)) {
        v35 = (v34 & 0xffbfffff) | ((uint32_t)(uint8_t)v33 << 22);
        this->f0x128_32 = v35;
        v36 = v35;
    } else {
        v36 = v34;
    }
    if ((((uint8_t)v33 ^ 1) | ((int32_t)this->f0x668_32 < 0)) == 0 && (int8_t)v36 >= 0) {
        v37 = v36 | 0x80;
        this->f0x128_32 = v37;
        v36 = v37;
    }
    if ((int8_t)v36 < 0) {
        v38 = sub_140e5de00(this, v1);
        v39 = this->f0x128_32;
        if ((((int8_t)v39 < 0) & (uint8_t)v38) != 1) {
            v36 = v39;
        } else {
            v40 = v39 & 0xffffff7f;
            this->f0x128_32 = v40;
            v36 = v40;
        }
    }
    if (((uint8_t)v36 & 0x40) == 0) {
        v41 = this->f0x598_32;
        v42 = (uint64_t)v41 & 0x1ffff;
        if (v42 != 0x1ffff) {
            v43 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v41 >> 17) & 0x1f) << 3))));
            if (v43 != NULL) {
                v44 = *(uint32_u *)(v43->f0x28_64 + (v42 << 2));
                v45 = (v44 >> 17) & 0x3ff;
                if (v45 == v41 >> 22) {
                    v46 = v43->f0x30_32;
                    if ((v44 & v46) == v46) {
                        v47 = (void *)v43->f0x0_64;
                        if (v47 != NULL) {
                            v48 = ((char *)(v47)) + (uint32_t)v42 * v43->f0x8_32;
                            if (*(uint8_t *)(((char *)(v48)) + 48) == 3) {
                                if ((uint8_t)sub_144fe0120(v1, ((struct s_1400016d0_33 *)(v48)), 1, ((uint64_t)v45 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
                                    sub_140e5b7d0(v1, ((struct s_1400016d0_33 *)(v48)), 0, 0);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    sub_140e5b780(v1);
    sub_140e5c600(this);
    sub_140e5bb80(this);
    sub_144ecf9b0();
    return 0;
}

int32_t sub_140e5b710(struct s_140e5b710_0 *a1, float a2)
{
    struct s_140e5b710_32 *v1;
    uint64_t v2;

    v1 = (struct s_140e5b710_32 *)a1->f0x358_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = sub_140e5b750(((void *)(v1->f0x8_64)), v1->f0x10_16, a1->f0x384_32, a1->f0x38c_32, a2);
    }
    return v2;
}

int32_t sub_140e5b750(void *a1, uint16_t a2, uint128_t a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;

    v1 = a5;
    if (__builtin_expect(!!(a2 <= a4), 0)) {
        return 0;
    }
    return sub_140e5b870(((struct s_140e5b870_0 *)(((char *)(a1)) + (uint64_t)a4 * 48)), a3, v1);
}

void sub_140e5b780(struct s_140e5b780_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140e5b780_32 *v3;
    struct s_140afbd00_0 *v4;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_14526f780(v1);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_140e5b780_32 *)sub_145451d80(((void *)(v2)));
    if (v3 != NULL && (v3->f0x3b_8 & 0x40) != 0) {
        v4 = (struct s_140afbd00_0 *)sub_144f664d0(v1);
        if (v4 != NULL) {
            sub_140afbd00(v4, 0); return;
        }
    }
    return;
}

uint64_t sub_140e5b7d0(struct s_140e5b7d0_0 *a1, struct s_140e5ba30_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_140e5ba30_0 *v1;

    if ((void *)a1 != a2) {
        v1 = (struct s_140e5ba30_0 *)sub_145311f50(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 0x20045, 1, 1, 1, 1, 5);
            v1 = (struct s_140e5ba30_0 *)sub_145311f50(a1->f0x9c_32);
            if (v1 == NULL) {
                return 0;
            }
        }
        return ((uint64_t)(sub_140e5ba30(v1, a2, a3, a4)));
    }
    return 0;
}

int8_t sub_140e5b870(struct s_140e5b870_0 *a1, uint128_t a2, float a3)
{
    float v1, v2, v5, v8, v9;
    uint16_t v3;
    void *v4;
    uint64_t v6, v7;

    v1 = a1->f0x28_f32;
    if (__builtin_expect(!!(!(0.0f > v1)), 0)) {
        v2 = as_f32((uint32_t)as_u128(fmodf(a2, v1)));
    } else {
        v2 = as_f32((uint32_t)a2);
    }
    v3 = a1->f0x18_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)a1->f0x10_64;
    v5 = v2 + a3;
    v6 = (uint64_t)((uint32_t)v3 << 3) * 5;
    v7 = 0;
    v8 = 0.0f;
    do {
        v9 = *(float_u *)(((char *)(v4)) + v7 + 36);
        if (0.0f > v9) {
            return 0;
        }
        v8 = v9 + v8;
        if (v8 > v2 && v5 >= v8) {
            return 1;
        }
        v7 = v7 + 40;
    } while (v6 != v7);
    return 0;
}

int8_t sub_140e5b910(struct s_140e5b910_0 *a1, struct s_140e5b910_1 *a2)
{
    struct s_1451d0260_0 *v1;
    struct s_140e5b910_33 *v2;
    uint32_t v3;
    uint64_t v4;
    uint32_t local_14;

    if (a2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e72580(a1->f0x9c_32) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1452cbad0(a2->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140da6720(a1, 0x2930354f) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140da6720(a2, 0x2930354f) != 0) {
        return 0;
    }
    v1 = (struct s_1451d0260_0 *)sub_145311f50(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140e5b910_33 *)sub_1451d0260(v1, a2);
    if (v2 == NULL || (v2->f0x8b_8 & 0x40) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141f93f80(((struct s_140006c10_32 *)(v2->f0x0_64))) != 0) {
        return 0;
    }
    local_14 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_14 = 0;
    }
    v3 = a1->f0x9c_32;
    if ((uint8_t)sub_1452d9960(v3, 6, &local_14) == 0) {
        if ((uint8_t)sub_1451540e0(v3, 1) == 0) {
            v4 = sub_140a37a60(v3);
            return (uint8_t)v4 ^ 1;
        }
    }
    return 0;
}

void *sub_140e5ba30(struct s_140e5ba30_0 *a1, struct s_140e5ba30_1 *a2, uint32_t a3, uint64_t a4)
{
    uint8_t v1;
    void *v2;
    uint32_t v3, v8, v9, v10;
    uint64_t v4, v6;
    struct s_144ef62d0_0 *v5;
    struct s_140e5ba30_32 *v7;

    v1 = a2->f0x30_8;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = *(uint32_u *)(((char *)(v2)) + 156);
    if ((uint8_t)sub_144e72540(v3) == 0) {
        v4 = a4;
    } else {
        v5 = (struct s_144ef62d0_0 *)sub_144e59150(v3);
        v6 = sub_144ef62d0(v5, 0);
        if (v1 == 3 && (uint8_t)v6 != 0) {
            if ((uint8_t)sub_144e72530(a2->f0x9c_32) != 0) {
                return NULL;
            }
            if (a2->f0xc0_16 != 3) {
                v4 = __clobbered_r9;
                goto L_b8;
            }
            return NULL;
        }
        v4 = __clobbered_r9;
    }
    if (v1 == 3) {
        if (a2->f0xc0_16 == 3) {
            return NULL;
        }
    L_b8:
        if ((uint8_t)sub_144fe0120(((struct s_1400016d0_33 *)(v2)), a2, 0, (v4 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            return NULL;
        }
    }
    sub_1453b2fa0(a1);
    v7 = (struct s_140e5ba30_32 *)sub_141097610(a1, a2);
    if (v7 == NULL) {
        if (((v1 != 3) | (uint8_t)a3) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_140c44620(a1, a2, 0) == 0), 0)) {
                return NULL;
            }
        }
        v7 = (struct s_140e5ba30_32 *)sub_1418e9320(a1, a2, a3);
        if (v7 == NULL) {
            sub_140b5c310(a1);
            return (void *)v7;
        }
        v8 = *(uint32_u *)&g_14abbef40;
        v7->f0x68_32 = v8 + 0x2710;
        if ((uint8_t)a4 == 0) {
            sub_140b5c310(a1);
            return (void *)v7;
        }
        v9 = v8;
    } else {
        v10 = *(uint32_u *)&g_14abbef40;
        v7->f0x68_32 = v10 + 0x2710;
        if ((uint8_t)a4 == 0) {
            return (void *)v7;
        }
        v9 = v10;
    }
    v7->f0x98_32 = v9;
    sub_140b5c310(a1);
    return (void *)v7;
}

void sub_140e5bb80(struct class_14665a9a0 *a1)
{
    struct s_140e5bb80_32 *v1;
    uint32_t v2, v5, v10, v21, v23, v24, v30, v49, v65, v69, v70, v76;
    struct s_140e5bb80_33 *v3;
    void *v4, *v16, *v25, *v62, *v64;
    struct s_140e5bb80_34 *v6, *v61, *v63, *v72;
    uint64_t v7, v8, v9, v18, v50, v58, v60, v66, v67, v71, v73, v74, v75;
    struct s_140e5bb80_35 *v11;
    struct s_140079270_0 *v12;
    uint128_t v13, v33, v34, v37, v38, v39, v42, v43, v44, v45, v46, v47, v48, v57;
    uint8_t v14;
    struct s_140e5bb80_36 *v15;
    struct s_140e5bb80_37 *v17, *v20;
    float v19, v29, v40, v41;
    struct s_140e5bb80_38 *v22;
    struct s_140e5bb80_39 *v26;
    struct s_140e5bb80_40 *v27;
    struct s_140e5bb80_41 *v28;
    struct class_1462e6510 *v31;
    v256_t v32, v35, v36, v51, v52, v53, v54, v55, v56;
    uint16_t v59;
    struct s_140e5bb80_44 *v68;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint8_t local_e28[64];
    uint8_t local_de8[1264];
    uint8_t local_8f8[1173];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = (struct s_140e5bb80_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_140e5c530(v2, a1->f0x598_32) != 0), 0)) {
        v3 = (struct s_140e5bb80_33 *)sub_144d9f7c0(v2);
        if (v3 != NULL) {
            v4 = (void *)v3->f0x1e68_64;
            if (v4 != NULL) {
                if (a1->f0x690_32 == 4) {
                    v5 = a1->f0x128_32;
                    if (__builtin_expect(!!(a1->f0x68e_16 != 0), 1)) {
                        if (!((v5 >> 20) & 1)) {
                            a1->f0x128_32 = v5 | 0x100000;
                        }
                        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
                    } else if ((v5 >> 20) & 1) {
                        a1->f0x128_32 = v5 & 0xffefffff;
                    }
                    sub_144e71130(a1->f0x688_32);
                    a1->f0x68e_16 = 0;
                    a1->f0x690_32 = 0;
                    v6 = (struct s_140e5bb80_34 *)a1->f0x670_64;
                    if (v6 != NULL) {
                        memset(v6, 0, (uint32_t)a1->f0x68c_16 << 6);
                        if (a1->f0x68c_16 != 0) {
                            v7 = 0;
                            v8 = 42;
                            do {
                                v7 = v7 + 1;
                                v9 = a1->f0x670_64 + v8;
                                *(uint64_u *)(v9 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v9 = 0;
                                *(uint16_u *)(v9 - 2) = 0xffff;
                                v8 = v8 + 64;
                            } while (v7 < a1->f0x68c_16);
                        }
                    }
                }
                if (__builtin_expect(!!(a1->f0x690_32 - 3 < 2), 0)) {
                    return;
                }
                v10 = v1->f0x9c_32;
                v11 = (struct s_140e5bb80_35 *)sub_1450e1520(v10);
                v12 = (struct s_140079270_0 *)sub_144d9f7c0(v10);
                if (__builtin_expect(!!(v12 != NULL), 1)) {
                    if (__builtin_expect(!!((uint8_t)sub_144eea730(v12, 1, 0) != 0 && (a1->f0x12a_8 & 0x10) != 0), 0)) {
                        v13 = *(uint128_t *)(((char *)((void *)a1)) + 1760);
                        local_e38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        v14 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0));
                        sub_144dc3790(&local_e38, &local_e78);
                        if ((v14 & 7) == 0) goto L_b18;
                        local_e78 = v_fadd32x4(v13, local_e78);
                        goto L_b25;
                    }
                }
                local_e48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_e48, &local_e78);
            L_b18:
                v15 = (struct s_140e5bb80_36 *)sub_144fa1050(v1->f0x9c_32);
                if (v15 != NULL) {
                    v16 = ((char *)((void *)a1)) + 1760;
                    *(uint128_t *)v16 = 0;
                    *(uint128_t *)local_8f8 = 0;
                    if ((uint8_t)sub_140aaa700(v15->f0x8_64, 0x295d8f8, local_8f8) != 0) {
                        if (v11 != NULL) {
                            v17 = (struct s_140e5bb80_37 *)v11->f0x88_64;
                            if (__builtin_expect(!!(v17 == NULL), 0)) {
                                v18 = 0;
                            } else {
                                v18 = v17->f0x30_32;
                            }
                            if (__builtin_expect(!!((uint8_t)sub_140dcf0f0(v18) != 0), 0)) {
                                *(uint128_t *)local_de8 = 0;
                                if ((uint8_t)sub_140aaa700(v15->f0x8_64, 0x3363e579, local_de8) != 0) {
                                    *(uint128_t *)local_8f8 = *(uint128_t *)local_de8;
                                }
                            }
                        }
                        *(uint128_t *)v16 = v_fsub32x4(*(uint128_t *)local_8f8, local_e78);
                        local_e78 = *(uint128_t *)local_8f8;
                    }
                }
            L_b25:
                v19 = *(float_u *)&g_149e44770;
                if (v11 != NULL) {
                    v20 = (struct s_140e5bb80_37 *)v11->f0x88_64;
                    if (v20 != NULL) {
                        v21 = v20->f0x18_32;
                        if (v21 != 0x1ffff) {
                            v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                            v23 = v21 & 0x1ffff;
                            v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
                            if ((~v24 & v22->f0x30_32) == 0) {
                                if ((v24 & 0x7fe0000) == (v21 & 0xfffe0000)) {
                                    v25 = (void *)v22->f0x0_64;
                                    if (v25 != NULL) {
                                        v26 = (struct s_140e5bb80_39 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v25)) + v23 * v22->f0x8_32 + 156));
                                        if (v26 != NULL) {
                                            v27 = (struct s_140e5bb80_40 *)v26->f0x28_64;
                                            if (v27 != NULL) {
                                                v28 = (struct s_140e5bb80_41 *)v27->f0x10_64;
                                                v29 = v28->f0x4c_f32;
                                                v19 = v28->f0x48_f32;
                                                if (v29 >= 0.0f) {
                                                    v30 = (uint32_t)sub_1405fb4b0(((void *)(v26->f0x340_64)), 0xaf458ba5);
                                                    if (v30 != -1) {
                                                        v31 = (struct class_1462e6510 *)v26->f0x340_64;
                                                        if (v31 != NULL) {
                                                            v32 = *(v256_u *)(((char *)((void *)v31)) + 64);
                                                            *(v256_u *)&local_8f8[16] = *(v256_u *)(((char *)((void *)v31)) + 80);
                                                            *(v256_u *)local_8f8 = v32;
                                                            v33 = *(uint128_t *)(((char *)((void *)v31)) + 112);
                                                            v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                            *(uint128_t *)&local_8f8[48] = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v33);
                                                            v35 = *(v256_u *)&local_8f8[32];
                                                            v36 = *(v256_u *)local_8f8;
                                                            *(v256_u *)&local_de8[32] = v35;
                                                            *(v256_u *)local_de8 = v36;
                                                            *(v256_u *)&local_e28[32] = v35;
                                                            *(v256_u *)local_e28 = v36;
                                                            sub_14527bf10(v26, local_8f8, local_de8);
                                                            ((struct class_1462e6510 *)(v31))->vf29(v30, local_e28);
                                                            v37 = v_fsub32x4(*(uint128_t *)&local_e28[48], *(uint128_u *)&local_de8[48]);
                                                            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                                                            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                                                            v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
                                                            v41 = as_f32(rsqrtss(as_u32(v40)));
                                                            v19 = v19 - v29 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v40) & as_u32(f32_fma(f32_fma(v41 * v41 * v40, -0.5f, 0.5f), v41, v41) * v40));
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
                if ((a1->f0x128_32 >> 20) & 1) {
                    v19 = v19 + *(float_u *)&g_149e44774;
                }
                v42 = local_e78;
                v43 = *(uint128_t *)(((char *)(v4)) + 80);
                *(uint32_u *)&local_458[368] = 0;
                *(uint128_u *)&local_458[376] = 0;
                *(ptr_u *)&local_458[392] = local_2c8;
                *(uint32_u *)&local_458[384] = 6;
                *(uint64_u *)&local_2c8[48] = 128;
                *(uint32_u *)&local_2c8[568] = 0;
                v44 = v_fsub32x4(v43, v42);
                v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v48 = rsqrtps(v47);
                sub_1451ae520(((struct s_14010a590_0 *)(local_de8)));
                if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
                    memcpy(local_8f8, local_de8, 1264);
                } else {
                    v49 = *(uint32_u *)&local_de8[36];
                    *(v256_u *)local_8f8 = *(v256_u *)local_de8;
                    *(uint64_u *)&local_8f8[32] = 256;
                    if (v49 != 0) {
                        v50 = (uint64_t)v49 << 2;
                        if (v49 >= 257) {
                            *(uint32_u *)&local_8f8[32] = v49;
                        }
                        memcpy(&local_8f8[40], &local_de8[40], v50);
                        *(uint32_u *)&local_8f8[36] = v49;
                    }
                    v51 = *(v256_u *)&local_de8[1064];
                    v52 = *(v256_u *)&local_de8[1141];
                    v53 = *(v256_u *)&local_de8[1128];
                    *(v256_u *)&local_8f8[1096] = *(v256_u *)&local_de8[1096];
                    v54 = *(v256_u *)&local_de8[1184];
                    *(v256_u *)&local_8f8[1141] = v52;
                    *(v256_u *)&local_8f8[1128] = v53;
                    *(v256_u *)&local_8f8[1064] = v51;
                    v55 = *(v256_u *)&local_de8[1216];
                    *(v256_u *)local_458 = v54;
                    v56 = *(v256_u *)&local_de8[1232];
                    *(v256_u *)&local_458[32] = v55;
                    *(v256_u *)&local_458[48] = v56;
                }
                v57 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44);
                *(ptr_u *)local_8f8 = local_458;
                *(ptr_u *)&local_458[376] = ((char *)((void *)a1)) + 1648;
                if (a1->f0x690_32 == 3) {
                    sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 1648)));
                }
                v58 = a1->f0x670_64;
                if (__builtin_expect(!!(v58 == 0), 0)) {
                    sub_144ec6720();
                    v59 = a1->f0x68c_16;
                    v60 = (uint32_t)v59 << 6;
                    v61 = (struct s_140e5bb80_34 *)sub_144f97130(v60);
                    if (v59 != 0 && v61 != NULL) {
                        v62 = ((char *)((void *)v61)) + v60;
                        v63 = v61;
                        do {
                            *(v256_u *)(((char *)((void *)v63)) + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v63 = v256(0, 0, 0, 0);
                            v63->f0x20_64 = 0xffffffff00000000;
                            v63->f0x28_16 = 0xffff;
                            v63 = ((struct s_1400dd220_37 *)(((char *)((void *)v63)) + 64));
                        } while (v63 != v62);
                    }
                    a1->f0x670_64 = (uint64_t)v61;
                    sub_144ec6670();
                    a1->f0x694_8 = 1;
                    v58 = a1->f0x670_64;
                }
                sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8f8)), ((void *)(v58)), a1->f0x68c_16, 0);
                *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = ((char *)((void *)a1)) + 1648;
                v64 = (void *)sub_144febb80(local_8f8);
                local_e68 = v_fmuladd32x4(v57, v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0), v42);
                local_e58 = v42;
                ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v64, &local_e58, &local_e68, 0);
                *(uint64_u *)&local_8f8[1144] = 0x800000;
                *(uint64_u *)&local_8f8[1136] = 0x20020c4;
                *(ptr_u *)local_de8 = v1;
                *(uint64_u *)&local_8f8[1152] = 0x80000000;
                v65 = a1->f0x598_32;
                v66 = (uint64_t)v65 & 0x1ffff;
                if (v66 == 0x1ffff) {
                    v67 = 0;
                } else {
                    v68 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v65 >> 17) & 0x1f) << 3))));
                    if (v68 == NULL) {
                        v67 = 0;
                    } else {
                        v69 = v68->f0x30_32;
                        v70 = *(uint32_u *)(v68->f0x28_64 + (v66 << 2));
                        v67 = (((v65 >> 22) ^ ((v70 >> 17) & 0x3ff)) | ((v70 & v69) ^ v69)) == 0 ? v68->f0x8_32 * (uint32_t)v66 + v68->f0x0_64 : 0;
                    }
                }
                *(uint64_u *)&local_de8[8] = v67;
                sub_1451ae770(((struct s_140095710_0 *)(local_8f8)), local_de8, 2, 0);
                sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 1);
                *(uint64_u *)&local_2c8[48] = 128;
                *(uint32_u *)&local_458[388] = 0;
                v71 = *(uint64_u *)&local_458[392];
                if (__builtin_expect(!!((uint64_t)local_2c8 != v71 && v71 != 0), 1)) {
                    sub_144d9c130(v71);
                }
                *(uint32_u *)&local_458[384] = 6;
                *(uint64_u *)&local_458[392] = 0;
                sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
                return;
            }
        }
    }
    if (a1->f0x690_32 != 0) {
        sub_144e71130(a1->f0x688_32);
        a1->f0x68e_16 = 0;
        a1->f0x690_32 = 0;
        v72 = (struct s_140e5bb80_34 *)a1->f0x670_64;
        if (v72 != NULL) {
            memset(v72, 0, (uint32_t)a1->f0x68c_16 << 6);
            if (a1->f0x68c_16 != 0) {
                v73 = 0;
                v74 = 42;
                do {
                    v73 = v73 + 1;
                    v75 = a1->f0x670_64 + v74;
                    *(uint64_u *)(v75 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v75 = 0;
                    *(uint16_u *)(v75 - 2) = 0xffff;
                    v74 = v74 + 64;
                } while (v73 < a1->f0x68c_16);
            }
        }
    }
    v76 = a1->f0x128_32;
    if ((v76 >> 20) & 1) {
        a1->f0x128_32 = v76 & 0xffefffff;
    }
    return;
}

int8_t sub_140e5c530(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_140e5c530_32 *v2;
    uint64_t v5, v6;
    struct s_1451d0260_0 *v7;
    struct s_140e5c530_33 *v8;

    if ((uint8_t)sub_144f47310(a1, 1) != 0) {
        return 0;
    }
    if (((uint64_t (*)(FD_ANYARGS))sub_144e58980)(a1, 1)   != 0) {
        return 0;
    }
    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a2 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0;
    }
    v5 = v2->f0x0_64;
    if (v5 == 0) {
        return 0;
    }
    v6 = v1 * v2->f0x8_32;
    v7 = (struct s_1451d0260_0 *)sub_145311f50(a1);
    if (v7 != NULL) {
        v8 = (struct s_140e5c530_33 *)sub_1451d0260(v7, ((void *)(v5 + v6)));
        if (v8 != NULL) {
            return (v8->f0x8b_8 & 0x40) == 0;
        }
    }
    return 0;
}

void sub_140e5c600(struct class_14665a9a0 *a1)
{
    struct s_140e5c600_32 *v1;
    uint32_t v2, v5, v7, v26, v27, v28, v29, v30, v31, v32, v33, v36, v37, v81, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99;
    uint64_t v3, v8, v10, v13, v14, v15, v17, v20, v21, v34, v38, v78, v80;
    struct s_140e5c600_42 *v4;
    int32_t v6, v9, v12, v16, v19;
    struct s_140e5c600_43 *v11;
    struct s_140e5c600_44 *v18;
    struct s_140e5c600_45 *v22;
    void *v23, *v58;
    struct s_140e5c600_33 *v24;
    struct s_140e5c600_34 *v25;
    struct s_140e5c600_35 *v35;
    struct s_140e5c600_36 *v39;
    uint8_t v40, v42;
    struct s_140e5c600_37 *v41;
    uint128_t v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v85, v86, v87, v89;
    float v56, v79;
    struct s_140876f40_0 *v75;
    struct s_14004d4a0_0 *v76;
    int64_t v77;
    struct s_140e5c600_38 *v82;
    struct s_140e5c600_39 *v83;
    struct s_140e5c600_40 *v84;
    struct s_140e5c600_41 *v88;
    struct s_140876f40_0 *v100;
    uint8_t local_2a8[47];
    uint8_t local_279;
    uint8_t local_278[16];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[92];

    v1 = (struct s_140e5c600_32 *)a1->f0x10_64;
    v2 = a1->f0x6a0_32;
    if (__builtin_expect(!!(v2 != 0 && *(uint32_u *)&g_14abbef40 > v2), 0)) {
        v3 = ((uint64_t)(sub_144f3a1d0(v1->f0x9c_32)));
        if (v3 != 0) {
            v4 = (struct s_140e5c600_42 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v3 + 5136)), 0);
            if (v4 != NULL) {
                if ((int32_t)v4->f0x11a0_32 >= 1) {
                    if ((v4->f0x11cb_8 & 2) == 0) {
                        a1->f0x6a0_32 = 0;
                        goto L_b2;
                    }
                    v5 = v4->f0x338_32;
                    if (*(int32_u *)((v5 < v4->f0x330_16 ? (uint64_t)v5 * 20 + v4->f0x328_64 : 0) + 12) < 1) {
                        a1->f0x6a0_32 = 0;
                        goto L_b2;
                    }
                }
            }
        }
        if (a1->f0x6a0_32 != 0) {
            v6 = a1->f0x68_32;
            if (v6 < 1) {
                v7 = v6;
            } else {
                v8 = (int64_t)v6 + 1;
                v9 = 0;
                do {
                    v10 = *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3) + 16);
                    if (v10 != 0) {
                        *(uint64_u *)(local_2a8 + ((int64_t)v9 << 3) + 272) = v10;
                        v9 = v9 + 1;
                    }
                    v8 = v8 - 1;
                } while (v8 > 1);
                if (__builtin_expect(!!(v9 == 0), 1)) {
                    v7 = v6;
                } else {
                    for (;;) {
                        v11 = ((struct class_1463ca1c0 *)(*(ptr_u *)(local_2a8 + ((int64_t)v9 << 3) + 264)));
                        if ((v11->f0xd0_32 & 0x7ff) == 18) break;
                        v12 = v11->f0x68_32;
                        v9 = v9 - 1;
                        if (v12 < 1) goto continue_b117;
                        v13 = (int64_t)v12 + 1;
                        do {
                            v14 = *(uint64_u *)(((char *)((void *)v11)) + (v13 << 3) + 16);
                            if (v14 != 0) {
                                *(uint64_u *)(local_2a8 + ((int64_t)v9 << 3) + 272) = v14;
                                v9 = v9 + 1;
                            }
                            v13 = v13 - 1;
                        } while (v13 > 1);
                    continue_b117:
                        if (v9 == 0) {
                            v7 = v6;
                            goto L_b83;
                        }
                    }
                    if ((uint8_t)sub_140a32350(v11) != 0) {
                        a1->f0x6a0_32 = 0;
                        goto L_b2;
                    }
                    v7 = a1->f0x68_32;
                }
            }
        L_b83:
            if ((int32_t)v7 >= 1) {
                v15 = (uint64_t)v7 + 1;
                v16 = 0;
                do {
                    v17 = *(uint64_u *)(((char *)((void *)a1)) + (v15 << 3) + 16);
                    if (v17 != 0) {
                        *(uint64_u *)(local_2a8 + ((int64_t)v16 << 3) + 272) = v17;
                        v16 = v16 + 1;
                    }
                    v15 = v15 - 1;
                } while (v15 > 1);
                while (v16 != 0) {
                    v18 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_2a8 + ((int64_t)v16 << 3) + 264)));
                    if ((v18->f0xd0_32 & 0x7ff) == 340) {
                        a1->f0x6a0_32 = 0;
                        goto L_b2;
                    }
                    v19 = v18->f0x68_32;
                    v16 = v16 - 1;
                    if (v19 < 1) continue;
                    v20 = (int64_t)v19 + 1;
                    do {
                        v21 = *(uint64_u *)(((char *)((void *)v18)) + (v20 << 3) + 16);
                        if (v21 != 0) {
                            *(uint64_u *)(local_2a8 + ((int64_t)v16 << 3) + 272) = v21;
                            v16 = v16 + 1;
                        }
                        v20 = v20 - 1;
                    } while (v20 > 1);
                }
            }
            v22 = (struct s_140e5c600_45 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v22 != NULL && v22->f0x1d40_32 != 0 && v22->f0x1d44_32 != 0 && v22->f0x1d56_8 == 1) {
                a1->f0x6a0_32 = 0;
            }
        }
    }
L_b2:
    v23 = (void *)sub_14526f780(v1->f0x9c_32);
    v24 = (struct s_140e5c600_33 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v24 != NULL) {
        if ((uint8_t)sub_140e5d0b0(v24) != 0) {
            v25 = (struct s_140e5c600_34 *)((struct class_14665a9a0 *)(a1))->vf52();
            if (v25 != NULL) {
                v26 = (int32_t)(v25->f0xd0_32 << 21) >> 21;
                if (a1->f0x6b0_32 != v26) {
                    v27 = a1->f0x128_32;
                    if ((v27 >> 9) & 1) {
                        a1->f0x128_32 = v27 & 0xfffffdff;
                        v28 = (int32_t)(v25->f0xd0_32 << 21) >> 21;
                    } else {
                        v28 = v26;
                    }
                    a1->f0x6b0_32 = v28;
                }
            }
            if ((uint8_t)sub_140e5d240(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                if ((uint8_t)sub_140e5db10(a1) != 0) {
                    if (a1->f0x6a0_32 == 0) {
                        a1->f0x6a0_32 = *(uint32_u *)&g_14abbef40 + 8000;
                    }
                    v29 = a1->f0x128_32;
                    if (!((v29 >> 10) & 1)) {
                        v30 = v29 | 0x400;
                        a1->f0x128_32 = v30;
                    }
                } else {
                    a1->f0x6a0_32 = 0;
                    v31 = a1->f0x128_32;
                    if ((v31 >> 10) & 1) {
                        v32 = v31 & 0xfffffbff;
                        a1->f0x128_32 = v32;
                    }
                }
            }
            sub_140e5d860(a1);
            sub_140e5d630(a1);
            if ((uint8_t)sub_140e5d0b0(v24) == 0) {
                return;
            }
            v33 = a1->f0x598_32;
            v34 = (uint64_t)v33 & 0x1ffff;
            if (v34 != 0x1ffff) {
                v35 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3))));
                if (v35 != NULL) {
                    v36 = v35->f0x30_32;
                    v37 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
                    v38 = (((v33 >> 22) ^ ((v37 >> 17) & 0x3ff)) | ((v37 & v36) ^ v36)) == 0 ? v35->f0x8_32 * (uint32_t)v34 + v35->f0x0_64 : 0;
                    if (__builtin_expect(!!(v23 != NULL && v38 != 0), 1)) {
                        v39 = (struct s_140e5c600_36 *)sub_145451d80(v23);
                        if (v39 == NULL) {
                            v40 = 0;
                        } else {
                            v40 = (v39->f0x41_8 & 0x10) >> 4;
                        }
                        v41 = (struct s_140e5c600_37 *)v24->f0x11e8_64;
                        if (v41 == NULL) {
                            v42 = 0;
                        } else {
                            v42 = v41->f0x276b_8;
                        }
                        if (a1->f0x6ac_32 != 0) {
                            if ((v40 | v42) == 0) {
                                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_198))->ctor_5();
                                sub_140e5d2f0(v24, local_278, ((struct class_1461bf888 *)(local_198)));
                                v43 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                                local_208 = v43;
                                sub_144dc3790(&local_208, &local_1a8);
                                v44 = v_fsub32x4(*(uint128_t *)local_278, local_1a8);
                                v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                v48 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v47) & v_fmul32x4(rsqrtps(v47), v44);
                                local_218 = *(uint128_t *)(v38 + 112);
                                sub_144dc3790(&local_218, local_198);
                                local_228 = v43;
                                sub_144dc3790(&local_228, &local_1b8);
                                v49 = v_fsub32x4(*(uint128_t *)local_198, local_1b8);
                                v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                                v53 = *(uint32_u *)&g_149e44768;
                                v54 = v_shuffle32x4(v_fmul32x4(v48, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v52) & v_fmul32x4(rsqrtps(v52), v49)), 0, 0, 1, 2, 7);
                                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b34;
                            }
                            ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(sub_145451dc0(v23), ((char *)((void *)a1)) + 1708, 0, 0);
                        } else if ((v42 | v40 | ((a1->f0x129_8 & 0x10) == 0)) == 0) {
                            local_279 = 0;
                            if ((uint8_t)sub_140e5d200(v1, 0xe3db412c, &local_279) == 0 || local_279 == 0) {
                                v56 = *(float_u *)&g_149e44764;
                                v57 = (uint128_t)as_u32(v56 * v56);
                                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_198))->ctor_5();
                                sub_140e5d2f0(v24, &local_1c8, ((struct class_1461bf888 *)(local_198)));
                                v58 = ((char *)((void *)v1)) + 112;
                                local_238 = *(uint128_t *)v58;
                                sub_144dc3790(&local_238, &local_1d8);
                                v59 = v_fsub32x4(local_1d8, local_1c8);
                                v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_198))->ctor_5();
                                    sub_140e5d2f0(v24, local_278, ((struct class_1461bf888 *)(local_198)));
                                    v62 = *(uint128_t *)v58;
                                    local_248 = v62;
                                    sub_144dc3790(&local_248, &local_1e8);
                                    v63 = v_fsub32x4(*(uint128_t *)local_278, local_1e8);
                                    v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                                    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                                    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                                    v67 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v66) & v_fmul32x4(rsqrtps(v66), v63);
                                    local_258 = *(uint128_t *)(v38 + 112);
                                    sub_144dc3790(&local_258, local_198);
                                    local_268 = v62;
                                    sub_144dc3790(&local_268, &local_1f8);
                                    v68 = v_fsub32x4(*(uint128_t *)local_198, local_1f8);
                                    v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                                    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                                    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                                    v72 = *(uint32_u *)&g_149e44768;
                                    v73 = v_shuffle32x4(v_fmul32x4(v67, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v71) & v_fmul32x4(rsqrtps(v71), v68)), 0, 0, 1, 2, 7);
                                    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)), v_shuffle32x4(v72, v72, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                        sub_1412f7050(((struct s_1404c2bb0_0 *)(((char *)(v23)) + 6016)));
                                        sub_140a42ae0(v1, ((struct class_1463fa7c0 *)(a1)));
                                        v75 = (struct s_140876f40_0 *)sub_145451dc0(v23);
                                        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(v75, ((char *)((void *)a1)) + 1708, 0, 0);
                                        v76 = (struct s_14004d4a0_0 *)sub_1452c44c0(v1);
                                        if (v76 == NULL) {
                                            v77 = 95;
                                        } else {
                                            *(uint8_t *)local_278 = 0;
                                            if (__builtin_expect(!!((uint8_t)sub_14004d4a0(v76, 0x61e0160d, local_278) != 0), 0)) {
                                                if (*(uint8_t *)local_278 != 0) {
                                                    v77 = 96;
                                                    goto L_b104;
                                                }
                                            }
                                            *(uint32_u *)local_198 = 0;
                                            if ((uint8_t)sub_14027f120(v76, 0x76ee6eeb, local_198) == 0) {
                                                v77 = 95;
                                            } else {
                                                v78 = *(uint64_u *)&g_146df5b88;
                                                v79 = *(float_u *)local_198;
                                                v80 = (uint64_t)(uint32_t)v78 * 0x5cdcfaa7 + (v78 >> 32);
                                                *(uint64_u *)&g_146df5b88 = v80;
                                                if (!(v79 > (float)(int32_t)((uint32_t)v80 & 0x7fff) * 3.051851e-5f)) {
                                                    v77 = 95;
                                                } else {
                                                    v77 = 96;
                                                }
                                            }
                                        }
                                    L_b104:
                                        sub_14109b1c0(v75, v77, ((char *)((void *)a1)) + 1708, 0, 5);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b34:
            v81 = a1->f0x128_32;
            if ((v81 >> 9) & 1) {
                return;
            }
            v82 = (struct s_140e5c600_38 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v82 == NULL) {
                return;
            }
            v83 = (struct s_140e5c600_39 *)v82->f0x13b0_64;
            if (v83 == NULL) {
                return;
            }
            v84 = (struct s_140e5c600_40 *)v82->f0x11e8_64;
            if (v84 == NULL || (int32_t)v83->f0x14_32 < 1) {
                return;
            }
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_198))->ctor_5();
            if ((uint8_t)sub_145156580(v84->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v84->f0x2760_8, *(uint32_u *)&local_198[64], *(uint32_u *)&local_198[88]) == 0) {
                return;
            }
            a1->f0x128_32 = v81 | 0x200;
            v85 = *(uint128_t *)(((char *)((void *)v84)) + 0x2800);
            v86 = *(uint32_u *)&g_149e44750;
            v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
            if ((uint8_t)sub_144f47310(v1->f0x9c_32, 1) == 0) {
                v88 = (struct s_140e5c600_41 *)a1->f0x18_64;
                if (v88 != NULL && (v88->f0xd0_32 & 0x7ff) == 434 && sub_overflow_s32(0, v88->f0x548_32 & 0xc0000000)) {
                    v89 = *(uint32_u *)&g_149e44754;
                    v87 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
                }
            }
            if (((uint8_t)((v81 & 0x10) >> 4) | ((v_fcmp_uge32x4(v85, v87) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) != 0) {
                return;
            }
            a1->f0x128_32 = v81 | 0x210;
            return;
        }
    }
    v90 = a1->f0x128_32;
    v91 = v90 & 0x10;
    if (v91 != 0) {
        v92 = v90 & 0xffffffef;
    } else {
        v92 = v90;
    }
    v93 = v92 & 0x200;
    if (v93 != 0) {
        v92 = v92 & 0xfffffdff;
    }
    v94 = v91 | v93;
    v95 = v92 & 0x40000;
    if (v95 != 0) {
        v92 = v92 & 0xfffbffff;
    }
    v96 = v94 | v95;
    v97 = v92 & 0x800000;
    if (v97 != 0) {
        v92 = v92 & 0xff7fffff;
    }
    v98 = v96 | v97;
    v99 = v92 & 0x1000000;
    if (v99 != 0) {
        v92 = v92 & 0xfeffffff;
    }
    if ((v98 | v99) != 0) {
        a1->f0x128_32 = v92;
    }
    a1->f0x6d0_32 = 0;
    a1->f0x6a0_32 = 0;
    if ((v92 >> 10) & 1) {
        a1->f0x128_32 = v92 & 0xfffffbff;
    }
    if (v23 != NULL) {
        v100 = (struct s_140876f40_0 *)sub_145451dc0(v23);
        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(v100, ((char *)((void *)a1)) + 1708, 0, 0);
        sub_14101fd30(v100, 114);
    }
    a1->f0x6b0_32 = 0xffffffff;
    return;
}

void *sub_140e5d0b0(struct s_140e5d0b0_0 *a1)
{
    struct s_145091c60_0 *v1;
    struct s_140e5d0b0_32 *v2;
    uint32_t v3, v4;
    uint64_t v5, v7;
    struct s_140e5d0b0_33 *v6, *v8;
    uint8_t local_b0[68];

    v1 = (struct s_145091c60_0 *)sub_14529f360(a1, 0);
    v2 = (struct s_140e5d0b0_32 *)sub_140e5d170(a1->f0x8_64, 0);
    if (v2 != NULL) {
        v3 = v2->f0x178_32;
        if ((uint8_t)sub_1451565c0(v3, v2->f0x190_32) != 0) {
            sub_1408b2e60(v1, ((struct class_1461bf888 *)(local_b0)));
            v4 = *(uint32_u *)&local_b0[64];
            if ((uint8_t)sub_1406d3bd0(v3, v4) != 0) {
                v5 = VCALL(v2, 141)(v2, v4);
                return (void *)v5;
            }
        }
    }
    sub_1408b2e60(v1, ((struct class_1461bf888 *)(local_b0)));
    v6 = (struct s_140e5d0b0_33 *)sub_145091c20(v1, ((struct class_1461bf888 *)(local_b0)));
    if (v6 == NULL) {
        v7 = __clobbered_rcx;
        v8 = v6;
    } else {
        v7 = v6->f0x48_64;
        if (v7 == 0) {
            v8 = NULL;
        } else {
            v8 = (struct s_140e5d0b0_33 *)VCALL(v7, 7)(v7);
            v7 = __clobbered_rcx;
        }
    }
    return (void *)(uint64_t)(uint32_t)((v7 & 0xffffffffffffff00) | ((v6 != NULL) & (uint8_t)(uint64_t)v8));
}

void *sub_140e5d170(uint64_t a1, uint8_t a2)
{
    uint32_t v1;
    struct s_140e5d170_33 *v2;
    struct s_140e5d170_34 *v3;
    int32_t v4;

    v1 = *(uint32_u *)(((char *)(sub_14529f3c0(((struct class_1462e6510 *)(a1 & 0xfffffffffffffff0)), a2 ^ 1))) + 156);
    v2 = (struct s_140e5d170_33 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        v3 = (struct s_140e5d170_34 *)v2->f0x660_64;
        v4 = v3->f0x10_32;
        if (v4 >= 0) {
            return *(ptr_u *)(((char *)((void *)v3)) + ((int64_t)v4 << 3) + 32);
        }
    }
    return NULL;
}

void *class_14665a9a0::vf52()
{
    uint32_t v1;
    void *v2;

    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (void *)sub_145203a10(((void *)(*(uint64_u *)(sub_144da10f0(v1) + 1632))), 238);
    if (v2 == NULL) {
        return sub_145203a10(((void *)(*(uint64_u *)(sub_144da10f0(v1) + 1632))), 199);
    }
    return v2;
}

int32_t sub_140e5d200(struct s_1452c44c0_0 *a1, uint32_t a2, void *a3)
{
    struct s_14004d4a0_0 *v1, *v2;

    v1 = (struct s_14004d4a0_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        *(uint8_t *)a3 = 0;
        v2 = (struct s_14004d4a0_0 *)sub_14004d4a0(v1, a2, a3);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

int32_t sub_140e5d240(uint32_t a1)
{
    uint64_t rbx;
    struct s_140e5d240_32 *v1;
    uint32_t v2;
    struct s_140e5d240_33 *v3;
    struct s_140e5d240_34 *v4;
    uint128_t v5, v6;
    uint128_t local_c8;
    uint8_t local_b8[92];

    v1 = (struct s_140e5d240_32 *)sub_144dd79f0(a1);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_140e5d240_33 *)v1->f0x13b0_64;
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_140e5d240_34 *)v1->f0x11e8_64;
    if (v4 != NULL && (int32_t)v3->f0x14_32 >= 1) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
        if ((uint8_t)sub_145156580(v4->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x2760_8, *(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) != 0) {
            v5 = *(uint32_u *)&g_149e44730;
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            local_c8 = v6;
            sub_140e5d3b0(((struct s_140e5d3b0_0 *)(v4)), local_b8, 0, &local_c8);
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)((v_fcmp_ugt32x4(v6, *(uint128_u *)local_b8) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
        }
    }
    return v2;
}

uint64_t sub_140e5d2f0(struct s_140e5d2f0_0 *a1, void *a2, struct s_140e5d2f0_2 *a3)
{
    struct s_140e5d2f0_32 *v1;
    struct s_140922140_0 *v2;
    uint64_t v3;
    uint32_t v4, v5;
    int64_t v6;
    uint8_t local_c0[68];

    v1 = (struct s_140e5d2f0_32 *)sub_140e5d170(a1->f0x8_64, 0);
    v2 = (struct s_140922140_0 *)sub_14529f360(a1, a3->f0x88_8 & 1);
    if (v1 == NULL) {
        v3 = sub_140e5dab0(v2, a2, a3);
        return v3;
    }
    v4 = v1->f0x178_32;
    if ((uint8_t)sub_1451565c0(v4, v1->f0x190_32) == 0) {
        v3 = sub_140e5dab0(v2, a2, a3);
        return v3;
    }
    v5 = a3->f0x40_32;
    if ((uint8_t)sub_1451565c0(v5, a3->f0x58_32) != 0) {
        v6 = v5;
    } else {
        sub_1408b2e60(v2, ((struct class_1461bf888 *)(local_c0)));
        v6 = *(uint32_u *)&local_c0[64];
    }
    if (__builtin_expect(!!((uint8_t)sub_1406d3bd0(v6, v4) != 0), 1)) {
        v3 = VCALL(v1, 142)(v1, a2);
        return v3;
    }
    v3 = sub_140e5dab0(v2, a2, a3);
    return v3;
}

void sub_140e5d3b0(struct s_140e5d3b0_0 *a1, void *a2, uint8_t a3, void *a4)
{
    uint128_t v1, v3, v5, v6, v7, v8, v9, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v27, v28, v29, v30, v31, v32;
    struct s_140e5d3b0_33 *v2;
    uint32_t v4, v26;
    int32_t v10, v11, v13;
    void *v12;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 0x2810);
    } else {
        v1 = *(uint128_t *)a4;
        v2 = ((struct s_140050480_35 *)(*(ptr_u *)(a1->f0x8_64 + 5040)));
        local_78 = *(uint128_t *)(a1->f0x0_64 + 112);
        sub_144dc3790(&local_78, &local_88);
        if (v2 == NULL) {
            v3 = 0;
            *(uint128_t *)a2 = v3;
            return;
        }
        if ((uint8_t)movemask32x4(v_fcmp_une32x4(v1, 0)) == 0) {
            v3 = 0;
            *(uint128_t *)a2 = v3;
            return;
        }
        v4 = v2->f0x14_32;
        if (v4 == 0) {
            v3 = 0;
            *(uint128_t *)a2 = v3;
            return;
        }
        if (v4 == 1) {
            v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v2)) + 32), local_88);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            v3 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
        } else {
            if ((v_fcmp_uge32x4(0, v1) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v3 = 0;
                *(uint128_t *)a2 = v3;
                return;
            }
            v10 = (int16_t)a1->f0x28f8_16;
            v11 = v4 - 2;
            v12 = ((char *)((void *)v2)) + 32;
            v13 = v11 < v10 ? v11 : v10;
            v14 = *(uint128_t *)(((char *)(v12)) + ((uint64_t)(uint32_t)(v13 + 1) << 6));
            v15 = *(uint128_t *)(((char *)(v12)) + ((uint64_t)(uint32_t)v13 << 6));
            v16 = v_fsub32x4(v14, v15);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v15, local_88), v16), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v23 = rcpps(v21);
            v24 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
            v25 = v_fadd32x4(v14, v_fmuladd32x4(v_fneg32x4(v16), v_fmax_x86_32x4(v_fcmp_olt32x4(v22, v24) & v_select32x4(v_fcmp_olt32x4(v24, v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v23, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23)), v22), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0), v_fneg32x4(v15)));
            v3 = 0;
            v26 = v13 + 2;
            for (;;) {
                v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = rsqrtps(v29);
                v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
                if ((v_fcmp_ugt32x4(v1, v31) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                v3 = v_fadd32x4(v3, v31);
                if (v4 == v26) {
                    *(uint128_t *)a2 = v3;
                    return;
                }
                v1 = v_fsub32x4(v1, v31);
                v32 = *(uint128_t *)(((char *)(v12)) + ((uint64_t)v26 << 6));
                if ((v_fcmp_uge32x4(0, v1) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(uint128_t *)a2 = v3;
                    return;
                }
                v25 = v_fsub32x4(v32, v14);
                v26 = v26 + 1;
                v14 = v32;
            }
            v3 = v_fadd32x4(v3, v1);
        }
        *(uint128_t *)a2 = v3;
    }
    return;
}

void sub_140e5d630(struct class_14665a9a0 *a1)
{
    uint32_t v1, v7, v13;
    struct s_140e5d630_34 *v2;
    struct s_140e5d630_33 *v3, *v9;
    uint128_t v4, v5, v6, v10, v11, v12;
    struct s_140e5d630_32 *v8;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x128_32;
    if ((v1 >> 24) & 1) {
        v2 = (struct s_140e5d630_34 *)sub_140e5d800(((struct class_1463ca1c0 *)(a1->f0x18_64)));
        if (v2 != NULL) {
            if ((uint8_t)sub_144edbdd0(((struct s_140302130_0 *)(v2->f0x108_64)), ((void *)(v2->f0x110_64))) == 3) {
                v3 = (struct s_140e5d630_33 *)a1->f0x10_64;
                if ((uint8_t)sub_145419890(v3->f0x9c_32, 1) != 0) {
                    VCALL(v2, 4)(v2, &local_38);
                    local_78 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                    sub_144dc3790(&local_78, &local_48);
                    v4 = v_fsub32x4(local_48, local_38);
                    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), u128(0x4080000040800000, 0x4080000040800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        return;
                    }
                }
            }
        }
        v7 = a1->f0x128_32;
        if ((v7 >> 24) & 1) {
            a1->f0x128_32 = v7 & 0xfeffffff;
        }
    } else {
        if ((v1 >> 23) & 1) {
            return;
        }
        v8 = (struct s_140e5d630_32 *)sub_140e5d800(((struct class_1463ca1c0 *)(a1->f0x18_64)));
        if (v8 == NULL) {
            return;
        }
        if ((uint8_t)sub_144edbdd0(((struct s_140302130_0 *)(v8->f0x108_64)), ((void *)(v8->f0x110_64))) != 3) {
            return;
        }
        v9 = (struct s_140e5d630_33 *)a1->f0x10_64;
        if ((uint8_t)sub_145419890(v9->f0x9c_32, 1) == 0) {
            return;
        }
        VCALL(v8, 4)(v8, &local_58);
        local_88 = *(uint128_t *)(((char *)((void *)v9)) + 112);
        sub_144dc3790(&local_88, &local_68);
        v10 = v_fsub32x4(local_68, local_58);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), u128(0x4080000040800000, 0x4080000040800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v13 = a1->f0x128_32;
            if (!((v13 >> 23) & 1)) {
                a1->f0x128_32 = v13 | 0x800000;
            }
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
        }
    }
    return;
}

void *sub_140e5d800(struct s_140e5d800_0 *a1)
{
    void *v1, *v2;

    if (a1 == NULL || (a1->f0xd0_32 & 0x7ff) != 434) {
        return NULL;
    }
    v1 = (void *)sub_1405b7a50(a1);
    if (v1 == NULL) {
        return NULL;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)   != 0) {
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   == 2), 0)) {
            v2 = (void *)sub_145006cc0(v1);
            if (v2 != NULL) {
                return v2;
            }
        }
    }
    return NULL;
}

void sub_140e5d860(struct class_14665a9a0 *a1)
{
    struct s_140e5d860_32 *v1;
    uint32_t v2, v4, v6, v10, v12, v13;
    uint64_t v3, v17;
    struct s_144edb730_0 *v5;
    struct s_140e5d860_33 *v7;
    struct s_140e5d860_34 *v8;
    uint128_t v9;
    struct s_140e5d860_35 *v11;
    void *v14;
    struct s_140e5d860_36 *v15;
    uint16_t v16;
    uint8_t local_78[48];
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_140e5d860_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(a1->f0x6d0_32 != 0), 0)) {
        if ((uint8_t)sub_144677c40(a1) == 0) {
            return;
        }
        a1->f0x6d0_32 = 0;
        v2 = a1->f0x128_32;
        if ((v2 >> 18) & 1) {
            a1->f0x128_32 = v2 & 0xfffbffff;
        }
        v3 = sub_14526f780(v1->f0x9c_32);
        if (v3 != 0) {
            sub_14101fd30(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v3))))), 114); return;
        }
    } else {
        v4 = v1->f0x9c_32;
        v5 = (struct s_144edb730_0 *)sub_144fa1860(v4);
        if (v5 == NULL) {
            v6 = v4;
        } else {
            if ((uint8_t)sub_144edb730(v5, 143) != 0) {
                return;
            }
            v6 = v1->f0x9c_32;
        }
        sub_145350840(&local_38, v6);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_38)) & 7) == 0) {
            return;
        }
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1392)), local_48);
        v7 = (struct s_140e5d860_33 *)sub_144dd79f0(v1->f0x9c_32);
        if (v7 == NULL) {
            return;
        }
        v8 = (struct s_140e5d860_34 *)v7->f0x11e8_64;
        if (v8 == NULL) {
            return;
        }
        *(uint64_u *)local_78 = 0;
        *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
        if (__builtin_expect(!!((uint8_t)sub_140e5da90(((struct s_1405293b0_0 *)(((char *)((void *)v8)) + 32)), ((struct s_140005030_32 *)(local_78))) == 0), 1)) {
            return;
        }
        v9 = *(uint32_u *)&g_149e4471c;
        if ((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)&local_78[16]) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return;
        }
        if (v8->f0x287_8 == 1) {
            v10 = v8->f0x210_32;
            if (v10 != 0x1ffff) {
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v12 = v10 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) == 0) {
                    if ((v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                        v14 = (void *)v11->f0x0_64;
                        if (v14 != NULL) {
                            v15 = (struct s_140e5d860_36 *)sub_144fbbe70(*(uint32_u *)(((char *)(v14)) + v12 * v11->f0x8_32 + 156));
                            if (v15 != NULL) {
                                v16 = *(uint16_u *)(v15->f0x40_64 + 32);
                                if (v16 <= 9 && ((uint32_t)672 >> ((uint32_t)v16 & 0x1f)) & 1) {
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
        *(uint128_t *)(((char *)((void *)a1)) + 1728) = *(uint128_t *)&local_78[32];
        a1->f0x6d0_32 = *(uint32_u *)&g_14abbef40;
        v17 = sub_14526f780(v1->f0x9c_32);
        if (v17 != 0) {
            sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v17))))), 114, 0, 0, 5);
        }
    }
    return;
}

int8_t sub_140e5da90(struct s_1405293b0_0 *a1, struct s_140529380_2 *a2)
{
    return sub_140529380(a1, 16, a2);
}

void *class_146660a50::vf142(void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 768);
    return a2;
}

uint64_t sub_140e5dab0(struct s_140922140_0 *a1, void *a2, struct s_140922140_1 *a3)
{
    struct s_14047f650_0 *v1;

    v1 = (struct s_14047f650_0 *)sub_140922140(a1, a3);
    if (v1 != NULL) {
        v1 = (struct s_14047f650_0 *)sub_140922100(v1);
        if (v1 != NULL) {
            return VCALL(v1, 6)(v1, a2);
        }
    }
    *(uint128_t *)a2 = 0;
    return (uint64_t)v1;
}

void *class_14640dfd0::vf142(void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 864);
    return a2;
}

int32_t sub_140e5db10(struct class_14665a9a0 *a1)
{
    uint32_t v1, v4, v5, v8;
    uint64_t v2;
    struct s_140e5db10_32 *v3;
    void *v6, *v9;
    struct s_140e5db10_33 *v7;
    struct s_1451d0260_0 *v10;
    uint128_t v11, v12, v13, v14, v15, v16, v19, v22, v23, v24, v25;
    struct s_140e5db10_34 *v17;
    float v18;
    struct s_140e5db10_35 *v20;
    struct s_140e5db10_36 *v21;
    uint8_t local_19c[4];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[92];

    v1 = a1->f0x598_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_140e5db10_33 *)a1->f0x10_64;
    v8 = v7->f0x9c_32;
    v9 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v10 = (struct s_1451d0260_0 *)sub_145311f50(v8);
    if (v10 != NULL) {
        if ((uint8_t)sub_140a3b040(v10, v9) == 0) {
            return 0;
        }
    }
    v11 = *(uint128_t *)(((char *)(v9)) + 112);
    local_168 = v11;
    sub_144dc3790(&local_168, &local_108);
    v12 = *(uint128_t *)(((char *)((void *)v7)) + 112);
    local_178 = v12;
    sub_144dc3790(&local_178, &local_118);
    v13 = v_fsub32x4(local_118, local_108);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = (struct s_140e5db10_34 *)sub_144dd79f0(v8);
    if (v17 == NULL) {
        v18 = *(float_u *)(g_149e44728 + ((uint64_t)(a1->f0x6a0_32 != 0) << 2));
        v19 = (uint128_t)as_u32(v18 * v18);
        return (uint32_t)((v_fcmp_uge32x4(v16, v_shuffle32x4(v19, v19, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    }
    v20 = (struct s_140e5db10_35 *)v17->f0x13b0_64;
    if (v20 == NULL) {
        v18 = *(float_u *)(g_149e44728 + ((uint64_t)(a1->f0x6a0_32 != 0) << 2));
        v19 = (uint128_t)as_u32(v18 * v18);
        return (uint32_t)((v_fcmp_uge32x4(v16, v_shuffle32x4(v19, v19, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    }
    v21 = (struct s_140e5db10_36 *)v17->f0x11e8_64;
    if (v21 != NULL && (int32_t)v20->f0x14_32 >= 1) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_f8))->ctor_5();
        if ((uint8_t)sub_145156580(v21->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v21->f0x2760_8, *(uint32_u *)&local_f8[64], *(uint32_u *)&local_f8[88]) != 0) {
            v22 = *(uint32_u *)&g_149e44734;
            *(uint128_t *)local_f8 = 0;
            local_138 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            local_188 = v12;
            sub_144dc3790(&local_188, local_148);
            if ((uint8_t)sub_1453110b0(v20, local_148, &local_138, local_f8, ((uint64_t)(local_128)), ((uint64_t)(local_19c)), 0, 0xffffffff, 0, 0, 0, 0, 0, 0) != 0) {
                local_198 = v11;
                sub_144dc3790(&local_198, &local_158);
                v23 = v_fsub32x4(*(uint128_t *)local_f8, local_158);
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v16 = v_fmin_x86_32x4(v16, v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
            }
        }
    }
    v18 = *(float_u *)(g_149e44728 + ((uint64_t)(a1->f0x6a0_32 != 0) << 2));
    v19 = (uint128_t)as_u32(v18 * v18);
    return (uint32_t)((v_fcmp_uge32x4(v16, v_shuffle32x4(v19, v19, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
}

int32_t sub_140e5de00(struct class_14665a9a0 *a1, struct s_140e5de00_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v5, v6, v9;
    uint64_t v2, v7, v8;
    uint8_t v3;
    struct s_140e5de00_32 *v4;
    uint128_t v10, v11;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint8_t local_468[44];
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[216];

    sub_145071840(((struct s_1400ff690_0 *)(local_468)));
    sub_140e5dff0(a1, ((struct s_1401013c0_1 *)(local_468)));
    v1 = *(uint32_u *)&local_468[40];
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v3 = 0;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    v3 = 0;
                } else {
                    v7 = v4->f0x0_64;
                    if (v7 == 0) {
                        v3 = 0;
                    } else {
                        v3 = (uint8_t)sub_1453c80d0(a2, ((void *)(v7 + (uint32_t)v2 * v4->f0x8_32)));
                    }
                }
            }
        }
    }
    v8 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(local_468)))));
    if (__builtin_expect(!!(v3 != 0 || (uint8_t)v8 == 0 || (a1->f0x12a_8 & 0x40) != 0), 0)) {
        sub_14541a710(a2->f0x9c_32, ((char *)((void *)a1)) + 1640, 0);
        v9 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        sub_14048ab90(((struct s_1401013c0_1 *)(local_468)), &local_478);
        v10 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v11 = local_478;
        local_498 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        local_488 = v10;
        local_4a8 = v11;
        if (__builtin_expect(!!((uint8_t)sub_14048ac00(&local_488, &local_498, &local_4a8) != 0), 0)) {
            sub_14541a710(a2->f0x9c_32, ((char *)((void *)a1)) + 1640, 0);
            v9 = 0;
        } else {
            sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
            *(uint32_u *)&local_428[144] = 0x67f00198;
            sub_140fc3930(((struct s_1400ff690_0 *)(local_428)), ((struct s_1401013c0_1 *)(local_468)));
            sub_14048acc0(((struct s_14048acc0_0 *)(local_288)), 0, 118, ((struct s_14048acc0_3 *)(local_428)), 1);
            v9 = (rbp & 0xffffffffffffff00) | 1;
            sub_1452a2530(a2, ((char *)((void *)a1)) + 1640, ((struct s_1401013c0_1 *)(local_288)), 1);
            sub_1452a2430(local_100);
            sub_1452a2430(local_2a0);
        }
    }
    return v9;
}

void sub_140e5dff0(struct s_140e5e070_0 *a1, struct s_145224ba0_0 *a2)
{
    uint8_t local_42;
    uint8_t local_41;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    local_41 = 0;
    local_42 = 0;
    sub_140e5e070(a1, &local_40, &local_41, &local_38, ((uint64_t)(&local_42)));
    if (local_41 == 1) {
        sub_145224ba0(a2, ((struct s_1400016d0_33 *)(local_40)), 0); return;
    }
    if (local_42 == 1) {
        local_28 = local_38;
        sub_145338810(a2, &local_28);
    }
    return;
}

void sub_140e5e070(struct s_140e5e070_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    struct s_140e5e070_32 *v3;
    uint128_t v7;
    void *v8;
    uint128_t local_28;

    v1 = a1->f0x598_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = v3->f0x0_64;
                if (v6 != 0) {
                    *(uint8_t *)a3 = 1;
                    *(uint64_u *)a2 = v6 + (uint32_t)v2 * v3->f0x8_32;
                    return;
                }
            }
        }
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1392)), &local_28);
    v7 = local_28;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v7, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
        return;
    }
    v8 = (void *)a5;
    *(uint8_t *)v8 = 1;
    *(uint128_t *)a4 = local_28;
    return;
}
