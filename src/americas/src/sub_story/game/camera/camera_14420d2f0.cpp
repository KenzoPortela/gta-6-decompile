#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14420d2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/task/ai_14030a5f0.h"
#include "americas/src/sub_story/game/peds/peds_14031ed60.h"
#include "americas/src/sub_story/game/peds/peds_14031eea0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/stats/stats_14034fbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2380.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/camera/camera_14050e960.h"
#include "americas/src/sub_story/game/system/system_140512ae0.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/streaming/streaming_140831430.h"
#include "americas/src/sub_story/game/script/script_140882250.h"
#include "americas/src/sub_story/game/animation/animation_1408e0f30.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"
#include "americas/src/sub_story/game/peds/peds_140ba3fa0.h"
#include "americas/src/sub_story/game/network/network_140d54d80.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/camera/camera_140f609d0.h"
#include "americas/src/sub_story/game/animation/animation_1414827f0.h"
#include "americas/src/sub_story/game/camera/camera_1414eb7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ae800.h"
#include "americas/src/sub_story/game/control/control_141826590.h"
#include "americas/src/sub_story/game/network/network_14187deb0.h"
#include "americas/src/sub_story/game/network/network_1419e4b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b7f70.h"
#include "americas/src/sub_story/game/animation/animation_1420b8030.h"
#include "americas/src/sub_story/game/animation/animation_1420b8050.h"
#include "americas/src/sub_story/game/camera/camera_1420b8730.h"
#include "americas/src/sub_story/game/streaming/streaming_14254fd60.h"
#include "americas/src/sub_story/game/weapons/weapons_1431a9130.h"
#include "americas/src/sub_story/game/weapons/weapons_1431a9180.h"
#include "americas/src/sub_story/game/system/system_1431a91c0.h"
#include "americas/src/sub_story/game/system/system_1431a91f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1431a9220.h"
#include "americas/src/sub_story/game/animation/animation_1431a9260.h"
#include "americas/src/sub_story/game/animation/animation_1431a92c0.h"
#include "americas/src/sub_story/game/animation/animation_1431a9320.h"
#include "americas/src/sub_story/game/system/system_1431a9350.h"
#include "americas/src/sub_story/game/animation/animation_1431a9380.h"
#include "americas/src/sub_story/game/animation/animation_1431a93b0.h"
#include "americas/src/sub_story/game/animation/animation_1431a93e0.h"
#include "americas/src/sub_story/game/system/system_1431a9410.h"
#include "americas/src/sub_story/game/system/system_1431a9440.h"
#include "americas/src/sub_story/game/animation/animation_1431a9470.h"
#include "americas/src/sub_story/game/animation/animation_1431a94a0.h"
#include "americas/src/sub_story/game/animation/animation_1431a94d0.h"
#include "americas/src/sub_story/game/camera/camera_1440f7fe0.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/camera/camera_14419d6a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/weapons/weapons_144fce550.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea1c0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d4260.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"

struct class_1465b6020 *class_1465b6020::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

int8_t class_1465b6020__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x3e9ed27f) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x6bfb7fb2);
    }
    return v1;
}

void *class_1465b6020__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3e9ed27f;
    return a2;
}

void class_1465b6020::vf12()
{
    uint64_t v1, v9, v14;
    struct s_14420d350_32 *v2, *v3, *v5;
    struct s_14420d350_33 *v4;
    void *v6, *v8;
    uint8_t v7, v12, v17, v18;
    bool v10, v19;
    uint32_t v11;
    struct s_14420d350_35 *v13;
    struct class_1466d0d10 *v15;
    struct s_14420d350_37 *v16;
    uint8_t local_c8[12];

    if (this->f0x928_64 == 0) {
        return;
    }
    v1 = this->f0x918_64;
    if (v1 != 0) {
        v2 = (struct s_14420d350_32 *)this->f0x910_64;
        if (v2 == NULL) {
            VCALL(v1, 0)(v1, 1);
        } else if ((uint8_t)sub_140f609d0(((struct s_14031ef90_34 *)(v2->f0x190_64)), ((void *)(v1))) == 0) {
            VCALL(v1, 0)(v1, 1);
        } else {
            sub_140809010(((struct class_1465ad8c0 *)(local_c8)));
            sub_14187deb0(((struct s_14031ef90_34 *)(this->f0x918_64)), ((struct class_1465ad8c0 *)(local_c8)));
            v3 = (struct s_14420d350_32 *)this->f0x910_64;
            if (v3 == NULL) {
                v1 = (uint64_t)local_c8;
            } else {
                v4 = (struct s_14420d350_33 *)v3->f0x190_64;
                if (v4 == NULL) {
                    v1 = (uint64_t)local_c8;
                } else {
                    VCALL(v4, 4)(v4);
                    v1 = (uint64_t)local_c8;
                }
            }
        }
    }
    v5 = (struct s_14420d350_32 *)this->f0x910_64;
    if (v5 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0x1f13c983)   == 0) {
            sub_14187deb0(((struct s_14031ef90_34 *)(this->f0x910_64)), ((struct class_1465ad8c0 *)(((char *)((void *)this)) + 32)));
        } else {
            v1 = ((uint64_t)(sub_1450ea1c0()));
            v6 = (void *)sub_144e76200();
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 2))(v6)   == 0) {
                v7 = 1;
                if (v1 != (uint64_t)this) goto L_b15;
            } else {
                v8 = (void *)sub_144e76200();
                v9 = VCALL(v8, 20)(v8);
                v7 = (uint8_t)v9 ^ 1;
            }
            v10 = (*(uint8_t *)(((char *)(sub_144e761d0())) + 1017) & 8) == 0;
            if (v1 == (uint64_t)this) {
                sub_14187deb0(((struct s_14031ef90_34 *)(this->f0x910_64)), ((struct class_1465ad8c0 *)(((char *)((void *)this)) + 32)));
                goto L_b24;
            }
            v7 = v7 & v10;
        L_b15:
            sub_14034fbf0(((struct s_140004ce0_1 *)(local_c8)));
            v11 = *(uint32_u *)&local_c8[8];
            v12 = 1;
            if (v11 != 0) {
                v13 = ((struct s_1408822a0_33 *)(*(ptr_u *)local_c8));
                v14 = (uint64_t)v11 << 4;
                while (v13->f0x0_64 != (uint64_t)this) {
                    if (v14 == 16) goto L_b21;
                    v13 = ((struct s_1408822a0_33 *)(((char *)((void *)v13)) + 16));
                    v14 = v14 - 16;
                }
                v12 = !(v13->f0x8_f32 > 0.0f);
            }
        L_b21:
            if ((v7 & v12) != 1) {
                v1 = (uint64_t)local_c8;
                sub_14187deb0(((struct s_14031ef90_34 *)(this->f0x910_64)), ((struct class_1465ad8c0 *)(((char *)((void *)this)) + 32)));
            } else {
                v15 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(this->f0x910_64 + 0x6e40)));
                v15->f0x8_16 = 257;
                v15->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
                v1 = (uint64_t)local_c8;
                sub_14187deb0(((struct s_14031ef90_34 *)(this->f0x910_64)), ((struct class_1465ad8c0 *)(((char *)((void *)this)) + 32)));
            }
        }
    }
L_b24:
    v16 = (struct s_14420d350_37 *)sub_144da10f0(*(uint32_u *)(this->f0x928_64 + 156));
    if (v16 == NULL) {
        v17 = this->f0xc24_8;
        v18 = 0;
    } else {
        v19 = sub_144f3ea40(((struct class_146628a10 *)(v16->f0x650_64)), 157) != 0;
        v18 = v19;
        if (v19) {
            v17 = 0;
        } else {
            v17 = this->f0xc24_32;
        }
    }
    this->f0xc25_8 = v17;
    sub_14546b690(((char *)((void *)this)) + 560, ((struct s_1400016d0_33 *)(this->f0x910_64)));
    sub_14420d670(this);
    sub_14420d760(this);
    sub_1414827f0(this);
    sub_1420b7f70(this, ((struct s_140001440_32 *)(this->f0x928_64)));
    sub_1420b8030(this, this->f0x928_64);
    sub_1408e0f30(this);
    if (sub_144fca250(this) == 0) {
        if (sub_140d9b440(this) == 0) {
            sub_14420db90(this);
        }
    }
    sub_140d54d80(this);
    sub_1420b8050();
    this->f0xbdd_8 = (uint8_t)sub_1403d2590();
    this->f0xbdc_8 = 0;
    this->f0xab0_16 = 0;
    this->f0xbe9_16 = 0;
    this->f0x9b8_32 = 0;
    this->f0xc26_8 = 0;
    this->f0xa92_8 = 0;
    this->f0xc24_8 = v18;
    this->f0xbda_8 = 0;
    if (this->f0xbe8_8 != 1) {
        if (sub_14050e960(((struct s_1400016d0_33 *)(this->f0x910_64)), this->f0xbe4_32) == 0) {
            this->f0xbe0_64 = 0;
            this->f0xbe8_8 = 1;
        }
    } else {
        this->f0xbe4_32 = 0;
    }
    this->f0xbf6_8 = this->f0xbeb_8;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 2992)), 0);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 3008)), 0);
    this->f0xbd0_64 = 0x47c3500000000000;
    sub_14420dbf0(this);
    return;
}

void sub_14420d670(struct class_1465b6020 *a1)
{
    struct s_14050e960_0 *v1;
    uint32_t v2, v4, v5, v7, v8;
    uint64_t v3;
    struct s_1414eb7c0_0 *v6;
    struct s_1414eb7c0_0 *v9;

    v1 = (struct s_14050e960_0 *)a1->f0x910_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = a1->f0xbe4_32;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = ((uint64_t)(sub_14050e960(v1, v2)));
        v4 = a1->f0xbe0_32;
        if (v4 == 0 || v4 == a1->f0xbe4_32) {
            v5 = v4;
        } else {
            v6 = (struct s_1414eb7c0_0 *)sub_14050e960(((struct s_1400016d0_33 *)(a1->f0x910_64)), v4);
            if (v6 != NULL) {
                sub_1414eb7c0(v6);
            }
            a1->f0xbe0_32 = 0;
            v5 = 0;
        }
        if (v3 == 0) {
            v7 = a1->f0xbe4_32;
            if (((v5 != v7) | a1->f0xbe8_8) == 1) {
                sub_14030a660(((struct s_1400016d0_33 *)(a1->f0x910_64)), v7, 1.0f, 1, 0);
                a1->f0xbe0_32 = a1->f0xbe4_32;
            }
        }
    } else {
        v8 = a1->f0xbe0_32;
        if (v8 != 0) {
            v9 = (struct s_1414eb7c0_0 *)sub_14050e960(v1, v8);
            if (v9 != NULL) {
                sub_1414eb7c0(v9);
            }
            a1->f0xbe0_32 = 0;
        }
    }
    return;
}

void sub_14420d760(struct class_1465b6020 *a1)
{
    uint32_t v1, v4, v6, v8, v9, v10, v23, v28, v47;
    struct s_14420d760_32 *v2, *v48;
    void *v3, *v12, *v15, *v16, *v19, *v51, *v52;
    struct s_1450caf90_0 *v5;
    struct s_14420d760_34 *v7;
    struct s_14420d760_33 *v11;
    uint64_t v13, v14, v18, v20, v24, v26, v27, v29, v32, v49, v50;
    struct s_14420d760_36 *v17;
    struct s_14420d760_38 *v21;
    struct s_14420d760_39 *v22, *v31;
    struct s_14420d760_41 *v25;
    uint128_t v30, v37, v46;
    struct s_14420d760_45 *v33;
    struct s_14420d760_46 *v34;
    struct s_14420d760_47 *v35;
    struct s_14420d760_49 *v36;
    struct s_14420d760_50 *v38;
    float v39, v40, v41, v42, v43, v44, v45;
    struct s_1452e2b10_0 *v53;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint32_t local_90;
    uint16_t local_88;
    uint64_t local_80;
    uint8_t local_78[17];

    v1 = a1->f0x814_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x814_32 = 0;
        return;
    }
    v2 = (struct s_14420d760_32 *)a1->f0x818_64;
    v3 = ((char *)((void *)v2)) + (uint64_t)v1 * 24;
    for (;;) {
        v4 = v2->f0x0_32;
        local_90 = v4;
        v5 = (struct s_1450caf90_0 *)v2->f0x10_64;
        local_80 = (uint64_t)v5;
        if (v5 == NULL) {
            v6 = v4;
        } else {
            local_88 = (uint16_t)sub_1450caf90(v5, &local_80);
            v6 = local_90;
        }
        if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((v6 ^ v9) <= 0x1ffff) {
                v10 = v7->f0x30_32;
                if ((v9 & v10) == v10) {
                    v11 = (struct s_14420d760_33 *)local_80;
                    v12 = (void *)v7->f0x0_64;
                    if (((v12 == NULL) | (v11 == NULL)) != 0) goto L_b7;
                    v13 = v8 * v7->f0x8_32;
                    if (v11->f0x30_8 == 2) {
                        if ((uint8_t)sub_1401781c0(*(uint32_u *)(v11->f0x20_64 + 1036)) != 0) {
                            v14 = ((uint64_t)(sub_144fca250(a1)));
                            *(uint32_u *)local_98 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                            if (v14 != 0) goto L_b19;
                        }
                    }
                    if ((uint8_t)sub_140ba41e0(a1) == 0) goto L_b6;
                    *(uint32_u *)local_98 = 0;
                L_b19:
                    v15 = ((char *)(v12)) + v13;
                    v16 = ((char *)(v15)) + 40;
                    v17 = ((struct s_14420d760_36 *)(*(ptr_u *)v16));
                    if (v17 != NULL) {
                        if ((uint64_t)v17 != a1->f0x930_64) {
                            v18 = a1->f0x928_64;
                            local_a0 = v18;
                            if (v18 != 0) {
                                if ((uint8_t)sub_144da28f0(*(uint32_u *)(local_a0 + 156)) != 0) {
                                    v19 = *(ptr_u *)(((char *)(v15)) + 840);
                                    if (__builtin_expect(!!(v19 == NULL), 0)) {
                                        v20 = 0;
                                    } else {
                                        v20 = VCALL(v19, 11)(v19);
                                        local_a0 = a1->f0x928_64;
                                    }
                                    if (((uint8_t)*(uint32_u *)local_98 | (v20 == local_a0)) == 0) goto L_b6;
                                    goto L_b34;
                                }
                            }
                            if (*(uint8_t *)local_98 == 0) goto L_b6;
                        }
                    L_b34:
                        v21 = (struct s_14420d760_38 *)v17->f0x28_64;
                        v22 = (struct s_14420d760_39 *)a1->f0x910_64;
                        *(ptr_u *)local_98 = v21;
                        v23 = *(uint32_u *)(v21->f0x10_64 + 544);
                        v24 = sub_14510c630(v22, 0);
                        v25 = ((struct s_14420d760_41 *)(*(ptr_u *)(((char *)(v15)) + 24)));
                        if ((uint8_t)v24 == 0) {
                            v26 = 556;
                        } else {
                            v26 = 560;
                        }
                        if (v25 == NULL) {
                            v27 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v16 + 40) + 16) + v26);
                        } else {
                            v28 = *(uint32_u *)(v25->f0x10_64 + 148);
                            if (v28 != 0) {
                                v27 = v28;
                            } else {
                                v27 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v16 + 40) + 16) + v26);
                            }
                        }
                        v29 = ((uint64_t)(sub_1415ae800(v23, v27, ((struct class_14659e650 *)(*(uint64_u *)&g_146dc8e38)))));
                        local_a0 = v29;
                        if (v29 != 0) {
                            v30 = sub_14254fd60(((struct s_1400b3550_1 *)(v15)));
                            v31 = (struct s_14420d760_39 *)a1->f0x910_64;
                            v32 = VCALL(v31, 1)(v31, 0x1f13c983);
                            v33 = (struct s_14420d760_45 *)a1->f0x928_64;
                            if ((uint8_t)v32 == 0) {
                                if (v33 == NULL) goto L_b54;
                            } else {
                                v34 = (struct s_14420d760_46 *)sub_144da6540(v33->f0x9c_32);
                                if (v34 != NULL) {
                                    v35 = (struct s_14420d760_47 *)v34->f0x10a8_64;
                                    if (v35 != NULL) {
                                        if ((uint8_t)sub_1440f7fe0((__clobbered_rcx & 0xffffffffffffff00) | v35->f0xcb2_8) != 0) {
                                            v30 = insert128(v30, as_u32(as_f32((uint32_t)v30) * *(float_u *)(*(uint64_u *)(a1->f0x910_64 + 704) + 1048)), 0, 32);
                                        }
                                    }
                                }
                            }
                            v36 = (struct s_14420d760_49 *)sub_144dd7540(v33->f0x9c_32);
                            if (__builtin_expect(!!(v36 != NULL), 0)) {
                                if (v36->f0x898_64 != 0) {
                                    v37 = insert128(v30, as_u32(as_f32((uint32_t)v30) * 0.7f), 0, 32);
                                } else {
                                    v37 = v30;
                                }
                                if ((v36->f0x10_8 & 0x20) != 0) {
                                    v30 = v37;
                                }
                            }
                        L_b54:
                            if (v11->f0x30_8 != 3) {
                                v38 = (struct s_14420d760_50 *)a1->f0x270_64;
                            } else {
                                *(uint64_u *)local_78 = 0x3f800000;
                                *(uint64_u *)&local_78[8] = 0x3f0000003f800000;
                                *(uint8_t *)&local_78[16] = 0;
                                sub_140b1c870(((struct s_1400b3550_1 *)(v15)), v11, 0, -1.0f, ((uint64_t)(local_78)));
                                v38 = (struct s_14420d760_50 *)a1->f0x270_64;
                                v39 = *(float_u *)&local_78[4];
                                v40 = v38->f0x110_f32;
                                v41 = v38->f0x114_f32;
                                v42 = v38->f0x11c_f32;
                                v43 = v38->f0x118_f32;
                                v44 = v41 - v40;
                                if (v44 >= 1e-6f) {
                                    v45 = (v39 - v40) / v44;
                                    v46 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v45 < 0.0f) & as_u32(f32_min_x86(1.0f, v45))), v42 - v43, v43));
                                } else {
                                    v46 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v41 <= v39), (uint128_t)as_u32(v42), (uint128_t)as_u32(v43));
                                }
                                v30 = insert128(v46, as_u32(as_f32((uint32_t)v46) * as_f32((uint32_t)v30)), 0, 32);
                            }
                            sub_14030a660(((struct s_1400016d0_33 *)(a1->f0x910_64)), *(uint32_u *)(local_a0 + 8), v30, v38->f0xfc_32, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)local_98 + 16) + 564));
                        }
                    }
                }
            }
        }
    L_b6:
        v11 = (struct s_14420d760_33 *)local_80;
    L_b7:
        if (v11 != NULL) {
            sub_1452e2b10(((struct s_1400016d0_33 *)(v11)), local_88);
        }
        v2 = ((struct s_14420d760_32 *)(((char *)((void *)v2)) + 24));
        if (v2 != v3) continue;
        v47 = a1->f0x814_32;
        if (v47 == 0) break;
        v48 = (struct s_14420d760_32 *)a1->f0x818_64;
        v49 = ((uint64_t)v47 << 3) + ((uint64_t)v47 << 4);
        v50 = 0;
        for (;;) {
            v51 = ((char *)((void *)v48)) + v50;
            v52 = ((char *)(v51)) + 16;
            v53 = ((struct s_1400016d0_33 *)(*(ptr_u *)v52));
            if (v53 != NULL) {
                sub_1452e2b10(v53, *(uint16_u *)(((char *)(v51)) + 8));
            }
            *(uint64_u *)v52 = 0;
            v50 = v50 + 24;
            if (v49 == v50) {
                a1->f0x814_32 = 0;
                return;
            }
        }
    }
    a1->f0x814_32 = 0;
    return;
}

void sub_14420db90(struct class_1465b6020 *a1)
{
    uint64_t v1;
    struct s_14420db90_32 *v2;

    a1->f0x278_32 = 0;
    a1->f0x27c_8 = 0;
    v1 = ((uint64_t)(sub_144fca250(a1)));
    if (v1 != 0) {
        v2 = (struct s_14420db90_32 *)sub_145162240(((struct s_1405cb100_0 *)(v1 + 408)));
        a1->f0x27c_8 = v2->f0xb04_8;
        a1->f0x278_32 = v2->f0xe30_32;
    }
    return;
}

void sub_14420dbf0(struct class_1465b6020 *a1)
{
    a1->f0x7e4_32 = 0;
    a1->f0x7f4_32 = 0;
    a1->f0x804_32 = 0;
    return;
}

void sub_14420dc10(struct class_1465b6020 *a1, struct s_14420dc10_1 *a2)
{
    uint32_t v1, v2, v4, v6;
    uint64_t v3;
    struct s_14004d4a0_0 *v5;
    uint8_t v7;
    uint32_t local_2c;

    a1->f0xb8c_16 = 0;
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e3fa30(v1) != 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = sub_144e6ea40(v1);
    if (v3 == 0) {
        v4 = *(uint32_u *)(a1->f0x270_64 + 420);
        a1->f0xb8c_8 = a1->f0xb8c_8 | ((v2 < v4 + a1->f0xb94_32) | (v2 < a1->f0xb98_32 + v4));
        return;
    }
    v5 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v3)));
    sub_14004d4a0(v5, 0x988b13dc, ((char *)((void *)a1)) + 2956);
    if ((uint8_t)sub_140066b50(v5, 0x57230444) == 0) {
        if ((uint8_t)sub_140066b50(v5, 0xdc4e34e1) == 0) {
            v4 = *(uint32_u *)(a1->f0x270_64 + 420);
            a1->f0xb8c_8 = a1->f0xb8c_8 | ((v2 < v4 + a1->f0xb94_32) | (v2 < a1->f0xb98_32 + v4));
            return;
        }
    }
    if ((uint8_t)sub_140066b50(v5, 0x841d2673) == 0) {
        local_2c = 0;
        sub_140140130(v5, 0xc40b2456, &local_2c);
        v6 = local_2c;
        v7 = v6 == 0x73740d01;
        a1->f0xb8d_8 = v7;
        a1->f0xa92_8 = v7;
        if (v6 == 0x73740d01) {
            a1->f0xb98_32 = v2;
        }
    }
    v4 = *(uint32_u *)(a1->f0x270_64 + 420);
    a1->f0xb8c_8 = a1->f0xb8c_8 | ((v2 < v4 + a1->f0xb94_32) | (v2 < a1->f0xb98_32 + v4));
    return;
}

void sub_14420dd30(struct s_14420dd30_0 *a1, struct s_14050e960_0 *a2)
{
    uint32_t v1, v5, v6;
    struct s_1414eb7c0_0 *v2;
    struct s_14420dd30_33 *v3;
    float v4;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        a1->f0xc_32 = 0;
        v2 = (struct s_1414eb7c0_0 *)sub_14050e960(a2, v1);
        if (v2 == NULL) {
            v3 = (struct s_14420dd30_33 *)sub_14030a660(a2, a1->f0x14_32, 1.0f, 1, 0);
            if (v3 != NULL) {
                v4 = v3->f0x38_f32;
                v3->f0x30_f32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v4), (uint128_t)v3->f0x30_32, (uint128_t)as_u32(v4))) * a1->f0x10_f32;
            }
        } else if ((uint8_t)sub_144f862f0() != 0) {
            a1->f0x8_64 = 0;
            sub_1414eb7c0(v2);
        }
        a1->f0x10_64 = 0;
    } else {
        if (a1->f0x8_32 == 0) {
            return;
        }
        v5 = *(uint32_u *)&g_14a958358;
        v6 = a1->f0xc_32;
        if (v6 == 0) {
            a1->f0xc_32 = v5;
        } else if (v5 - v6 > *(uint32_u *)(a1->f0x0_64 + 28)) {
            a1->f0x8_64 = 0;
        }
    }
    return;
}

void sub_14420de10(struct class_1465b6020 *a1)
{
    struct s_14420de10_32 *v1;
    uint64_t v2, v5, v8, v10, v11;
    struct s_14420de10_33 *v3;
    uint8_t v4, v9, v13;
    uint32_t v6, v7, v12, v14;

    a1->f0xa91_8 = a1->f0xa90_8;
    a1->f0xa90_8 = 0;
    v1 = (struct s_14420de10_32 *)a1->f0x928_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_14a9451a5 != 1) {
        return;
    }
    v2 = sub_1420b8730();
    v3 = (struct s_14420de10_33 *)sub_140512ae0();
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x3825_8;
    }
    if ((((uint8_t)v2 ^ 1) | v4) == 0) {
        ((void (*)(FD_ANYARGS))sub_1419e4b80)(1,   &v5);
        v6 = (uint32_t)v5 + a1->f0xa7c_32;
        a1->f0xa7c_32 = v6;
        v1 = (struct s_14420de10_32 *)a1->f0x928_64;
        v7 = v6;
    } else {
        a1->f0xa7c_32 = 0;
        v7 = 0;
    }
    v8 = sub_144ef6280(v1->f0x9c_32);
    if (v8 == 0) {
        v9 = 0;
    } else if ((*(uint8_t *)(v8 + 38) & 2) != 0) {
        v9 = 1;
    } else {
        v9 = (*(uint8_t *)(v8 + 178) & 2) >> 1;
    }
    v10 = (uint64_t)((uint32_t)(*(uint64_u *)(sub_144ea4d00() + 200) != 0) << 4) | 0x204;
    a1->f0xa90_8 = v7 > *(uint32_u *)(a1->f0x270_64 + ((v9 & 1) == 0 ? v10 : 524));
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v11);
    if ((uint8_t)sub_141826590(((uint64_t)(a1))) == 0) {
        v12 = a1->f0xa78_32;
    } else {
        a1->f0xa78_32 = v11;
        v12 = v11;
    }
    v13 = a1->f0xa90_8 & ((uint32_t)v11 - v12 > *(uint32_u *)(a1->f0x270_64 + 528));
    a1->f0xa90_8 = v13;
    if (v13 == 0) {
        v14 = 0;
    } else {
        if (a1->f0xa91_8 != 0) {
            return;
        }
        v14 = v11;
    }
    a1->f0xa74_32 = v14;
    return;
}

void sub_14420df60(struct class_1465b6020 *a1, void *a2)
{
    uint128_t v1, v2, v3, v5, v6, v7;
    void *v4;
    float v8, v9;

    v1 = *(uint128_t *)a2;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    v4 = ((char *)((void *)a1)) + 2512;
    v5 = v_fsub32x4(*(uint128_t *)v4, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    a1->f0xa28_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
    *(uint128_t *)v4 = v3;
    return;
}

void sub_14420dff0(struct class_1465b6020 *a1, uint128_t a2)
{
    struct s_14420dff0_32 *v1, *v5;
    uint8_t v2, v3, v10, v11, v12;
    uint64_t v4, v7, v9;
    void *v6, *v8;

    a1->f0xa88_64 = v_sub32x4((uint128_t)a1->f0xa88_64, v_eq32x4(a2, a2));
    v1 = (struct s_14420dff0_32 *)a1->f0x910_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else if (v1->f0x18_32 == 0) {
        v4 = VCALL(v1, 1)(v1, 0x1f13c983);
        v5 = (struct s_14420dff0_32 *)a1->f0x910_64;
        if (v5 == NULL || v5->f0x18_32 != 0) {
            v2 = 0;
        } else {
            v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0xa2e92989);
        }
        v3 = v4;
    } else {
        v2 = 0;
        v3 = 0;
    }
    v6 = (void *)a1->f0x918_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = VCALL(v6, 1)(v6, 0xa2e92989);
        v8 = (void *)a1->f0x918_64;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = VCALL(v8, 1)(v8, 0x1f13c983);
        }
        v10 = v7;
    } else {
        v9 = 0;
        v10 = 0;
    }
    v11 = v2 & (uint8_t)v9;
    v12 = v3 & v10;
    a1->f0xbf1_8 = v12;
    a1->f0xbf0_8 = a1->f0xbf1_8;
    a1->f0xbf2_8 = v11;
    if (v12 != 0 || v11 != 0) {
        a1->f0xa88_32 = 0;
        a1->f0xb8b_8 = 0;
        a1->f0xb85_8 = 0;
    }
    return;
}

struct s_14420e120_0 *sub_14420e120(struct s_14420e120_0 *a1, struct s_144d9e2f0_0 *a2, uint64_t a3)
{
    uint128_t v1;
    uint32_t local_24;

    sub_1431a9220(a2, &local_24);
    a1->f0x0_64 = a3;
    a1->f0x8_32 = local_24;
    sub_1431a9130(a2, ((char *)((void *)a1)) + 16);
    ((void (*)(FD_ANYARGS))sub_1431a9180)(a2,   &v1);
    a1->f0x20_32 = v1;
    a1->f0x24_32 = (uint32_t)sub_1431a91c0(a2);
    a1->f0x28_32 = (uint32_t)sub_1431a91f0(a2);
    return a1;
}

void sub_14420e190(struct class_1465b6020 *a1, void *a2)
{
    sub_14420e370(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2016)), a2); return;
}

struct s_14420e1a0_0 *sub_14420e1a0(struct s_14420e1a0_0 *a1, struct s_144d9e2f0_0 *a2, uint64_t a3)
{
    a1->f0x0_64 = a3;
    a1->f0x8_32 = 0xbc083951;
    sub_1431a9260(a2, ((char *)((void *)a1)) + 16);
    sub_1431a92c0(a2, ((char *)((void *)a1)) + 32);
    a1->f0x30_32 = (uint32_t)sub_1431a9350(a2);
    a1->f0x34_8 = (uint8_t)sub_1431a9320(a2);
    a1->f0x35_8 = (uint8_t)sub_1431a9380(a2);
    a1->f0x36_8 = (uint8_t)sub_1431a93b0(a2);
    a1->f0x37_8 = (uint8_t)sub_1431a93e0(a2);
    a1->f0x40_32 = (uint32_t)sub_1431a9410(a2);
    a1->f0x44_32 = (uint32_t)sub_1431a9440(a2);
    a1->f0x48_8 = (uint8_t)sub_1431a9470(a2);
    a1->f0x49_8 = (uint8_t)sub_1431a94a0(a2);
    a1->f0x4a_8 = (uint8_t)sub_1431a94d0(a2);
    return a1;
}

void sub_14420e250(struct class_1465b6020 *a1, void *a2)
{
    sub_14420e2e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2032)), a2); return;
}

void sub_14420e260(struct class_1465b6020 *a1, void *a2)
{
    sub_14420e270(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2048)), a2); return;
}

void sub_14420e270(struct s_14420e270_0 *a1, void *a2)
{
    struct s_14420e270_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    void *v5;

    v1 = (struct s_14420e270_32 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_144f12500(v1->f0x9c_32)));
    if (v2 != *(uint64_u *)a2) {
        return;
    }
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 == a1->f0x0_32), 0)) {
        sub_145bccc90(a1, (v3 > 1 ? v3 >> 1 : 1) + v3);
        v4 = a1->f0x4_32;
    } else {
        v4 = v3;
    }
    v5 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v4 + 1;
    if (v5 != NULL) {
        *(uint128_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 4)) = *(uint128_u *)a2;
    }
    return;
}

void sub_14420e2e0(struct s_14420e2e0_0 *a1, void *a2)
{
    struct s_14420e2e0_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    void *v5, *v8;
    v256_t v6, v7;

    v1 = (struct s_14420e2e0_32 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_144f12500(v1->f0x9c_32)));
    if (v2 != *(uint64_u *)a2) {
        return;
    }
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 == a1->f0x0_32), 0)) {
        sub_145bcce00(a1, (v3 > 1 ? v3 >> 1 : 1) + v3);
        v4 = a1->f0x4_32;
    } else {
        v4 = v3;
    }
    v5 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v4 + 1;
    if (v5 != NULL) {
        v6 = *(v256_u *)a2;
        v7 = *(v256_u *)(((char *)(a2)) + 32);
        v8 = ((char *)(v5)) + (uint64_t)(uint32_t)v4 * 80;
        *(v256_u *)(((char *)(v8)) + 48) = *(v256_u *)(((char *)(a2)) + 48);
        *(v256_u *)(((char *)(v8)) + 32) = v7;
        *(v256_u *)v8 = v6;
    }
    return;
}

void sub_14420e370(struct s_14420e370_0 *a1, void *a2)
{
    struct s_14420e370_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    void *v5, *v7;
    v256_t v6;

    v1 = (struct s_14420e370_32 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_144f12500(v1->f0x9c_32)));
    if (v2 != *(uint64_u *)a2) {
        return;
    }
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 == a1->f0x0_32), 0)) {
        sub_145bccd70(a1, (v3 > 1 ? v3 >> 1 : 1) + v3);
        v4 = a1->f0x4_32;
    } else {
        v4 = v3;
    }
    v5 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v4 + 1;
    if (v5 != NULL) {
        v6 = *(v256_u *)a2;
        v7 = ((char *)(v5)) + (uint64_t)(uint32_t)v4 * 48;
        *(v256_u *)(((char *)(v7)) + 16) = *(v256_u *)(((char *)(a2)) + 16);
        *(v256_u *)v7 = v6;
    }
    return;
}

int8_t sub_14420e400(struct s_14420e400_0 *a1, struct s_14420e400_1 *a2, struct s_14420e400_2 *a3)
{
    uint64_t v1, v4, v5;
    uint8_t v2, v3, v6;

    v1 = sub_144fce560(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        v2 = 1;
        if (a2 == NULL) {
        } else {
            v3 = a2->f0x30_8 != 3;
            if (((a1 == NULL) | v3) != 0) {
            } else {
                v4 = sub_144dd7510(a1->f0x9c_32);
                v5 = sub_144dd7510(a2->f0x9c_32);
                v2 = v4 != v5;
            }
        }
        if (a3 != NULL) {
            if (*(uint8_t *)(a3->f0x3b8_64 + 75) != 0) {
                v6 = 1;
                return v2 & v6;
            }
        }
        v6 = 0;
        return v2 & v6;
    }
    return 0;
}

void class_1465b6020::dtor()
{
    struct class_1465b6020 *self = this;
    uint32_t v1, v3, v50, v60, v62;
    uint64_t v2, v6, v8, v43, v44, v45, v51, v52, v56, v57, v58, v61, v65;
    struct s_14420e480_32 *v4, *v5;
    void *v7, *v17, *v49, *v53, *v54;
    bool v9, v20;
    struct s_14420e480_33 *v10;
    struct s_14420e480_34 *v11;
    struct s_14420e480_35 *v12;
    struct s_14420e480_46 *v13;
    struct s_14420e480_36 *v14;
    struct s_14420e480_45 *v15;
    struct s_14420e480_37 *v16, *v27;
    struct s_14420e480_39 *v18, *v19;
    struct s_14420e480_40 *v21;
    struct s_14420e480_41 *v22;
    struct s_14420e480_42 *v23, *v24;
    struct s_14420e480_43 *v25, *v26;
    struct s_1452e2b10_0 *v28;
    struct s_1452e2b10_0 *v29;
    struct s_1452e2b10_0 *v30;
    struct s_1452e2b10_0 *v31;
    struct s_1452e2b10_0 *v32;
    struct s_1452e2b10_0 *v33;
    struct s_1450cb0e0_0 *v34;
    struct s_1450cb0e0_0 *v35;
    struct s_1450cb0e0_0 *v36;
    struct s_1450cb0e0_0 *v37;
    struct s_1450cb0e0_0 *v38;
    struct s_1450cb0e0_0 *v39;
    struct s_1450cb0e0_0 *v40;
    struct s_1450cb0e0_0 *v41;
    struct s_1450cb0e0_0 *v42;
    struct s_1452e2b10_0 *v46;
    struct s_1450cb0e0_0 *v47;
    struct s_1450cb0e0_0 *v48;
    struct s_1452e2b10_0 *v55;
    uint16_t v59;
    struct s_14420e480_44 *v63, *v64;
    struct s_1452e2b10_0 *v66;
    struct s_1452e2b10_0 *v67;
    struct s_1452e2b10_0 *v68;

    self->vt = ((struct class_1465b6020_vtbl *)((void *)&g_1465b6020));
    sub_145bcd8b0(self);
    v1 = self->f0x320_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_14420e480_32 *)(*(ptr_u *)(self->f0x318_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_14420e480_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = self->f0x320_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = self->f0x318_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    self->f0x318_64 = 0;
    self->f0x328_32 = 0;
    self->f0x320_32 = 0;
    sub_141482d20(self);
    v7 = ((char *)((void *)self)) + 3120;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e89f0)));
    v8 = atomic_cas64((uint64_t)&self->f0xc50_64, (uint64_t)&g_14a9e89d0, 0);
    v9 = v8 == (uint64_t)&g_14a9e89d0;
    if ((v9 ? (uint64_t)&g_14a9e89d0 : v8) == (uint64_t)&g_14a9e89d0) {
        v10 = ((struct s_14420e480_33 *)(*(ptr_u *)&g_14a9e89e8));
        for (; v10 != NULL; v10 = ((struct s_14420e480_33 *)(v10->f0x0_64))) {
            v11 = (struct s_14420e480_34 *)v10->f0x8_64;
            if (((v7 == v11) & ((uint64_t)v11 != v10->f0x18_64)) == 1) {
                v10->f0x8_64 = v11->f0x10_64;
                v10->f0x28_8 = v10->f0x28_8 & 0xfe;
            }
        }
        v12 = ((struct s_14420e480_35 *)(*(ptr_u *)&g_14a9e89d0));
        if (__builtin_expect(!!(v12 == v7), 0)) {
            v13 = (struct s_14420e480_46 *)v12->f0x10_64;
            *(ptr_u *)&g_14a9e89d0 = v13;
            self->f0xc40_64 = 0;
            if (v13 != NULL) {
                v13->f0x18_64 = 0;
            } else {
                *(uint64_u *)&g_14a9e89d8 = 0;
            }
        } else {
            v14 = ((struct s_14420e480_36 *)(*(ptr_u *)&g_14a9e89d8));
            if (v14 == v7) {
                v15 = (struct s_14420e480_45 *)v14->f0x18_64;
                *(ptr_u *)&g_14a9e89d8 = v15;
                self->f0xc48_64 = 0;
                if (__builtin_expect(!!(v15 != NULL), 0)) {
                    v15->f0x10_64 = 0;
                }
            } else {
                v16 = (struct s_14420e480_37 *)self->f0xc40_64;
                *(ptr_u *)(self->f0xc48_64 + 16) = v16;
                *(uint128_t *)&self->f0xc40_64 = 0;
                v16->f0x18_64 = self->f0xc48_64;
            }
        }
        *(uint64_u *)&g_14a9e89e0 = *(uint64_u *)&g_14a9e89e0 - 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e89f0)));
    v17 = (void *)self->f0x908_64;
    if (v17 != NULL) {
        VCALL(v17, 0)(v17, 1);
    }
    self->f0x908_64 = 0;
    v18 = (struct s_14420e480_39 *)self->f0xc50_64;
    if (v18 != NULL) {
        v19 = (struct s_14420e480_39 *)atomic_cas64((uint64_t)&self->f0xc50_64, (uint64_t)v18, 0);
        v20 = v18 == v19;
        if ((uint64_t)v18 == (v20 ? (uint64_t)v18 : (uint64_t)v19)) {
            v21 = (struct s_14420e480_40 *)v18->f0x18_64;
            for (; v21 != NULL; v21 = ((struct s_14420e480_40 *)(v21->f0x0_64))) {
                v22 = (struct s_14420e480_41 *)v21->f0x8_64;
                if (((v7 == v22) & ((uint64_t)v22 != v21->f0x18_64)) == 1) {
                    v21->f0x8_64 = v22->f0x10_64;
                    v21->f0x28_8 = v21->f0x28_8 & 0xfe;
                }
            }
            v23 = (struct s_14420e480_42 *)v18->f0x0_64;
            if (__builtin_expect(!!(v23 == v7), 0)) {
                v18->f0x0_64 = v23->f0x10_64;
                self->f0xc40_64 = 0;
                v24 = (struct s_14420e480_42 *)v18->f0x0_64;
                if (__builtin_expect(!!(v24 != NULL), 0)) {
                    v24->f0x18_64 = 0;
                } else {
                    v18->f0x8_64 = 0;
                }
            } else {
                v25 = (struct s_14420e480_43 *)v18->f0x8_64;
                if (v25 == v7) {
                    self->f0xc48_64 = 0;
                    v18->f0x8_64 = v25->f0x18_64;
                    v26 = (struct s_14420e480_43 *)v18->f0x8_64;
                    if (v26 != NULL) {
                        v26->f0x10_64 = 0;
                    }
                } else {
                    v27 = (struct s_14420e480_37 *)self->f0xc40_64;
                    *(ptr_u *)(self->f0xc48_64 + 16) = v27;
                    v27->f0x18_64 = self->f0xc48_64;
                    *(uint128_t *)&self->f0xc40_64 = 0;
                }
            }
            v18->f0x10_64 = v18->f0x10_64 - 1;
        }
    }
    v28 = (struct s_1452e2b10_0 *)self->f0xc08_64;
    if (v28 != NULL) {
        sub_1452e2b10(v28, self->f0xc00_16);
    }
    self->f0xc08_64 = 0;
    v29 = (struct s_1452e2b10_0 *)self->f0xbc8_64;
    if (v29 != NULL) {
        sub_1452e2b10(v29, self->f0xbc0_16);
    }
    self->f0xbc8_64 = 0;
    v30 = (struct s_1452e2b10_0 *)self->f0xbb8_64;
    if (v30 != NULL) {
        sub_1452e2b10(v30, self->f0xbb0_16);
    }
    self->f0xbb8_64 = 0;
    v31 = (struct s_1452e2b10_0 *)self->f0xa60_64;
    if (v31 != NULL) {
        sub_1452e2b10(v31, self->f0xa58_16);
    }
    self->f0xa60_64 = 0;
    v32 = (struct s_1452e2b10_0 *)self->f0xa50_64;
    if (v32 != NULL) {
        sub_1452e2b10(v32, self->f0xa48_16);
    }
    self->f0xa50_64 = 0;
    v33 = (struct s_1452e2b10_0 *)self->f0xa40_64;
    if (v33 != NULL) {
        sub_1452e2b10(v33, self->f0xa38_16);
    }
    self->f0xa40_64 = 0;
    v34 = (struct s_1450cb0e0_0 *)self->f0x9c0_64;
    if (v34 != NULL) {
        sub_1450cb0e0(v34, ((char *)((void *)self)) + 2496);
    }
    self->f0x9c0_64 = 0;
    v35 = (struct s_1450cb0e0_0 *)self->f0x9b0_64;
    if (v35 != NULL) {
        sub_1450cb0e0(v35, ((char *)((void *)self)) + 2480);
    }
    self->f0x9b0_64 = 0;
    v36 = (struct s_1450cb0e0_0 *)self->f0x9a8_64;
    if (v36 != NULL) {
        sub_1450cb0e0(v36, ((char *)((void *)self)) + 2472);
    }
    self->f0x9a8_64 = 0;
    v37 = (struct s_1450cb0e0_0 *)self->f0x9a0_64;
    if (v37 != NULL) {
        sub_1450cb0e0(v37, ((char *)((void *)self)) + 2464);
    }
    self->f0x9a0_64 = 0;
    v38 = (struct s_1450cb0e0_0 *)self->f0x998_64;
    if (v38 != NULL) {
        sub_1450cb0e0(v38, ((char *)((void *)self)) + 2456);
    }
    self->f0x998_64 = 0;
    v39 = (struct s_1450cb0e0_0 *)self->f0x990_64;
    if (v39 != NULL) {
        sub_1450cb0e0(v39, ((char *)((void *)self)) + 2448);
    }
    self->f0x990_64 = 0;
    v40 = (struct s_1450cb0e0_0 *)self->f0x988_64;
    if (v40 != NULL) {
        sub_1450cb0e0(v40, ((char *)((void *)self)) + 2440);
    }
    self->f0x988_64 = 0;
    v41 = (struct s_1450cb0e0_0 *)self->f0x980_64;
    if (v41 != NULL) {
        sub_1450cb0e0(v41, ((char *)((void *)self)) + 2432);
    }
    self->f0x980_64 = 0;
    v42 = (struct s_1450cb0e0_0 *)self->f0x978_64;
    if (v42 != NULL) {
        sub_1450cb0e0(v42, ((char *)((void *)self)) + 2424);
    }
    self->f0x978_64 = 0;
    sub_14420ec40(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 2408)));
    v43 = self->f0x970_64;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    self->f0x970_64 = 0;
    sub_14420ec40(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 2392)));
    v44 = self->f0x960_64;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    self->f0x960_64 = 0;
    sub_14420ec40(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 2376)));
    v45 = self->f0x950_64;
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    self->f0x950_64 = 0;
    v46 = (struct s_1452e2b10_0 *)self->f0x928_64;
    if (v46 != NULL) {
        sub_1452e2b10(v46, self->f0x920_16);
    }
    self->f0x928_64 = 0;
    v47 = (struct s_1450cb0e0_0 *)self->f0x918_64;
    if (v47 != NULL) {
        sub_1450cb0e0(v47, ((char *)((void *)self)) + 2328);
    }
    self->f0x918_64 = 0;
    v48 = (struct s_1450cb0e0_0 *)self->f0x910_64;
    if (v48 != NULL) {
        sub_1450cb0e0(v48, ((char *)((void *)self)) + 2320);
    }
    self->f0x910_64 = 0;
    v49 = (void *)self->f0x818_64;
    v50 = self->f0x814_32;
    if (v50 != 0) {
        v51 = ((uint64_t)v50 << 3) + ((uint64_t)v50 << 4);
        v52 = 0;
        do {
            v53 = ((char *)(v49)) + v52;
            v54 = ((char *)(v53)) + 16;
            v55 = ((struct s_1400016d0_33 *)(*(ptr_u *)v54));
            if (v55 != NULL) {
                sub_1452e2b10(v55, *(uint16_u *)(((char *)(v53)) + 8));
            }
            *(uint64_u *)v54 = 0;
            v52 = v52 + 24;
        } while (v51 != v52);
        v49 = (void *)self->f0x818_64;
    }
    self->f0x814_32 = 0;
    if (v49 != NULL) {
        sub_144d9c130(((uint64_t)(v49)));
    }
    self->f0x810_32 = 0;
    self->f0x818_64 = 0;
    v56 = self->f0x808_64;
    self->f0x804_32 = 0;
    if (v56 != 0) {
        sub_144d9c130(v56);
    }
    self->f0x800_32 = 0;
    self->f0x808_64 = 0;
    v57 = self->f0x7f8_64;
    self->f0x7f4_32 = 0;
    if (v57 != 0) {
        sub_144d9c130(v57);
    }
    self->f0x7f0_32 = 0;
    self->f0x7f8_64 = 0;
    v58 = self->f0x7e8_64;
    self->f0x7e4_32 = 0;
    if (v58 != 0) {
        sub_144d9c130(v58);
    }
    self->f0x7e0_32 = 0;
    self->f0x7e8_64 = 0;
    v59 = self->f0x33a_16;
    if (v59 != 0) {
        sub_145bccd10(((void *)(self->f0x330_64)), v59);
    }
    v60 = self->f0x320_32;
    if (v60 != 0) {
        v61 = 0;
        v62 = v60;
        do {
            v63 = ((struct s_14420e480_44 *)(*(ptr_u *)(self->f0x318_64 + (v61 << 3))));
            if (v63 == NULL) goto continue_b94;
            do {
                v64 = (struct s_14420e480_44 *)v63->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v63, 24);
                v63 = v64;
            } while (v63 != NULL);
            v62 = self->f0x320_32;
        continue_b94:
            v61 = v61 + 1;
        } while (v61 < v62);
    }
    v65 = self->f0x318_64;
    if (v65 != 0) {
        sub_144d9c130(v65);
    }
    self->f0x318_64 = 0;
    self->f0x328_32 = 0;
    self->f0x320_32 = 0;
    sub_14420ed70(((struct s_14073cbd0_0 *)(((char *)((void *)self)) + 752)));
    v66 = (struct s_1452e2b10_0 *)self->f0x2c0_64;
    if (v66 != NULL) {
        sub_1452e2b10(v66, self->f0x2b8_16);
    }
    self->f0x2c0_64 = 0;
    v67 = (struct s_1452e2b10_0 *)self->f0x2b0_64;
    if (v67 != NULL) {
        sub_1452e2b10(v67, self->f0x2a8_16);
    }
    self->f0x2b0_64 = 0;
    v68 = (struct s_1452e2b10_0 *)self->f0x2a0_64;
    if (v68 != NULL) {
        sub_1452e2b10(v68, self->f0x298_16);
    }
    self->f0x2a0_64 = 0;
    ((struct class_1465adee0 *)((struct class_1465adee0 *)self))->dtor(__noarg); return;
}

void sub_14420ec40(struct s_14420ec40_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v15, *v16;
    uint32_t v2, v12;
    uint64_t v3, v5, v13, v14;
    struct s_1452e2b10_0 *v17;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        do {
            v4 = ((char *)(v1)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b7;
                *(uint8_t *)v6 = 128;
                v7 = ((char *)(v4)) + v5 * 24;
                v8 = ((char *)(v7)) + 8;
                v9 = ((char *)(v7)) + 16;
                v10 = *(ptr_u *)v9;
                v11 = ((char *)(v7)) + 12;
                v12 = *(uint32_u *)v11;
                if (__builtin_expect(!!(v12 != 0), 0)) {
                    v13 = (uint64_t)v12 << 4;
                    local_48 = (uint64_t)v1;
                    v14 = 0;
                    do {
                        v15 = ((char *)(v10)) + v14;
                        v16 = ((char *)(v15)) + 8;
                        v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)v16));
                        if (v17 != NULL) {
                            sub_1452e2b10(v17, *(uint16_u *)v15);
                        }
                        *(uint64_u *)v16 = 0;
                        v14 = v14 + 16;
                        local_50 = v14;
                    } while (v13 != v14);
                    v10 = *(ptr_u *)v9;
                }
                *(uint32_u *)v11 = 0;
                if (__builtin_expect(!!(v10 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                *(uint32_u *)v8 = 0;
                *(uint64_u *)v9 = 0;
            continue_b7:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 400;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_14420ed70(struct s_14420ed70_0 *a1)
{
    struct s_1452e2b10_0 *v1;

    sub_1456d4480(a1);
    v1 = (struct s_1452e2b10_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, a1->f0x8_16);
    }
    a1->f0x10_64 = 0;
    return;
}
