#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1436efda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140008b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6c90.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d940.h"
#include "americas/src/sub_story/game/physics/physics_140c0e1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/animation/animation_141116a70.h"
#include "americas/src/sub_story/game/scene/scene_141f9ee30.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/peds/peds_1424c5d40.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/streaming/streaming_14308aa40.h"
#include "americas/src/sub_story/game/camera/camera_1436b10d0.h"
#include "americas/src/sub_story/game/camera/camera_1436b3be0.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_145071880.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/renderer/renderer_14570ffa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac6f0.h"

int32_t class_1464b2280::vf50(void *a2)
{
    uint64_t v1, v4, v6, v36, v38, v48;
    struct s_1436efda0_32 *v2, *v8, *v32;
    uint32_t v3, v5, v7, v9, v13, v14, v16, v18, v19, v25, v28, v29, v37, v40, v41, v47;
    struct s_1436efda0_33 *v10;
    struct s_1436efda0_34 *v11;
    struct s_1436efda0_36 *v12;
    struct s_1436efda0_37 *v15;
    struct s_1436efda0_38 *v17;
    void *v20, *v21, *v22, *v23, *v30, *v42, *v43;
    struct s_1436efda0_39 *v24;
    struct s_144fa4cb0_1 *v26;
    struct s_1436efda0_40 *v27;
    struct s_1436efda0_41 *v31;
    struct s_1436efda0_42 *v33;
    struct s_1436efda0_43 *v34;
    int32_t v35;
    struct s_1436efda0_44 *v39;
    uint8_t v44;
    uint16_t v45;
    struct s_1436efda0_45 *v46;
    uint8_t local_50[8];
    uint128_t local_38;

    v1 = sub_1436b3be0(((struct class_146488ca0 *)(this)), ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 48)), a2, this->f0x24_32 == 0x67f7ba9f);
    if (__builtin_expect(!!((uint32_t)v1 != 1), 0)) {
        return v1;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v3 = v2->f0x9c_32;
    v4 = sub_144ef6280(v3);
    if (v4 == 0) {
        v5 = this->f0x24_32;
        if (v5 == 0x67f7ba9f) {
            v6 = __clobbered_rdx;
            goto L_b15;
        }
        if (v5 != 0x78a66d2a) goto L_b22;
    } else {
        if ((*(uint8_t *)(v4 + 120) & 8) != 0 || (*(uint8_t *)(v4 + 260) & 8) != 0) {
            return 41;
        }
        v7 = this->f0x24_32;
        if (v7 == 0x67f7ba9f) {
            if ((*(uint8_t *)(v4 + 127) & 4) == 0 && (*(uint8_t *)(v4 + 267) & 4) == 0) {
                v6 = v7;
                goto L_b15;
            }
            return 41;
        }
        if (v7 != 0x78a66d2a) goto L_b22;
        if ((*(uint8_t *)(v4 + 127) & 1) != 0) {
            return 41;
        }
        if ((*(uint8_t *)(v4 + 267) & 1) != 0) {
            return 41;
        }
    }
    local_38 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    if ((uint8_t)sub_144f68bd0(&local_38, v3, 5) != 0) {
        return 433;
    L_b15:
        if ((uint8_t)sub_144edd090(v2, (v6 & 0xffffffffffffff00) | 1, 1) != 0) {
            return 56;
        }
        v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
        v9 = v8->f0x9c_32;
        v10 = (struct s_1436efda0_33 *)sub_1450bd950(v9);
        if (v10 != NULL) {
            if ((int8_t)v10->f0x10_8 <= -1) {
                sub_1407bf010(((struct s_140005030_32 *)(local_50)), ((struct class_1463e5de0 *)(v8->f0x20_64)), v9, 0);
                if ((uint8_t)sub_140b7d940(((struct s_14003be70_32 *)(local_50))) != 0) {
                    v11 = (struct s_1436efda0_34 *)sub_1452f7180(*(uint32_u *)&local_50[4]);
                    if (v11 != NULL && *(int8_t *)(v11->f0x10_64 + 849) >= 0) {
                        return 319;
                    }
                }
            }
        }
    }
L_b22:
    v12 = (struct s_1436efda0_36 *)sub_144f3e9a0(*(uint32_u *)(*(uint64_u *)a2 + 156), 0, 0xffffffff);
    if (v12 == NULL) {
        return 1;
    }
    if (sub_145440e00(((struct class_146628a10 *)(v12->f0x1e0_64)), ((void *)(v12->f0x3f0_64))) == 0) {
        return 331;
    }
    v13 = this->f0x24_32;
    if (v13 != 0x78a66d2a) {
        v14 = v13;
    } else {
        v15 = (struct s_1436efda0_37 *)sub_140a09d30(((void *)(v12->f0x138_64)), v12->f0x140_16, 0);
        if (v15 != NULL) {
            v16 = v15->f0x15c_32;
            if (v16 != 0x1ffff) {
                v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v18 = v16 & 0x1ffff;
                v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                if ((~v19 & v17->f0x30_32) == 0) {
                    if ((v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                        v20 = (void *)v17->f0x0_64;
                        if (v20 != NULL) {
                            v21 = ((char *)(v20)) + v18 * v17->f0x8_32;
                            if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v21)) + 48) & 0x1f)) & 1) {
                                if ((uint8_t)sub_14530eff0(((struct s_1400016d0_33 *)(v21)), 3) == 0) {
                                    return 561;
                                }
                            }
                        }
                    }
                }
            }
        }
        v22 = (void *)v12->f0x650_64;
        if (v22 != NULL) {
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)(v22)) + 48))) != 0) {
                if ((*(uint8_t *)(((char *)(v22)) + 178) & 0xc) == 12) {
                    return 911;
                }
            }
        }
        v14 = this->f0x24_32;
    }
    if (v14 != 0x67f7ba9f) {
        return 1;
    }
    v23 = (void *)v12->f0x650_64;
    if (__builtin_expect(!!(v23 == NULL), 1)) {
        return 912;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)(v23)) + 48))) != 0) {
        if ((*(uint8_t *)(((char *)(v23)) + 178) & 0xc) == 12) goto L_1436f0079;
    }
    if ((uint8_t)sub_1424c5d40(*(uint8_t *)(((char *)(v23)) + 1), *(uint8_t *)(((char *)(v23)) + 1553)) == 0) {
        return 912;
    }
L_1436f0079:
    if ((v12->f0x51a_8 & 8) != 0) {
        return 913;
    }
    if (this->f0x993_8 != 0) {
        return 914;
    }
    v24 = (struct s_1436efda0_39 *)sub_140a09d30(((void *)(v12->f0x138_64)), v12->f0x140_16, 0);
    if (v24 != NULL) {
        v25 = v24->f0x15c_32;
        if (v25 == 0x1ffff) {
            v26 = NULL;
        } else {
            v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v28 = v25 & 0x1ffff;
            v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
            if ((~v29 & v27->f0x30_32) != 0) {
                v26 = NULL;
            } else if ((v29 & 0x7fe0000) != (v25 & 0xfffe0000)) {
                v26 = NULL;
            } else {
                v30 = (void *)v27->f0x0_64;
                if (v30 == NULL) {
                    v26 = NULL;
                } else {
                    v26 = ((struct s_1400016d0_33 *)(((char *)(v30)) + v28 * v27->f0x8_32));
                    if (((uint32_t)28 >> (*(uint32_u *)(((char *)((void *)v26)) + 48) & 0x1f)) & 1) {
                        if ((uint8_t)sub_14530eff0(v26, 3) == 0) {
                            return 561;
                        }
                    }
                }
            }
        }
        v31 = (struct s_1436efda0_41 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v26, 0);
        if (v31 != NULL && (v31->f0xa3_8 & 0x40) != 0) goto L_1436f022b;
    }
    v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v33 = (struct s_1436efda0_42 *)sub_1408469d0(v32->f0x9c_32);
    if (v33 != NULL && v33->f0x30_8 == 3) {
        if ((uint8_t)sub_140cad6d0(v32, v33, 1, 0, 0, 0, 1, 1, 1, 1) != 0) {
            return 182;
        }
        v34 = (struct s_1436efda0_43 *)sub_144da10f0(v33->f0x9c_32);
        if (v34 != NULL) {
            if ((v34->f0x3c5_8 & 2) != 0) {
                v35 = v34->f0x3b8_32;
                if (v35 >= 1) {
                    v36 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v34)) + (v36 << 2) + 850) << 16 == 0x1690000) {
                            return 182;
                        }
                        v36 = v36 + 1;
                    } while ((uint64_t)v35 != v36);
                }
            }
        }
    }
    if ((uint8_t)sub_1450a0e20(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 0) != 0) {
        return 182;
    }
L_1436f022b:
    if (__builtin_expect(!!((uint8_t)sub_1436f0890(v12, ((void *)(*(uint64_u *)a2))) == 0), 1)) {
        return 31;
    }
    v37 = this->f0x58_32;
    v38 = (uint64_t)v37 & 0x1ffff;
    if (v38 != 0x1ffff) {
        v39 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3))));
        if (v39 != NULL) {
            v40 = *(uint32_u *)(v39->f0x28_64 + (v38 << 2));
            if (((v40 >> 17) & 0x3ff) == v37 >> 22) {
                v41 = v39->f0x30_32;
                if ((v40 & v41) == v41) {
                    v42 = (void *)v39->f0x0_64;
                    if (v42 != NULL) {
                        v43 = ((char *)(v42)) + (uint32_t)v38 * v39->f0x8_32;
                        if (*(uint8_t *)(((char *)(v43)) + 48) == 2) {
                            if (__builtin_expect(!!((uint8_t)sub_1407b6c90(v43) == 0), 1)) {
                                return 33;
                            }
                        }
                    }
                }
            }
        }
    }
    if ((this->f0x88_8 & 0x40) != 0) {
        v44 = this->f0x2ea_8;
        v45 = this->f0x2e8_16;
        if (((v45 != 0) & (v44 != 0)) != 1) {
            return 1;
        }
        v46 = (struct s_1436efda0_45 *)sub_145071880();
        sub_14501bda0(v46->f0x308_64, v46->f0x2a45_8, local_50, v45, v44);
        v47 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_50))))), 0, 0.5f, v47) != 0) {
            if (this->f0x999_8 == 0) {
                this->f0x99c_32 = *(uint32_u *)&g_14abbef40;
                this->f0x999_8 = 1;
                return 1;
            }
            v48 = sub_144dc06c0(this->f0x99c_32);
            if ((uint32_t)v48 <= *(uint32_u *)&g_1499f7450) {
                return 1;
            }
            return 357;
        }
    }
    this->f0x999_8 = 0;
    this->f0x99c_32 = 0;
    return 1;
}

struct s_1401f16c0_32 *class_1464b2280::vf63(struct s_140001440_32 *a2)
{
    uint32_t v1, v3;
    struct s_14308aa40_0 *v2;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14308aa40_0 *)sub_140d6b730(v1, 0, 0);
    if (v2 != NULL) {
        v3 = this->f0x24_32;
        if (v3 == 0x67f7ba9f) {
            if ((uint8_t)sub_1424bc490(v1) != 0) {
                return v2;
            }
        }
        return ((struct s_1401f16c0_32 *)(sub_14308aa40(v2, v3)));
    }
    return v2;
}

void class_1464b2280::vf71(struct s_1401af510_1 *a2, void *a3)
{
    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    if (__builtin_expect(!!(this->f0x24_32 != 0x78a66d2a || this->f0x998_8 != 1), 1)) {
        return;
    }
    sub_141116a70(((struct class_1464de9c0 *)(this)), 1);
    sub_14570ffa0(((struct class_1464de9c0 *)(this)), 689); return;
}

int32_t class_1464b2280::vf74(void *a2)
{
    uint64_t v1, v4, v7;
    struct s_1436f0460_32 *v2;
    uint32_t v3, v6, v9;
    void *v5;
    struct s_1436f0460_33 *v8;
    struct s_1436f0460_34 *v10;
    uint8_t local_25;
    uint8_t local_24[4];

    local_25 = 7;
    *(uint16_u *)local_24 = this->f0x2e8_16;
    *(uint8_t *)&local_24[2] = this->f0x2ea_8;
    *(uint8_t *)&local_24[3] = 0;
    v1 = sub_1436b1b40(a2, ((struct s_140143bb0_42 *)(local_24)), ((struct s_1436b2050_1 *)(((char *)((void *)this)) + 2432)), &local_25);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v3 = v2->f0x9c_32;
    v4 = sub_144ef6280(v3);
    if (v4 == 0) {
        if (__builtin_expect(!!(this->f0x24_32 != 0x67f7ba9f), 1)) {
            v5 = ((char *)((void *)this)) + 36;
            goto L_b10;
        }
        v5 = ((char *)((void *)this)) + 36;
    } else {
        if ((*(uint8_t *)(v4 + 121) & 8) != 0 || (*(uint8_t *)(v4 + 261) & 8) != 0) {
            return 41;
        }
        v6 = this->f0x24_32;
        if (__builtin_expect(!!(v6 != 0x67f7ba9f), 1)) {
            if (v6 != 0x78a66d2a) {
                v5 = ((char *)((void *)this)) + 36;
                goto L_b10;
            }
            if ((*(uint8_t *)(v4 + 127) & 2) != 0) {
                return 41;
            }
            if ((*(uint8_t *)(v4 + 267) & 2) == 0) {
                v5 = ((char *)((void *)this)) + 36;
                goto L_b10;
            }
            return 41;
        }
        if ((*(uint8_t *)(v4 + 127) & 8) != 0 || (*(uint8_t *)(v4 + 267) & 8) != 0) {
            return 41;
        }
        v5 = ((char *)((void *)this)) + 36;
    }
    v7 = sub_1458ac6f0(v3);
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    if ((uint8_t)v7 != 0) {
        if ((uint8_t)sub_1438cb640(v2, 0) != 0) {
            return 752;
        }
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    }
L_b10:
    v8 = (struct s_1436f0460_33 *)sub_144f3e9a0(v2->f0x9c_32, 0, 0xffffffff);
    if (v8 == NULL) {
        return 1;
    }
    v9 = *(uint32_u *)v5;
    if (v9 == 0x78a66d2a) {
        if ((v8->f0x51a_8 & 2) == 0) goto L_1436f05b6;
    } else {
        if (v9 == 0x67f7ba9f) {
            v10 = (struct s_1436f0460_34 *)v8->f0x650_64;
            if (((v10 == NULL) | ((uint32_t)sub_1430596a0(v8->f0x1a8_32, v10) != 2)) != 0) {
                return 1;
            }
            if ((v10->f0x1_8 & 0x20) == 0) {
                return 1;
            }
            return 30;
        }
        if (v9 != 0x40586182 || (v8->f0x51a_8 & 4) == 0) goto L_1436f05b6;
    }
    if (((uint32_t)v8->f0x538_16 & 8) == 0) {
        return 510;
    }
L_1436f05b6:
    if ((uint8_t)sub_1424bb5e0(v2, v8, 0) != 0) {
        return 561;
    }
    return 1;
}

int32_t class_1464b2280::vf75(void *a2)
{
    struct s_1436f0620_32 *v1;
    struct s_1436f0620_33 *v2;
    struct s_1436f0620_34 *v3;
    float v4, v5, v8, v9;
    uint128_t v6, v7;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    if (this->f0x24_32 != 0x67f7ba9f) {
        return 1;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
    v2 = (struct s_1436f0620_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
    if (v2 == NULL) {
        return 1;
    }
    v3 = (struct s_1436f0620_34 *)v2->f0x650_64;
    if (v3 != NULL) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)v3)) + 48))) != 0 && (v3->f0xb2_8 & 0xc) == 12) {
            v4 = v3->f0x14_f32;
            v5 = *(float_u *)&g_1499f743c;
            sub_145071840(((struct s_1400ff690_0 *)(local_78)));
            sub_143070490(((struct class_1463b5c60 *)(v3)), ((struct s_1401013c0_1 *)(local_78)));
            local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_a8, &local_88);
            sub_144fa06a0(((struct s_1401013c0_1 *)(local_78)), &local_98);
            v6 = v_fsub32x4(local_88, local_98);
            v7 = v_fmul32x4(v6, v6);
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v9 = as_f32(rsqrtss(as_u32(v8)));
            if (*(float_u *)&g_1499f7448 > f32_fma(v4, v5, -as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32))))) {
                return 168;
            }
        }
    }
    return 1;
}

int8_t class_1464b2280::vf149()
{
    if (__builtin_expect(!!(this->f0x24_32 != 0x78a66d2a || this->f0x998_8 == 0), 1)) {
        return 1;
    }
    return 0;
}

void *class_1464b2280__vf150(uint64_t a1, void *a2, void *a3)
{
    struct s_1436f0790_33 *v1;
    uint32_t v2, v3, v6;
    struct s_1436f0790_34 *v4;
    struct s_1436f0790_35 *v5;
    void *v7;
    struct s_1436f0790_36 *v8;
    struct s_1436f0790_37 *v9;

    v1 = (struct s_1436f0790_33 *)sub_144f3e9a0(*(uint32_u *)(*(uint64_u *)a3 + 156), 0, 0xffffffff);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = v1->f0x334_32;
    if (v3 != 0) {
        v2 = v3;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v4 = (struct s_1436f0790_34 *)sub_140a09cc0(((void *)(v1->f0x138_64)), v1->f0x140_16);
    if (v4 != NULL) {
        v5 = (struct s_1436f0790_35 *)sub_1450da490(v4->f0x9c_32);
        if (v5 != NULL) {
            v6 = v5->f0xa80_32;
            *(uint32_u *)a2 = v6;
            if (v6 != 0) {
                return a2;
            }
        }
    }
    v7 = (void *)v1->f0x650_64;
    if (v7 != NULL) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)(v7)) + 48))) != 0) {
            if ((*(uint8_t *)(((char *)(v7)) + 178) & 0xc) == 12) {
                v2 = 0xd43d544a;
                *(uint32_u *)a2 = v2;
                return a2;
            }
        }
        if ((uint8_t)sub_1424c5d40(*(uint8_t *)(((char *)(v7)) + 1), *(uint8_t *)(((char *)(v7)) + 1553)) != 0) {
            v2 = 0xc000dc44;
            *(uint32_u *)a2 = v2;
            return a2;
        }
    }
    v8 = (struct s_1436f0790_36 *)sub_145440e00(((struct class_146628a10 *)(v1->f0x1e0_64)), ((void *)(v1->f0x3f0_64)));
    if (v8 != NULL) {
        v9 = (struct s_1436f0790_37 *)v8->f0x1c0_64;
        if (v9 == NULL) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return a2;
        }
        v2 = v9->f0x18_32;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v2 = 0;
    *(uint32_u *)a2 = v2;
    return a2;
}

int32_t sub_1436f0890(struct s_1436f0890_0 *a1, void *a2)
{
    uint64_t v1, v4, v5, v17, v18;
    uint32_t v2, v3, v8, v9, v10, v12, v20;
    struct s_1436f0890_33 *v6;
    struct s_1436f0890_32 *v7;
    void *v11, *v16;
    struct s_1436f0890_34 *v13;
    struct s_1436f0890_35 *v14;
    uint16_t v15;
    struct s_1436f0890_36 *v19;
    uint128_t v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v40, v41, v42, v43, v44;
    float v39;
    uint8_t local_128[16];
    uint8_t local_118[52];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[48];

    sub_145071840(((struct s_1400ff690_0 *)(local_118)));
    sub_143070490(((struct class_1463b5c60 *)(a1->f0x650_64)), ((struct s_1401013c0_1 *)(local_118)));
    v1 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(local_118)))));
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0 || (*(uint32_u *)&local_118[16] & 0x7f) != 3) {
        return v2;
    }
    v3 = *(uint32_u *)&local_118[40];
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = v3;
        v6 = NULL;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v5 = v3;
            v6 = NULL;
        } else {
            v8 = v3 >> 22;
            v9 = *(uint32_u *)(v7->f0x28_64 + (v4 << 2));
            if (((v9 >> 17) & 0x3ff) != v8) {
                v5 = v8;
                v6 = NULL;
            } else {
                v10 = v7->f0x30_32;
                if ((v9 & v10) != v10) {
                    v5 = v10;
                    v6 = NULL;
                } else {
                    v11 = (void *)v7->f0x0_64;
                    if (v11 == NULL) {
                        v5 = v10;
                        v6 = NULL;
                    } else {
                        v6 = ((struct s_1436f0890_33 *)(((char *)(v11)) + (uint32_t)v4 * v7->f0x8_32));
                        if (((uint32_t)28 >> (*(uint32_u *)(((char *)((void *)v6)) + 48) & 0x1f)) & 1) {
                            v5 = 28;
                        } else {
                            v5 = 28;
                            v6 = NULL;
                        }
                    }
                }
            }
        }
    }
    v12 = *(uint32_u *)&local_118[48];
    if (v12 == 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 81))(v6, v5)   == 0) {
        return 0;
    }
    v13 = ((struct s_1436f0890_34 *)(*(ptr_u *)&g_14ab7f650));
    v14 = (struct s_1436f0890_35 *)sub_142fef440(((struct s_140007b80_0 *)(v13->f0x220_64)), v13->f0x228_16, ((struct s_14000b830_32 *)(v6->f0x20_64)));
    if (v14 == NULL) {
        return v2;
    }
    v15 = v14->f0x20_16;
    if (v15 == 0) {
        return v2;
    }
    v16 = (void *)v14->f0x18_64;
    v17 = (uint32_t)v15 << 3;
    v18 = 0;
    for (;;) {
        v19 = ((struct s_1405608c0_32 *)(*(ptr_u *)(((char *)(v16)) + v18)));
        if (v19->f0x10_32 == v12) break;
        v18 = v18 + 8;
        if (v17 == v18) {
            return v2;
        }
    }
    if (!(v19->f0x14_f32 >= 0.0f)) {
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 81))(v6, v18)   == 0) {
        return v2;
    }
    sub_14006e840(((struct class_146699e40 *)(VCALL(v6, 21)(v6))), ((struct s_14002cac0_1 *)(local_128)), v12);
    if (*(uint8_t *)local_128 == 0) {
        return v2;
    }
    v20 = *(uint32_u *)&local_128[4];
    if (v20 == -1) {
        return v2;
    }
    VCALL(v6, 29)(v6, v20, local_b8);
    v21 = *(uint128_t *)(((char *)((void *)v19)) + 32);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21), 0x3f80000000000000);
    v27 = (uint32_t)v26;
    v28 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), *(uint128_u *)&local_b8[32], v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), *(uint128_u *)&local_b8[16], v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)local_b8)));
    sub_144fa06a0(((struct s_1401013c0_1 *)(local_118)), local_128);
    local_d8 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_d8, &local_c8);
    v29 = (uint64_t)v_fsub32x4(*(uint128_t *)local_128, local_c8);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = v_fmul32x4(v28, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = (uint32_t)v35;
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v39 = as_f32((uint32_t)v37) * as_f32((uint32_t)v37);
    v40 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38);
    v41 = rsqrtps(v40);
    v42 = (uint128_t)as_u32(v39 * v39);
    v43 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40);
    v44 = v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    if (!(as_f32((uint32_t)v_select32x4(v35, v_fmuladd32x4(v_fneg32x4(v44), v43, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v43, v44))) > v19->f0x14_f32 * 0.008726646f)) {
        return v2;
    }
    return 0;
}
