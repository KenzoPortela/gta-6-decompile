#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_140087ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/stats/stats_1404ecfe0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/task/ai_14055dce0.h"
#include "americas/src/sub_story/game/system/system_14077c630.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/peds/peds_140c31bb0.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140e4c990.h"
#include "americas/src/sub_story/game/vfx/vfx_140e4ce30.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d060.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140f43870.h"
#include "americas/src/sub_story/game/camera/camera_14127d920.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/frontend/frontend_141697130.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae880.h"
#include "americas/src/sub_story/game/vfx/vfx_142514560.h"
#include "americas/src/sub_story/game/vfx/vfx_142514b00.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/camera/camera_144d96ad0.h"
#include "americas/src/sub_story/game/camera/camera_144d96ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da4db0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144edd020.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/peds/peds_1450e0910.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/peds/peds_1452da2d0.h"
#include "americas/src/sub_story/game/peds/peds_1452da330.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/system/system_145750940.h"

uint64_t class_146344b20::vf31()
{
    uint64_t r12;
    struct s_1412f6600_32 *v1;
    struct s_1412f6600_42 *v2;
    struct s_1417aea70_0 *v3;
    struct s_1412f6600_33 *v4;
    uint64_t v5, v10, v24, v34, v36;
    struct s_1412f6600_34 *v6;
    bool v7;
    uint32_t v8, v15, v18, v19, v28, v31, v32, v33;
    struct s_1412f6600_35 *v9;
    int32_t v11;
    void *v12, *v14, *v16, *v20, *v21, *v22, *v23, *v29, *v35;
    struct s_1412f6600_36 *v13;
    struct s_1412f6600_37 *v17;
    struct s_1412f6600_38 *v25;
    struct s_1412f6600_39 *v26;
    struct s_1412f6600_40 *v27;
    uint8_t v30;
    struct s_1412f6600_41 *v37;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (this->f0x23f_8 != 0) {
        return ((uint64_t)(sub_144ecf9b0()));
    }
    v1 = (struct s_1412f6600_32 *)this->f0x160_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1412f6600_42 *)sub_1404e8ac0(this->f0x128_32);
        if (v2 != NULL) {
            v3 = (struct s_1417aea70_0 *)v2->f0x780_64;
            if (v3 != NULL) {
                sub_1417aea70(v3, 0);
                v1 = (struct s_1412f6600_32 *)this->f0x160_64;
                if (v1 == NULL) {
                    this->f0x160_64 = 0;
                    goto L_b2;
                }
            }
        }
        sub_14055dec0(((void *)(v1->f0x10_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
        this->f0x160_64 = 0;
    }
L_b2:
    v4 = (struct s_1412f6600_33 *)this->f0x10_64;
    v5 = sub_144e238f0(v4->f0x9c_32);
    sub_1412f79d0(this);
    v6 = (struct s_1412f6600_34 *)sub_1451cada0(v4->f0x9c_32);
    v7 = v6 == NULL;
    v8 = (r12 & 0xffffffffffffff00) | (uint8_t)v7;
    if (!v7) {
        v6->f0x44_8 = v6->f0x44_8 & 0xf7;
    }
    v9 = (struct s_1412f6600_35 *)sub_1404e8ac0(this->f0x128_32);
    if (v9 != NULL) {
        v10 = ((uint64_t)(sub_1450e1520(v4->f0x9c_32)));
        if (v10 != 0) {
            v11 = this->f0x218_32;
            if (v11 < 0) {
                v12 = (void *)&g_14ab6c948;
            } else if (((uint32_t)((uint64_t)1551 >> ((uint8_t)v11 & 0x3f)) & 1) == 0) {
                v12 = (void *)&g_14ab6c948;
            } else {
                v12 = (void *)(v10 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v11 << 2)) * 40 + 136);
            }
            v13 = ((struct s_140003730_35 *)(*(ptr_u *)v12));
            if (v13 == NULL) {
                v14 = NULL;
                v8 = (r12 & 0xffffffffffffff00) | ((v14 != v9) | v7);
            } else {
                v15 = v13->f0x18_32;
                if (v15 == 0x1ffff) {
                    v16 = NULL;
                    v8 = (r12 & 0xffffffffffffff00) | ((v16 != v9) | v7);
                } else {
                    v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v18 = v15 & 0x1ffff;
                    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                    if ((~v19 & v17->f0x30_32) != 0) {
                        v20 = NULL;
                        v8 = (r12 & 0xffffffffffffff00) | ((v20 != v9) | v7);
                    } else if ((v19 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                        v21 = NULL;
                        v8 = (r12 & 0xffffffffffffff00) | ((v21 != v9) | v7);
                    } else {
                        v22 = (void *)v17->f0x0_64;
                        if (v22 == NULL) {
                            v23 = NULL;
                            v8 = (r12 & 0xffffffffffffff00) | ((v23 != v9) | v7);
                        } else {
                            v24 = ((uint64_t)(sub_14523f870(*(uint32_u *)(((char *)(v22)) + v18 * v17->f0x8_32 + 156))));
                            v8 = (r12 & 0xffffffffffffff00) | ((v24 != (uint64_t)v9) | v7);
                        }
                    }
                }
            }
        }
        v25 = (struct s_1412f6600_38 *)v9->f0x28_64;
        if (v25 != NULL) {
            v26 = (struct s_1412f6600_39 *)v25->f0x28_64;
            if (v26 != NULL) {
                v27 = (struct s_1412f6600_40 *)v26->f0x10_64;
                v28 = v27->f0x348_32;
                if (((uint8_t)v28 & 0x10) != 0 || (v27->f0x34c_8 & 0x20) != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_140b1c7f0(v26) != 0), 0)) {
                        v29 = (void *)v9->f0x348_64;
                        if (__builtin_expect(!!(v29 != NULL), 0)) {
                            VCALL(v29, 11)(v29);
                        }
                        if (__builtin_expect(!!((int8_t)v9->f0x11c9_8 > -1), 0)) {
                            v30 = 1;
                        } else {
                            sub_145750940(v9, v4);
                            v30 = v8;
                        }
                    } else {
                        v30 = 1;
                        if ((v28 & 0x410) == 16 && this->f0x23b_8 == 1) {
                            sub_14127de90(((struct class_14633ab50 *)(v9->f0xbb8_64)), 1.0f);
                            sub_1407f7490(((struct class_14633ab50 *)(v9->f0xbb8_64)), 0.0);
                            v30 = v8;
                        }
                    }
                    if ((uint8_t)v5 == 0) {
                        if (v9->f0x330_16 != 0) {
                            v31 = 0;
                            do {
                                sub_1412e1f80(v9, v31, 0, 0xffffffff);
                                v32 = v31 + 1;
                                v31 = v32;
                            } while (v31 < v9->f0x330_16);
                        }
                    }
                    if (__builtin_expect(!!(this->f0x23b_8 == 0), 0)) {
                        v33 = this->f0x218_32;
                        v34 = sub_1412f6d90(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0x23e_8, v33);
                        if (!v7 && v34 != 0) {
                            v35 = (void *)sub_140087ad0(((struct s_140407090_0 *)(((char *)((void *)v6)) + 5136)), v33);
                            if (v35 != NULL) {
                                sub_144edd020(v35);
                            }
                        }
                        if (this->f0x138_32 == 3) {
                            if ((uint8_t)sub_141697860(v4->f0x9c_32) != 0) {
                                sub_1412e1f80(v9, 0xffffffff, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0xffffffff);
                            }
                        }
                    }
                    sub_1412f6be0(v9);
                    if (v30 != 0) {
                        sub_1412f69b0(v9, 0.0, 1, 1);
                    }
                }
            }
        }
    }
    this->f0x128_32 = 0x1ffff;
    v36 = ((uint64_t)(sub_1452da260(v4)));
    if (v36 != 0) {
        sub_1412f6e30(((struct s_1404c2bb0_0 *)(v36 + 6016)), v4);
    }
    v37 = (struct s_1412f6600_41 *)sub_144eda820(v4->f0x9c_32);
    if (v37 != NULL) {
        v37->f0x10_32 = v37->f0x10_32 & 0xefffff7f;
    }
    this->f0x23f_8 = 1;
    return ((uint64_t)(sub_144ecf9b0()));
}

void sub_1412f69b0(struct s_1412f69b0_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1, v4, v5;
    uint8_t v2;
    bool v3;
    struct s_1412f69b0_32 *v6;
    struct s_14025cea0_0 *v7;
    struct s_1412f69b0_33 *v8;
    void *v9;
    struct s_1412f6b30_0 *v10;

    v1 = a1->f0x11ca_8;
    v2 = v1;
    if (__builtin_expect(!!((v1 & 0x40) != 0), 0)) {
        a2 = 0;
    }
    v3 = a3 == 0;
    if (__builtin_expect(!!(!v3), 0)) {
        v4 = v1 | 0x40;
        a1->f0x11ca_8 = v4;
        v2 = v4;
        a2 = 0;
    }
    if (((v2 > -1) & a4) != 1) {
        v5 = (v2 < 0) | a4;
    } else {
        a1->f0x11ca_8 = v2 | 0x80;
        v5 = 1;
    }
    v6 = (struct s_1412f69b0_32 *)a1->f0xbb8_64;
    if (v6 != NULL) {
        v7 = (struct s_14025cea0_0 *)v6->f0x50_64;
        if (v7 != NULL) {
            sub_1402f0750(v7, 0xbd65c90a);
            sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0xbb8_64 + 80))), 0xb5bf6a2b, a2);
            sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0xbb8_64 + 80))), 0x1625d1fd, 0);
            sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0xbb8_64 + 80))), 0x3f3ac183, 0);
            sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0xbb8_64 + 80))), 0x5f4afac1, v5);
            sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0xbb8_64 + 80))), 0x96a258b2, 0);
            sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0xbb8_64 + 80))), 0x187fb924, 1);
            a1->f0x11c8_8 = a1->f0x11c8_8 & 0xdf;
        }
    }
    v8 = (struct s_1412f69b0_33 *)a1->f0xbc0_64;
    if (__builtin_expect(!!(v8 != NULL && v8->f0x50_64 != 0), 0)) {
        sub_1450e0910(v8);
    }
    if (!v3) {
        v9 = (void *)a1->f0x340_64;
        if (v9 != NULL) {
            v10 = (struct s_1412f6b30_0 *)VCALL(v9, 20)(v9);
            if (v10 != NULL) {
                sub_1412f6b30(v10);
                sub_144da4db0(v10);
            }
        }
    }
    a1->f0x11cb_8 = a1->f0x11cb_8 & 0xfe;
    return;
}

int32_t sub_1412f6b30(struct s_1412f6b30_0 *a1)
{
    int32_t v1;
    void *v2, *v9, *v14;
    uint64_t v3, v4, v8, v10, v12;
    uint32_t v5;
    struct s_1412f6b30_32 *v6;
    uint16_t v7;
    int16_t v11;
    v256_t v13;

    v1 = a1->f0x14_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = (uint64_t)v2 + (int64_t)(int32_t)a1->f0x1d8_32 * 96 + 48;
    v4 = 0;
    v5 = 0;
    do {
        v6 = ((struct s_140328660_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v4 << 3) + 24)));
        v7 = v6->f0x6c_16;
        if (v7 == 0) goto continue_b7;
        v8 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 5);
        v9 = (void *)(v3 + ((uint64_t)v5 << 1));
        v10 = 0;
        do {
            v11 = *(uint16_u *)v9;
            if (v11 != -1) {
                v12 = v6->f0x28_64 + (v10 << 1);
                v13 = *(v256_u *)v12;
                v14 = ((char *)(v2)) + (int64_t)v11 * 48;
                *(v256_u *)(((char *)(v14)) + 16) = *(v256_u *)(v12 + 16);
                *(v256_u *)v14 = v13;
            }
            v10 = v10 + 40;
            v9 = ((char *)(v9)) + 2;
        } while (v8 != v10);
    continue_b7:
        v4 = v4 + 1;
        v5 = v5 + v7;
    } while (v4 != (uint64_t)v1);
    return v1;
}

void sub_1412f6be0(struct s_1412f6be0_0 *a1)
{
    uint64_t rax;
    uint16_t v1;
    bool v2;
    uint8_t v3, v11;
    uint32_t v4, v5, v6, v10, v12, v13, v14, v16;
    struct s_1412f6be0_32 *v7, *v18;
    struct s_1412f6be0_33 *v8;
    struct s_1412f6be0_34 *v9;
    uint64_t v15;
    void *v17;

    if (__builtin_expect(!!(a1->f0x1058_8 != 4), 1)) {
        return;
    }
    v1 = a1->f0x330_16;
    v2 = v1 == 0;
    if (__builtin_expect(!!(!v2), 1)) {
        v3 = 0;
        v4 = 0;
        for (;;) {
            if ((v3 & 1) != 0) {
                v5 = v4 + 1;
                v3 = 1;
                if (v5 == v1) goto L_b7;
                v4 = v5;
            } else {
                rax = sub_1452da2d0(((struct s_1400b3550_1 *)(a1)), v4);
                v6 = v4 + 1;
                if (v6 == v1) {
                    if ((uint32_t)rax == 0) break;
                    goto L_b7;
                }
                v3 = (uint32_t)rax != 0;
                v4 = v6;
            }
        }
    }
    v7 = (struct s_1412f6be0_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = NULL;
    } else {
        v8 = (struct s_1412f6be0_33 *)v7->f0x28_64;
    }
    if (v8->f0x118_16 == 0) {
        a1->f0x1058_16 = 5;
        return;
    }
    v9 = ((struct s_1412f6be0_34 *)(*(ptr_u *)v8->f0x110_64));
    if (v9 == NULL) {
        a1->f0x1058_16 = 5;
        return;
    }
    v10 = *(uint32_u *)(v9->f0x10_64 + 28) & 0xfffffffe;
    if (v10 != 2) {
        a1->f0x1058_16 = 5;
        return;
    }
    rax = v10;
L_b7:
    if (v2) {
        return;
    }
    v11 = 1;
    v12 = 0;
    do {
        if (__builtin_expect(!!((v11 & 1) == 0), 1)) {
            v11 = 0;
        } else {
            if ((a1->f0x11cb_8 & 2) != 0) {
                v13 = a1->f0x330_16;
                v14 = v12 < v13 ? v12 : a1->f0x338_32;
                if (*(uint32_u *)((v14 >= v13 ? 0 : (uint64_t)v14 * 20 + a1->f0x328_64) + 12) != 0) {
                    v11 = 0;
                    goto continue_b12;
                }
            }
            v15 = sub_1452da330(((struct s_1400b3550_1 *)(a1)), v12);
            v11 = (uint32_t)v15 != 0;
        }
    continue_b12:
        v16 = v12 + 1;
        v12 = v16;
    } while (v1 != v12);
    if (v11 != 0) {
        return;
    }
    v17 = (void *)a1->f0x348_64;
    if (v17 != NULL) {
        VCALL(v17, 11)(v17);
    }
    if (__builtin_expect(!!((a1->f0x11ca_8 & 1) != 0 && (int8_t)a1->f0x11c9_8 > -1), 0)) {
        v18 = (struct s_1412f6be0_32 *)a1->f0x28_64;
        if ((uint8_t)sub_1450e1330(v18, 130) == 0) {
            if ((uint8_t)sub_1450e1330(v18, 131) == 0) {
                a1->f0x1058_8 = 0;
                return;
            }
        }
        a1->f0x1058_8 = 1;
        return;
    }
    a1->f0x1058_8 = 0;
    return;
}

uint64_t sub_1412f6d90(struct s_1412f6d90_0 *a1, uint8_t a2, int32_t a3)
{
    uint64_t v1, v6;
    struct s_1412f6d90_32 *v2;
    struct s_1412f6d90_33 *v3;
    struct s_1412f6d90_34 *v4;
    struct s_1412f6d90_35 *v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = ((uint64_t)(sub_1450e1520(a1->f0x9c_32)));
    if (v1 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a3 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)a3 & 0x3f)) & 1) == 0), 0)) {
        v2 = (struct s_1412f6d90_32 *)&g_14ab6c948;
    } else {
        v2 = (struct s_1412f6d90_32 *)(v1 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)a3 << 2)) * 40 + 136);
    }
    v3 = (struct s_1412f6d90_33 *)v2->f0x8_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1412f6d90_34 *)v3->f0x20_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1412f6d90_35 *)v4->f0x28_64;
    if (v5 != NULL) {
        if ((a2 & 1) != 0) {
            v6 = v5->f0xa8_64;
            if (v6 != 0) {
                return v6;
            }
        }
        return v5->f0xa0_64;
    }
    return 0;
}

int32_t sub_1412f6e30(struct s_1412f6e30_0 *a1, struct s_1412f6e30_1 *a2)
{
    struct s_1412f6e30_32 *v1, *v12, *v16, *v21;
    uint32_t v2, v3, v5, v7, v10, v14, v17, v19;
    float v4;
    int64_t v6, v9, v15, v18;
    int32_t v8, v20;
    struct s_1412f6e30_33 *v11;
    bool v13;
    uint128_t v22;

    a1->f0x48_32 = 0;
    v1 = (struct s_1412f6e30_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1, a1->f0x28_64, a1->f0x64_32)) * 1000.0f;
        v5 = f32_to_i64_trunc(v4 / as_f32((uint32_t)sub_1404c2dd0(a1->f0x58_32)));
        a1->f0x48_32 = v5;
        if ((uint8_t)sub_144f47310(a2->f0x9c_32, 1) != 0) {
            v6 = *(uint64_u *)&g_146df5b88;
            v7 = *(uint32_u *)&g_147c260b0;
            v8 = *(uint32_u *)&g_147c260b4 - v7;
            v9 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)&g_146df5b88 = v9;
            v10 = f32_to_i32_trunc((float)v8 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v9 & 0x7fff)) + v7;
            a1->f0x48_32 = v10 <= v5 ? v5 : v10;
        }
        v11 = (struct s_1412f6e30_33 *)a1->f0x28_64;
        if (v11 == NULL) {
            v12 = (struct s_1412f6e30_32 *)a1->f0x10_64;
        } else {
            v12 = (struct s_1412f6e30_32 *)a1->f0x10_64;
            if (v11->f0x11_8 == 0) {
                v3 = (v12->f0xc_8 & 0x10) == 0;
                goto L_b5;
            }
        }
        v3 = 0;
    L_b5:
        VCALL(v12, 15)(v12, v11);
        v2 = a1->f0x48_32;
    }
    a1->f0x44_32 = v2 + *(uint32_u *)&g_14abbef40;
    v13 = ((uint8_t)sub_1412f72c0(a1, a2->f0x9c_32) | v3) == 0;
    if (!v13) {
        sub_1412f7050(a1);
    }
    v14 = a1->f0x38_32;
    v15 = sub_1450903f0(v14);
    if (__builtin_expect(!!((uint8_t)v15 == 0), 0)) {
        return v15;
    }
    v16 = (struct s_1412f6e30_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v16 == NULL || (v13 && (v16->f0xc_8 & 4) == 0)), 0)) {
        v17 = v14 & 0x3fffff;
        if (v17 <= 127 && v14 != 0) {
            v18 = (uint64_t)v17 * 24;
            if (*(uint32_u *)(g_147646438 + v18) == v14) {
                v19 = *(uint32_u *)&g_147c26094;
                sub_140004b40(((struct s_140004b40_0 *)(&g_147647e80)));
                *(uint32_u *)(g_14764643c + v18) = v19 + *(uint32_u *)&g_14abbef40;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147647e80)));
            }
        }
        a1->f0x38_32 = 0;
        v15 = 0;
    } else {
        VCALL(v16, 11)(v16, ((char *)((void *)a1)) + 40);
        v20 = a1->f0x4c_32;
        a1->f0x4c_32 = v20 > 0 ? v20 - 1 : -1;
        v21 = (struct s_1412f6e30_32 *)a1->f0x10_64;
        v22 = VCALL(v21, 12)(v21, a1->f0x28_64);
        v15 = (uint32_t)(*(uint32_u *)&g_14abbef40 + f32_to_i64_trunc(as_f32((uint32_t)v22) * 1000.0f) + 1000);
    }
    a1->f0x34_32 = v15;
    return v15;
}

uint64_t sub_1412f7050(struct s_1412f7050_0 *a1)
{
    struct s_1412f7050_32 *v1;
    uint32_t v2;

    v1 = (struct s_1412f7050_32 *)a1->f0x10_64;
    if (v1 == NULL || (int8_t)v1->f0xc_8 >= 0) {
        v2 = *(uint32_u *)&g_14abbef40;
        a1->f0x44_32 = v2;
        v1 = (struct s_1412f7050_32 *)(uint64_t)v2;
    }
    return (uint64_t)v1;
}

uint64_t class_1461fa540::vf15(struct class_1461fc7d0 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = VCALL(a2, 0)(a2, 0x51873c31);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)(this->f0x28_64 + ((uint64_t)a2->f0x20_32 << 3));
    VCALL(v2, 15)(v2, a2->f0x18_64);
    return sub_140e4ccc0(this, a2);
}

float class_1461fa450::vf7(uint64_t a2, float a3)
{
    float v1, v3;
    uint64_t v2, v4;

    v1 = this->f0x28_f32;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (this->f0x2c_f32 - v1) * 3.051851e-5f;
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    return f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), v3, v1) * a3;
}

uint64_t class_1461fa450::vf15(struct s_1412f7110_1 *a2)
{
    uint64_t v1, v3, v5;
    int16_t v2, v4;
    struct s_1412f7110_33 *v6;
    uint32_t v7;

    v1 = VCALL(a2, 0)(a2, 0xc66ad4e6);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = this->f0x40_16;
    if (v2 == 0) {
        a2->f0x7c_32 = 0;
        return ((uint64_t)(sub_1412f71d0(((struct s_1400016d0_33 *)(a2->f0x8_64)), 0xe52258ad)));
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (uint64_t)a2 + (v3 >> 5 << 2) + 24;
        if ((*(uint32_u *)v5 >> ((uint32_t)v3 & 0x1f)) & 1) goto continue_b5;
        if (*(uint32_u *)(*(uint64_u *)(this->f0x38_64 + (v3 << 3)) + 8) != 2) goto continue_b5;
        v6 = (struct s_1412f7110_33 *)a2->f0x8_64;
        if (v6 != NULL) {
            v7 = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
            sub_142514c40(this, (uint32_t)v3, v6->f0x9c_32, 1);
            *(uint32_u *)v5 = *(uint32_u *)v5 | v7;
            v4 = this->f0x40_16;
        }
    continue_b5:
        v3 = v3 + 1;
    } while (v3 < v4);
    a2->f0x7c_32 = 0;
    return ((uint64_t)(sub_1412f71d0(((struct s_1400016d0_33 *)(a2->f0x8_64)), 0xe52258ad)));
}

struct s_1402191e0_0 *sub_1412f71d0(struct s_1452c44c0_0 *a1, uint32_t a2)
{
    struct s_1402191e0_0 *v1;

    v1 = (struct s_1402191e0_0 *)sub_1452c44c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((struct s_14004d4a0_0 *)(sub_1402191e0(v1, a2)));
}

uint128_t class_1461fa540::vf7(struct s_1404e9210_1 *a2, uint128_t a3)
{
    uint64_t r8;
    float v1, v2;
    uint64_t v3, v4;
    void *v5;

    v1 = this->f0x38_f32;
    if (v1 >= 0.0f) {
        v2 = this->f0x3c_f32;
        if (v2 >= 0.0f) {
            v3 = *(uint64_u *)&g_146df5b88;
            v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
            *(uint64_u *)&g_146df5b88 = v4;
            return (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (v2 - v1) * 3.051851e-5f, v1) * as_f32((uint32_t)a3));
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x51873c31, r8, 0.0)   == 0) {
        return 0;
    }
    v5 = *(ptr_u *)(this->f0x28_64 + ((uint64_t)a2->f0x20_32 << 3));
    return VCALL(v5, 7)(v5, a2->f0x18_64, a3);
}

int32_t sub_1412f72c0(struct s_1412f72c0_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v6, v8, v9, v13, v16;
    struct s_1412f72c0_32 *v4;
    struct s_1412f72c0_33 *v5;
    struct s_1412f72c0_34 *v7;
    void *v10;
    struct s_1412f72c0_35 *v11;
    struct s_1412f72c0_36 *v12;
    struct s_1412f72c0_37 *v14;
    int64_t v15;

    v1 = a1->f0x50_32;
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == v2) {
        return v3;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f98300(v1, v2) != 0), 0)) {
        return v3;
    }
    if ((int32_t)a1->f0x4c_32 >= 1) {
        v4 = (struct s_1412f72c0_32 *)sub_1450e1520(a2);
        if (v4 == NULL) {
            return v3;
        }
        v5 = (struct s_1412f72c0_33 *)v4->f0x88_64;
        if (v5 == NULL) {
            return v3;
        }
        v6 = v5->f0x18_32;
        if (v6 == 0x1ffff) {
            return v3;
        }
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            return v3;
        }
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            return v3;
        }
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) {
            return v3;
        }
        v11 = (struct s_1412f72c0_35 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156));
        if (v11 == NULL) {
            return v3;
        }
        v12 = (struct s_1412f72c0_36 *)v11->f0x28_64;
        if (v12 == NULL) {
            v13 = 0;
        } else {
            v14 = (struct s_1412f72c0_37 *)v12->f0x28_64;
            if (v14 == NULL) {
                v13 = 0;
            } else {
                v13 = v14->f0x20_32;
            }
        }
        if (v13 != a1->f0x8_32) {
            return v3;
        }
        if (__builtin_expect(!!((v11->f0x11cb_8 & 2) == 0), 0)) {
            v15 = 0;
        } else {
            v16 = v11->f0x338_32;
            v15 = *(uint32_u *)((v16 < v11->f0x330_16 ? (uint64_t)v16 * 20 + v11->f0x328_64 : 0) + 12);
        }
        return sub_1412f73f0(((struct s_1404c2bb0_32 *)(a1->f0x10_64)), a1->f0x28_64, v15);
    }
    return 0;
}

int8_t sub_1412f73f0(struct s_1412f7410_0 *a1, uint64_t a2, int32_t a3)
{
    int32_t v1;

    v1 = (uint32_t)sub_1412f7410(a1, a2);
    return (v1 <= a3) | (v1 < 1);
}

uint64_t sub_1412f7410(struct s_1412f7410_0 *a1, uint64_t a2)
{
    if (a1 == NULL || a2 == 0 || (a1->f0xd_8 & 1) != 0) {
        return 0xffffffff;
    }
    return VCALL(a1, 9)(a1, a2);
}

uint64_t class_1461fa540::vf9(struct s_14003b570_1 *a2)
{
    void *v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x51873c31)   == 0) {
        return 0xffffffff;
    }
    v1 = *(ptr_u *)(this->f0x28_64 + ((uint64_t)a2->f0x20_32 << 3));
    return VCALL(v1, 9)(v1, a2);
}

uint64_t class_1461fa540::vf11(void *a2)
{
    struct class_1461fc7d0 *v1;
    struct s_1412f7480_32 *v2;
    void *v3;
    struct s_1455b9fd0_0 *v4;
    struct s_1452c44c0_0 *v5;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = (struct class_1461fc7d0 *)sub_1412f7540(((struct class_1461fc7d0 *)(*(uint64_u *)a2)));
    v2 = (struct s_1412f7480_32 *)v1->f0x18_64;
    if (v2 != NULL) {
        v2->f0x8_64 = *(uint64_u *)(*(uint64_u *)a2 + 8);
    }
    v3 = *(ptr_u *)(this->f0x28_64 + ((uint64_t)v1->f0x20_32 << 3));
    v4 = (struct s_1455b9fd0_0 *)VCALL(v3, 11)(v3, ((char *)((void *)v1)) + 24);
    v5 = (struct s_1452c44c0_0 *)v1->f0x8_64;
    if (__builtin_expect(!!(v5 != NULL && (this->f0xc_8 & 1) != 0), 0)) {
        v4 = (struct s_1455b9fd0_0 *)sub_1452c44c0(v5);
        if (v4 != NULL) {
            local_29 = 255;
            sub_14077c630(v4, 0x53f78e89, ((uint64_t)(sub_1425146e0)), v5, ((uint64_t)(&local_29)));
            local_2a = 255;
            v4 = (struct s_1455b9fd0_0 *)sub_14077c630(v4, 0x319c4689, ((uint64_t)(sub_1425146e0)), ((void *)(v1->f0x8_64)), ((uint64_t)(&local_2a)));
        }
    }
    return (uint64_t)v4;
}

struct class_1461fc7d0 *sub_1412f7540(struct class_1461fc7d0 *a1)
{
    void *v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        a1 = (struct class_1461fc7d0 *)sub_144f97130(176);
        a1->f0x10_8 = 0;
        sub_140e4ced0(((struct class_1461fc7a0 *)(a1)));
        a1->vt = ((struct class_1461fc7d0_vtbl *)((void *)&g_1461fc7d0));
        a1->f0x18_64 = 0;
        a1->f0x20_32 = 0xffffffff;
        a1->f0xac_32 = 0;
        a1->f0xa4_64 = 0;
        v1 = (void *)&g_1461fc7d0;
    } else {
        v1 = (void *)(uint64_t)a1->vt;
    }
    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v1))(a1, 0x51873c31)   == 0) {
        a1->vt->vf3_deleting_dtor(a1, 1);
        a1 = (struct class_1461fc7d0 *)sub_144f97130(176);
        a1->f0x10_8 = 0;
        sub_140e4ced0(((struct class_1461fc7a0 *)(a1)));
        a1->vt = ((struct class_1461fc7d0_vtbl *)((void *)&g_1461fc7d0));
        a1->f0x18_64 = 0;
        a1->f0x20_32 = 0xffffffff;
        a1->f0xac_32 = 0;
        a1->f0xa4_64 = 0;
    }
    a1->f0x10_8 = 1;
    return a1;
}

int32_t class_1461fa450::vf11(void *a2)
{
    struct class_1461fc7a0 *v1, *v3, *v4;
    uint64_t v2;
    struct class_1461fc7a0 *v5;
    int64_t v6;
    struct s_1412f76e0_0 *v7;

    v1 = ((struct class_1461fc7a0 *)(*(ptr_u *)a2));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_64;
    }
    this->vt->vf10(this, a2);
    v3 = ((struct class_1461fc7a0 *)(*(ptr_u *)a2));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = NULL;
    } else {
        v3->f0x8_64 = v2;
        v4 = ((struct class_1461fc7a0 *)(*(ptr_u *)a2));
    }
    v5 = (struct class_1461fc7a0 *)sub_140e4cef0(v4);
    v5->f0x7c_32 = *(uint32_u *)&g_14abbef40;
    v6 = sub_1412f76b0(((void *)(this->f0x38_64)), this->f0x40_16, 0xffffffff);
    v5->f0x88_32 = v6;
    if ((uint32_t)v6 != -1) {
        v5->f0x90_8 = 1;
    }
    v7 = (struct s_1412f76e0_0 *)v5->f0x8_64;
    if (v7 != NULL) {
        v6 = sub_1412f76e0(v7, (uint8_t)this->f0xc_32);
        v5->f0x84_32 = v6;
    }
    return v6;
}

int32_t sub_1412f76b0(void *a1, uint16_t a2, uint32_t a3)
{
    uint32_t v1;
    int32_t v2;

    v1 = a3;
    for (;;) {
        v2 = v1 + 1;
        if (v2 >= a2) break;
        if (*(uint32_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)v2 << 3)) + 8) == 0) {
            return v2;
        }
        v1 = v2;
    }
    return 0xffffffff;
}

int32_t sub_1412f76e0(struct s_1412f76e0_0 *a1, uint8_t a2)
{
    struct s_1412f76e0_32 *v1;
    struct s_1412f76e0_33 *v2;
    uint32_t v3, v5, v6, v11, v17;
    struct s_1412f76e0_34 *v4;
    void *v7, *v13;
    struct s_1412f76e0_35 *v8;
    struct s_1412f76e0_36 *v9;
    struct s_1412f76e0_37 *v10;
    struct s_1412f76e0_38 *v12;
    uint64_t v14, v15;
    struct class_146600350 *v16;
    uint8_t local_140[258];

    v1 = (struct s_1412f76e0_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1412f76e0_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x18_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return 0;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_1412f76e0_35 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156));
    if (v8 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t)sub_1450e1330(((void *)(v8->f0x28_64)), 1) & ((a2 & 2) == 0)) != 0), 0)) {
        return 0;
    }
    v9 = (struct s_1412f76e0_36 *)v8->f0x780_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_1412f76e0_37 *)sub_1404ea210(((struct s_1404ea210_0 *)(v9->f0x58_64)), 0x297a5e32);
    if (v10 == NULL) {
        return 0;
    }
    *(uint16_u *)local_140 = 0;
    *(uint8_t *)&local_140[2] = 1;
    *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_140[72] = 0;
    *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_140[112] = 0;
    *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_140, 0, a1);
    sub_144ed0120(local_140, 1, ((void *)(v8->f0x340_64)));
    v11 = v10->f0x14_32;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        v12 = (struct s_1412f76e0_38 *)v10->f0x8_64;
        if (v12 == NULL) {
            return 0;
        }
        return f32_to_i64_trunc(v12->f0x4_f32 * 1000.0f);
    }
    v13 = (void *)v10->f0x18_64;
    v14 = (uint64_t)v11 << 3;
    v15 = 0;
    do {
        v12 = ((struct s_1412f76e0_38 *)(*(ptr_u *)(((char *)(v13)) + v15)));
        v16 = (struct class_146600350 *)v12->f0x10_64;
        if (v16 != NULL) {
            if ((uint8_t)sub_14519fae0(v16, ((struct s_1400704c0_1 *)(local_140))) != 0) {
                return f32_to_i64_trunc(v12->f0x4_f32 * 1000.0f);
            }
        }
        v15 = v15 + 8;
    } while (v14 != v15);
    v12 = (struct s_1412f76e0_38 *)v10->f0x8_64;
    if (__builtin_expect(!!(v12 == NULL), 1)) {
        v17 = 0;
    } else {
        v17 = f32_to_i64_trunc(v12->f0x4_f32 * 1000.0f);
    }
    return v17;
}

float class_1461fc470::vf7(uint64_t a2, float a3)
{
    float v1, v3, v5, v6;
    uint64_t v2, v4;

    v1 = this->f0x3c_f32;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (this->f0x40_f32 - v1) * 3.051851e-5f;
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    v5 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), v3, v1) * a3;
    v6 = this->f0x44_f32;
    return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < v6), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_min_x86(this->f0x48_f32, v5))));
}

uint64_t class_1461fc470::vf15(struct s_1412f7940_1 *a2)
{
    uint64_t v1;
    int32_t v2;
    uint32_t v3, v4;

    v1 = VCALL(a2, 0)(a2, 0x4cfe483);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a2->f0x18_32;
    if (__builtin_expect(!!(v2 != -1), 0)) {
        if (a2->f0x11_8 != 1) {
            v3 = v2;
        } else {
            v4 = v2 > 1 ? v2 - 1 : 0;
            a2->f0x18_32 = v4;
            v3 = v4;
        }
        if (v3 == 0) {
            return ((uint64_t)(sub_1412f71d0(((struct s_1400016d0_33 *)(a2->f0x8_64)), 0xe52258ad)));
        }
    }
    if (a2->f0x1c_32 != -1) {
        a2->f0x1c_32 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf5__purecall)(this);
    }
    a2->f0x24_32 = *(uint32_u *)&g_14abbef40;
    return ((uint64_t)(sub_1412f71d0(((struct s_1400016d0_33 *)(a2->f0x8_64)), 0xe52258ad)));
}

uint64_t class_1461fc470::vf5()
{
    return sub_140e4d270((uint32_t)(int16_t)this->f0x2c_16, (uint32_t)(int16_t)this->f0x2e_16);
}

void sub_1412f79d0(struct class_146344b20 *a1)
{
    void *v1, *v4, *v6, *v7, *v13, *v17, *v19, *v20, *v26, *v28, *v30, *v31, *v37;
    struct s_1412f79d0_33 *v2;
    uint16_t v3, v16, v27;
    uint64_t v5, v8, v9, v10, v12, v18, v21, v22, v23, v25, v29, v32, v33, v34, v36;
    uint128_t v11, v24, v35;
    struct s_1412f79d0_34 *v14;
    struct s_1412f79d0_35 *v15;
    struct s_1412f79d0_37 *v38;
    uint8_t local_48[16];

    if (a1->f0x243_8 != 1) {
        return;
    }
    v1 = (void *)sub_1451cada0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_1412f79d0_33 *)sub_144f3a0f0(v1, 0, 1);
        if (v2 != NULL) {
            *(uint128_t *)local_48 = 0;
            sub_144d96ae0(a1, &local_48[8]);
            v3 = v2->f0x138_16;
            *(ptr_u *)local_48 = a1;
            v4 = (void *)v2->f0x130_64;
            v5 = (uint32_t)v3 << 4;
            v6 = ((char *)(v4)) + v5;
            if (__builtin_expect(!!(v3 == 0), 0)) {
                v7 = v4;
            } else {
                v8 = *(uint64_u *)&local_48[8];
                v9 = v5 - 16;
                v10 = 0;
                for (;;) {
                    v7 = ((char *)(v4)) + v10;
                    if (*(uint64_u *)v7 == (uint64_t)a1 && *(uint64_u *)(((char *)(v7)) + 8) == v8) break;
                    v10 = v10 + 16;
                    if (__builtin_expect(!!(v5 == v10), 1)) {
                        v7 = v6;
                        goto L_b10;
                    }
                }
                if (v9 != v10) {
                    v11 = *(uint128_t *)local_48;
                    v12 = v10 + 16;
                    for (;;) {
                        v13 = ((char *)(v4)) + v12;
                        if (v11 != *(uint128_u *)v13) {
                            *(uint128_u *)v7 = *(uint128_u *)v13;
                            v7 = ((char *)(v7)) + 16;
                        }
                        v12 = v12 + 16;
                        if (v5 == v12) break;
                    }
                }
            }
        L_b10:
            sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v2)) + 304)), v7, v6);
        }
    }
    v14 = (struct s_1412f79d0_34 *)sub_1404e8ac0(a1->f0x128_32);
    if (v14 == NULL) {
        a1->f0x243_8 = 0;
        return;
    }
    v15 = (struct s_1412f79d0_35 *)v14->f0x780_64;
    if (v15 == NULL) {
        a1->f0x243_8 = 0;
        return;
    }
    *(uint128_t *)local_48 = 0;
    sub_142c3bc70(a1, &local_48[8]);
    *(ptr_u *)local_48 = a1;
    v16 = v15->f0x128_16;
    v17 = (void *)v15->f0x120_64;
    v18 = (uint32_t)v16 << 4;
    v19 = ((char *)(v17)) + v18;
    if (__builtin_expect(!!(v16 == 0), 0)) {
        v20 = v17;
    } else {
        v21 = *(uint64_u *)&local_48[8];
        v22 = v18 - 16;
        v23 = 0;
        for (;;) {
            v20 = ((char *)(v17)) + v23;
            if (*(uint64_u *)v20 == (uint64_t)a1 && *(uint64_u *)(((char *)(v20)) + 8) == v21) break;
            v23 = v23 + 16;
            if (__builtin_expect(!!(v18 == v23), 1)) {
                v20 = v19;
                goto L_b20;
            }
        }
        if (v22 != v23) {
            v24 = *(uint128_t *)local_48;
            v25 = v23 + 16;
            for (;;) {
                v26 = ((char *)(v17)) + v25;
                if (v24 != *(uint128_u *)v26) {
                    *(uint128_u *)v20 = *(uint128_u *)v26;
                    v20 = ((char *)(v20)) + 16;
                }
                v25 = v25 + 16;
                if (v18 == v25) break;
            }
        }
    }
L_b20:
    sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v15)) + 288)), v20, v19);
    *(uint128_t *)local_48 = 0;
    sub_144d96ad0(a1, &local_48[8]);
    *(ptr_u *)local_48 = a1;
    v27 = v15->f0x138_16;
    v28 = (void *)v15->f0x130_64;
    v29 = (uint32_t)v27 << 4;
    v30 = ((char *)(v28)) + v29;
    if (__builtin_expect(!!(v27 == 0), 0)) {
        v31 = v28;
    } else {
        v32 = *(uint64_u *)&local_48[8];
        v33 = v29 - 16;
        v34 = 0;
        for (;;) {
            v31 = ((char *)(v28)) + v34;
            if (*(uint64_u *)v31 == (uint64_t)a1 && *(uint64_u *)(((char *)(v31)) + 8) == v32) break;
            v34 = v34 + 16;
            if (v29 == v34) {
                v31 = v30;
                goto L_b27;
            }
        }
        if (__builtin_expect(!!(v33 != v34), 0)) {
            v35 = *(uint128_t *)local_48;
            v36 = v34 + 16;
            for (;;) {
                v37 = ((char *)(v28)) + v36;
                if (v35 != *(uint128_u *)v37) {
                    *(uint128_u *)v31 = *(uint128_u *)v37;
                    v31 = ((char *)(v31)) + 16;
                }
                v36 = v36 + 16;
                if (v29 == v36) break;
            }
        }
    }
L_b27:
    sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v15)) + 304)), v31, v30);
    if (*(uint32_u *)(v15->f0x28_64 + 4) != 8) {
        v38 = (struct s_1412f79d0_37 *)v15->f0x10_64;
        if (v38 == NULL || v38->f0x4_32 != 8) {
            a1->f0x243_8 = 0;
            return;
        }
    }
    sub_1404832b0(v15);
    a1->f0x243_8 = 0;
    return;
}

uint64_t class_1461fc470::vf11(void *a2)
{
    struct class_1461fc800 *v1, *v3, *v4;
    uint64_t v2, v7;
    struct class_1461fc800 *v5;
    struct s_1412f76e0_0 *v6;

    v1 = ((struct class_1461fc800 *)(*(ptr_u *)a2));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_64;
    }
    this->vt->vf10(this, a2);
    v3 = ((struct class_1461fc800 *)(*(ptr_u *)a2));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = NULL;
    } else {
        v3->f0x8_64 = v2;
        v4 = ((struct class_1461fc800 *)(*(ptr_u *)a2));
    }
    v5 = (struct class_1461fc800 *)sub_1412f7e90(v4);
    v6 = (struct s_1412f76e0_0 *)v5->f0x8_64;
    if (v6 != NULL) {
        v7 = sub_1412f76e0(v6, (uint8_t)this->f0xc_32);
        v5->f0x28_32 = v7;
        v5 = (struct class_1461fc800 *)v7;
    }
    return (uint64_t)v5;
}

float class_1461fc470::vf10(void *a2)
{
    struct class_1461fc800 *v1;
    uint32_t v2;
    float v3;

    v1 = (struct class_1461fc800 *)sub_1412f7e90(((struct class_1461fc800 *)(*(uint64_u *)a2)));
    v1->vt->vf4(v1);
    v1->f0x18_32 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf4__purecall)(this);
    v1->f0x1c_32 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf5__purecall)(this);
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf8__purecall)(this)) * 1000.0f;
    v1->f0x20_32 = (uint32_t)f32_to_i64_trunc(v3) + v2;
    v1->f0x24_32 = *(uint32_u *)&g_14abbef40;
    v1->f0x28_32 = 0;
    *(ptr_u *)a2 = v1;
    return v3;
}

double class_1461fc800::vf4()
{
    sub_140e4ced0(((struct class_1461fc7a0 *)(this)));
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x28_32 = 0;
    return as_f64(0xffffffffffffffff);
}

float class_1461fc470::vf8()
{
    uint64_t v1, v4;
    float v2, v3;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = this->f0x4c_f32;
    v3 = this->f0x50_f32;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    return f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (v3 - v2) * 3.051851e-5f, v2);
}

uint64_t class_1461fc470::vf4()
{
    uint64_t v1, v4;
    uint32_t v2;
    int32_t v3;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (int16_t)this->f0x28_16;
    v3 = (int16_t)this->f0x2a_16 - v2;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    return f32_to_i32_trunc((float)v3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff)) + v2;
}

struct class_1461fc800 *sub_1412f7e90(struct class_1461fc800 *a1)
{
    void *v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        a1 = (struct class_1461fc800 *)sub_144f97130(48);
        *(v256_u *)a1 = v256(0, 0, 0, 0);
        *(v256_u *)&a1->f0x10_8 = v256(0, 0, 0, 0);
        sub_140e4ced0(((struct class_1461fc7a0 *)(a1)));
        a1->vt = ((struct class_1461fc800_vtbl *)((void *)&g_1461fc800));
        v1 = (void *)&g_1461fc800;
    } else {
        v1 = (void *)(uint64_t)a1->vt;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v1))(a1, 0x4cfe483)   == 0), 0)) {
        a1->vt->vf3(a1, 1);
        a1 = (struct class_1461fc800 *)sub_144f97130(48);
        *(v256_u *)a1 = v256(0, 0, 0, 0);
        *(v256_u *)&a1->f0x10_8 = v256(0, 0, 0, 0);
        sub_140e4ced0(((struct class_1461fc7a0 *)(a1)));
        a1->vt = ((struct class_1461fc800_vtbl *)((void *)&g_1461fc800));
    }
    a1->f0x10_8 = 1;
    return a1;
}
