#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143131140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ce3c0.h"
#include "americas/src/sub_story/game/task/ai_1419f1d30.h"
#include "americas/src/sub_story/game/peds/peds_1419fefb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16b20.h"
#include "americas/src/sub_story/game/network/network_141ca6550.h"
#include "americas/src/sub_story/game/vfx/vfx_142515710.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/task/ai_143131070.h"
#include "americas/src/sub_story/game/physics/physics_1448921f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/stats/stats_144fc2bb0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fe930.h"
#include "americas/src/sub_story/game/text/text_14599fa90.h"

void class_1463ce1e0::vf3(struct s_1400cacd0_33 *a2, uint8_t a3)
{
    uint32_t v1;
    struct s_143131140_33 *v2;

    v1 = a2->f0x84_32;
    if (v1 != *(uint32_u *)(this->f0x8_64 + 16)) {
        v2 = (struct s_143131140_33 *)this->f0x18_64;
        if (v1 != v2->f0x84_32) {
            return;
        }
        this->f0x2e_8 = 0;
    } else {
        this->f0x2d_8 = 0;
        v2 = (struct s_143131140_33 *)this->f0x18_64;
    }
    sub_143131a10(((struct s_143131a10_0 *)(this)), ((struct class_1462e6510 *)(sub_1404e2c40(v2->f0x110_32))), a3); return;
}

void class_1463ce1e0::vf6()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146decd20)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

int32_t class_1463ce1e0::vf7()
{
    struct s_1431311e0_32 *v1;

    if ((this->f0x20_8 & 2) == 0) {
        v1 = (struct s_1431311e0_32 *)this->f0x18_64;
        if (v1 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 4) {
                return sub_1406618e0(*(uint32_u *)(*(uint64_u *)(this->f0x18_64 + 8) + 104), 3);
            }
        }
    }
    return 0;
}

int8_t sub_143131230(struct s_143131230_0 *a1)
{
    struct s_140240750_0 *v1;
    uint64_t local_10;

    if ((uint8_t)sub_1407cecf0(a1) != 0) {
        v1 = ((struct class_1463cd830 *)(*(ptr_u *)(a1->f0x18_64 + 72)));
        if (v1 != NULL) {
            sub_140240750(v1, &local_10, *(uint32_u *)(a1->f0x8_64 + 16), 1, 0);
            return local_10 != 0;
        }
    }
    return 0;
}

uint64_t class_1463ce1e0::vf9()
{
    struct s_143131280_34 *v1;
    struct s_143131280_32 *v2, *v3;
    struct s_143131280_36 *v4;
    struct s_143131280_33 *v5, *v41;
    void *v6, *v9, *v25, *v38, *v39, *v42, *v46, *v48, *v51;
    uint64_t v7, v10, v11, v12, v15, v16, v23, v40, v43, v47, v49, v53, v54, v56, v58, v59, v61, v62,
        v63, v65;
    uint32_t v8, v19, v21, v22, v29, v30, v31, v36, v44, v55, v60, v64, v67, v68;
    bool v13, v37, v45;
    uint8_t v14, v50, v52;
    struct s_143131280_43 *v17;
    struct s_143131280_44 *v18;
    struct s_143131280_45 *v20;
    uint128_t v24;
    struct s_143131280_37 *v26;
    struct s_143131280_35 *v27;
    struct s_143131280_38 *v28;
    struct s_143131280_39 *v32;
    struct s_143131280_40 *v33;
    struct s_143131280_41 *v34;
    struct s_143131280_42 *v35;
    struct s_1401d89d0_1 *v57, *v66;
    uint64_t local_b8;
    uint8_t local_b0[18];
    uint8_t local_98[24];
    uint8_t local_78[24];
    uint8_t local_60[26];

    sub_1431318a0(*(uint32_u *)(this->f0x8_64 + 16), ((struct class_1463cd830 *)(*(uint64_u *)(this->f0x18_64 + 72))), local_60);
    v1 = ((struct s_143131280_34 *)(*(ptr_u *)local_60));
    if (v1 != NULL) {
        v2 = (struct s_143131280_32 *)this->f0x18_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 4) {
            if ((v1->f0x6c_8 & 1) == 0) goto L_b40;
            v3 = NULL;
        } else {
            v3 = (struct s_143131280_32 *)this->f0x18_64;
            if ((v1->f0x6c_8 & 1) == 0) {
                if (v3 == NULL) goto L_b40;
                if ((uint8_t)sub_1406618e0(*(uint32_u *)(v3->f0x8_64 + 104), 3) == 0) goto L_b40;
            }
        }
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_98)), 0);
        *(uint32_u *)&local_98[16] = 0;
        v4 = (struct s_143131280_36 *)sub_144eae890(v1->f0x110_32);
        if (v4 != NULL) {
            sub_1448921f0(v1);
            v5 = (struct s_143131280_33 *)this->f0x8_64;
            if (__builtin_expect(!!(v5->f0x14_32 == -1), 0)) {
                sub_1413ce3c0(((struct s_1413ce3c0_0 *)(local_b0)));
                v6 = (void *)v5->f0x18_64;
                v7 = v6 == NULL ? (uint64_t)v5 + 32 : (uint64_t)v6 + 8;
                if (v7 != (uint64_t)local_b0) {
                    *(uint32_u *)&local_b0[4] = 0;
                    v8 = *(uint32_u *)(v7 + 4);
                    if (v8 != 0) {
                        v9 = *(ptr_u *)(v7 + 8);
                        v10 = (uint64_t)v8 << 2;
                        if (*(uint32_u *)local_b0 < v8) {
                            v11 = *(uint64_u *)&local_b0[8];
                            if (v11 != 0) {
                                sub_144d9c130(v11);
                            }
                            *(uint64_u *)&local_b0[8] = 0;
                            *(uint32_u *)local_b0 = 0;
                            v12 = sub_144d9c140(4, v10);
                            *(uint64_u *)&local_b0[8] = v12;
                            if (v12 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)local_b0 = v8;
                        }
                        memcpy(((void *)(*(uint64_u *)&local_b0[8])), v9, v10);
                        *(uint32_u *)&local_b0[4] = v8;
                        v5 = (struct s_143131280_33 *)this->f0x8_64;
                        v6 = (void *)v5->f0x18_64;
                    }
                }
                v13 = v6 != NULL;
                *(uint8_t *)&local_b0[16] = *(uint8_t *)(v13 ? (uint64_t)v6 + 1 : (uint64_t)v5 + 49);
                if (__builtin_expect(!!(v13), 0)) {
                    v14 = *(uint8_t *)v6;
                } else {
                    v14 = 0;
                }
                *(uint8_t *)&local_b0[17] = v14;
                sub_1458fe930(((struct s_1458fe930_0 *)(local_60)), v4);
                *(ptr_u *)&local_60[8] = local_b0;
                *(uint16_u *)&local_60[24] = 0;
                v15 = ((uint64_t)(sub_141c16b20(((struct s_141b9c490_2 *)(local_60)))));
                if (v15 == 0) {
                    v16 = 0;
                } else {
                    v17 = (struct s_143131280_43 *)sub_1450e1520(v4->f0x9c_32);
                    *(uint128_t *)local_78 = *(uint128_u *)(v15 + 32);
                    *(uint32_u *)&local_78[16] = 0;
                    v18 = (struct s_143131280_44 *)sub_144fc2bb0(v17->f0x17c_32, ((void *)(v17->f0x180_64)), ((struct s_1401eb240_34 *)(local_78)));
                    if (__builtin_expect(!!(v18 == NULL), 1)) {
                        v16 = 0;
                    } else {
                        v19 = v18->f0x18_32;
                        if (v19 != 0x1ffff) {
                            v20 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                            v21 = v19 & 0x1ffff;
                            v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                            if ((~v22 & v20->f0x30_32) == 0) {
                                if ((v22 & 0x7fe0000) == (v19 & 0xfffe0000)) {
                                    v23 = v20->f0x0_64;
                                    if (v23 != 0) {
                                        v16 = v23 + v21 * v20->f0x8_32;
                                        goto L_b82;
                                    }
                                }
                            }
                        }
                        v24 = *(uint128_t *)local_78;
                        *(uint64_u *)&local_98[16] = *(uint64_u *)&local_78[16];
                        *(uint128_t *)local_98 = v24;
                        v16 = 0;
                    }
                }
            L_b82:
                *(uint32_u *)&local_b0[4] = 0;
                v25 = *(ptr_u *)&local_b0[8];
                if (v25 != NULL) {
                    sub_144d9c130(((uint64_t)(v25)));
                }
            } else {
                v26 = (struct s_143131280_37 *)sub_144f3a1d0(v4->f0x9c_32);
                if (v26 == NULL) {
                    v16 = 0;
                } else {
                    if (v3 != NULL) {
                        v27 = (struct s_143131280_35 *)v3->f0x8_64;
                        if ((uint8_t)sub_1406618e0(v27->f0x68_32, 1) != 0) {
                            sub_140662bc0(((struct s_14023e560_33 *)(v27)), local_60);
                            v28 = (struct s_143131280_38 *)sub_141ca6550(((void *)(v26->f0x1488_64)), v26->f0x1490_16, *(uint32_u *)local_60);
                            v5 = (struct s_143131280_33 *)this->f0x8_64;
                            if (v28 != NULL) goto L_b19;
                        }
                    }
                    if (v5->f0x30_8 == 0) {
                        v29 = v5->f0x14_32;
                        v28 = (struct s_143131280_38 *)sub_145097680(((struct s_140407090_0 *)(((char *)((void *)v26)) + 5136)), v29);
                    } else {
                        v30 = v5->f0x14_32;
                        v28 = (struct s_143131280_38 *)sub_1425629f0(((struct s_140407090_0 *)(((char *)((void *)v26)) + 5136)), v30);
                        if (v28 == NULL) {
                            v31 = v30;
                            v28 = (struct s_143131280_38 *)sub_145097680(((struct s_140407090_0 *)(((char *)((void *)v26)) + 5136)), v31);
                        }
                    }
                L_b19:
                    if (v5->f0x24_32 != 0 || v5->f0x18_64 != 0) {
                        if (v28 == NULL) {
                            v16 = 0;
                        } else {
                            v32 = (struct s_143131280_39 *)sub_1406c11e0(v28);
                            if (v32 == NULL) {
                                v16 = 0;
                            } else {
                                v33 = (struct s_143131280_40 *)v32->f0x28_64;
                                if (v33 == NULL) {
                                    v16 = 0;
                                } else {
                                    v34 = (struct s_143131280_41 *)v33->f0x28_64;
                                    if (__builtin_expect(!!(v34 == NULL), 1)) {
                                        v16 = 0;
                                    } else {
                                        v35 = (struct s_143131280_42 *)v34->f0x10_64;
                                        v36 = v35->f0x374_32;
                                        v37 = v36 == 0;
                                        if (v37) {
                                            v38 = NULL;
                                        } else {
                                            v39 = (void *)v35->f0x378_64;
                                            v40 = (uint64_t)v36 << 2;
                                            v38 = (void *)sub_144d9c140(4, v40);
                                            if (v38 == NULL) {
                                                __trap("bp");
                                            }
                                            memcpy(v38, v39, v40);
                                        }
                                        v41 = (struct s_143131280_33 *)this->f0x8_64;
                                        v42 = (void *)v41->f0x18_64;
                                        v43 = v42 == NULL ? (uint64_t)v41 + 32 : (uint64_t)v42 + 8;
                                        v44 = *(uint32_u *)(v43 + 4);
                                        v45 = v44 == 0;
                                        if (v45) {
                                            local_b8 = 0;
                                        } else {
                                            v46 = *(ptr_u *)(v43 + 8);
                                            v47 = (uint64_t)v44 << 2;
                                            v48 = (void *)sub_144d9c140(4, v47);
                                            if (v48 == NULL) {
                                                __trap("bp");
                                            }
                                            local_b8 = (uint64_t)v48;
                                            memcpy(v48, v46, v47);
                                            v41 = (struct s_143131280_33 *)this->f0x8_64;
                                            v42 = (void *)v41->f0x18_64;
                                        }
                                        v49 = v42 != NULL ? (uint64_t)v42 + 1 : (uint64_t)v41 + 49;
                                        if (__builtin_expect(!!(v42 == NULL), 0)) {
                                            v50 = 0;
                                        } else {
                                            v50 = *(uint8_t *)v42;
                                        }
                                        v51 = (void *)local_b8;
                                        if (__builtin_expect(!!(!v45 && !v37), 1)) {
                                            if (v50 == 0) {
                                                v52 = *(uint8_t *)v49;
                                                if (__builtin_expect(!!(v52 == 0), 1)) {
                                                    v53 = (uint64_t)v36 << 2;
                                                    v54 = 0;
                                                    do {
                                                        v55 = *(uint32_u *)(((char *)(v51)) + (v54 << 2));
                                                        v56 = 0;
                                                        do {
                                                            if (*(uint32_u *)(((char *)(v38)) + v56) != v55) goto continue_14313180c;
                                                            v57 = (struct s_1401d89d0_1 *)v28->f0x0_64;
                                                            if (v57 != NULL) {
                                                                v16 = ((uint64_t)(sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)((void *)v28)) + 128)), v57)));
                                                                v51 = (void *)local_b8;
                                                                if (v16 != 0) {
                                                                    sub_144d9c130(((uint64_t)(v51)));
                                                                    goto L_b88;
                                                                }
                                                            }
                                                            *(uint64_u *)&local_98[16] = v28->f0x18_64;
                                                            *(uint128_t *)local_98 = *(uint128_u *)(((char *)((void *)v28)) + 8);
                                                            v16 = 0;
                                                            sub_144d9c130(((uint64_t)(v51)));
                                                            goto L_b88;
                                                        continue_14313180c:
                                                            v56 = v56 + 4;
                                                        } while (v53 != v56);
                                                        v54 = v54 + 1;
                                                    } while (v54 != v44);
                                                } else if ((v50 | (v52 ^ 1)) == 0) {
                                                    v58 = (uint64_t)v36 << 2;
                                                    v59 = 0;
                                                    do {
                                                        v60 = *(uint32_u *)(((char *)(v51)) + (v59 << 2));
                                                        v61 = 0;
                                                        while (*(uint32_u *)(((char *)(v38)) + v61) != v60) {
                                                            v61 = v61 + 4;
                                                            if (v58 == v61) goto L_b86;
                                                        }
                                                        v59 = v59 + 1;
                                                    } while (v59 != v44);
                                                }
                                            } else {
                                                v62 = (uint64_t)v36 << 2;
                                                v63 = 0;
                                                do {
                                                    v64 = *(uint32_u *)(((char *)(v51)) + (v63 << 2));
                                                    v65 = 0;
                                                    do {
                                                        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v38)) + v65) == v64), 0)) {
                                                            v16 = 0;
                                                            sub_144d9c130(((uint64_t)(v51)));
                                                            goto L_b88;
                                                        }
                                                        v65 = v65 + 4;
                                                    } while (v62 != v65);
                                                    v63 = v63 + 1;
                                                } while (v63 != v44);
                                            }
                                        }
                                    L_b86:
                                        if (v51 == NULL) {
                                            v16 = 0;
                                        } else {
                                            v16 = 0;
                                            sub_144d9c130(((uint64_t)(v51)));
                                        }
                                    L_b88:
                                        if (v38 != NULL) {
                                            sub_144d9c130(((uint64_t)(v38)));
                                        }
                                    }
                                }
                            }
                        }
                    } else if (v28 == NULL) {
                        v16 = 0;
                    } else {
                        v66 = (struct s_1401d89d0_1 *)v28->f0x0_64;
                        if (v66 != NULL) {
                            v16 = ((uint64_t)(sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)((void *)v28)) + 128)), v66)));
                            if (v16 != 0) goto L_b33;
                        }
                        *(uint64_u *)&local_98[16] = v28->f0x18_64;
                        *(uint128_t *)local_98 = *(uint128_u *)(((char *)((void *)v28)) + 8);
                        v16 = 0;
                    }
                }
            }
        L_b33:
            if (*(uint64_u *)local_98 == 0 || *(uint64_u *)&local_98[8] == 0) {
                if ((uint8_t)sub_144fc2ca0(*(uint32_u *)&local_98[16]) != 0) goto L_b38;
            }
            if (this->f0x30_32 == -1) {
                sub_1431318f0(this, v4, ((struct s_140003340_34 *)(local_98)));
            }
        L_b38:
            if (v16 != 0) {
                this->f0x20_8 = this->f0x20_8 | 2;
                this->f0x30_32 = 0xffffffff;
                return v16;
            }
        }
    }
L_b40:
    v67 = this->f0x20_32;
    if (*(uint8_t *)(this->f0x8_64 + 8) != 1) {
        v68 = v67 | 1;
    } else {
        v68 = v67 | 2;
    }
    this->f0x20_32 = v68;
    return 0;
}

void sub_1431318a0(uint32_t a1, struct s_140240750_0 *a2, void *a3)
{
    void *v1;
    uint64_t local_18;

    sub_140240750(a2, &local_18, a1, 1, 0);
    v1 = (void *)local_18;
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 2) {
            *(ptr_u *)a3 = v1;
            return;
        }
    }
    v1 = NULL;
    *(ptr_u *)a3 = v1;
    return;
}

void sub_1431318f0(struct class_1463ce1e0 *a1, void *a2, struct s_1431318f0_2 *a3)
{
    struct s_1431318f0_32 *v1;
    uint32_t v2, v3;
    uint8_t local_48[32];
    uint8_t local_28[36];

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000;
    *(ptr_u *)local_28 = a1;
    *(uint128_u *)&local_28[8] = *(uint128_u *)a3;
    *(uint32_u *)&local_28[24] = a3->f0x10_32;
    *(uint32_u *)&local_28[32] = v3 | v2;
    *(ptr_u *)local_48 = local_28;
    *(ptr_u *)&local_48[8] = (void *)sub_143131980;
    *(ptr_u *)&local_48[16] = (void *)sub_142562e20;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_140242550(local_48);
    return;
}

void sub_143131980(struct s_143131980_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_143131980_32 *v2;
    void *v5, *v7;
    struct s_143131980_33 *v6;

    v1 = a1->f0x20_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if (__builtin_expect(!!((v4 & 0x7fe0000) == (v1 & 0xfffe0000)), 0)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_143131980_33 *)a1->f0x0_64;
            v7 = (void *)sub_1450e1520(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v7 != NULL) {
                v6->f0x30_32 = (uint32_t)sub_14599fa90(v7, ((struct s_1401eb240_34 *)(((char *)((void *)a1)) + 8)));
            }
        }
    }
    return;
}

void sub_143131a10(struct s_143131a10_0 *a1, struct class_1462e6510 *a2, uint8_t a3)
{
    struct s_141191450_0 *v1;
    struct s_143131a10_35 *v2;
    bool v3;
    struct s_140dcf0a0_2 *v4;
    uint64_t v5, v6;
    struct s_143131a10_39 *v7;
    struct s_1419f1d30_0 *v8;
    struct s_143131a10_40 *v9;
    uint64_t local_98;
    uint32_t local_8c;
    uint8_t local_88[96];

    sub_1431318a0(*(uint32_u *)(a1->f0x8_64 + 16), ((struct class_1463cd830 *)(*(uint64_u *)(a1->f0x18_64 + 72))), &local_98);
    if (a1->f0x2d_8 == 1) {
        v1 = (struct s_141191450_0 *)local_98;
        if (v1 != NULL) {
            sub_141191450(v1, a1);
        }
        a1->f0x2d_8 = 0;
    }
    if (a1->f0x2e_8 == 1) {
        sub_141191450(((struct s_141191450_0 *)(a1->f0x18_64)), a1);
        a1->f0x2e_8 = 0;
    }
    if (a1->f0x2c_8 != 1) {
        return;
    }
    if (*(uint8_t *)(a1->f0x8_64 + 51) != 1) {
        return;
    }
    if (__builtin_expect(!!(((a2 == NULL) | a3) == 0), 1)) {
        v2 = (struct s_143131a10_35 *)local_98;
        v3 = v2 == NULL;
        if (!v3) {
            if (a1->f0x28_32 != 0) {
                v4 = (struct s_140dcf0a0_2 *)sub_144eae890(v2->f0x110_32);
                if (v4 != NULL) {
                    sub_140dcf0a0(&local_8c, a2, v4);
                    if (local_8c == 0) {
                        *(v256_u *)local_88 = v256(0, 0, 0, 0);
                        *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_88[64] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_88[24] = 0x3f80000000000000;
                        *(uint64_u *)&local_88[16] = 0;
                        *(uint64_u *)&local_88[48] = 0;
                        *(uint64_u *)&local_88[56] = 0x3f80000000000000;
                        *(uint32_u *)&local_88[80] = 0xffffffff;
                        *(uint8_t *)&local_88[84] = 1;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                        v6 = *(uint64_u *)v5;
                        if (v6 == 0) {
                            *(uint32_u *)&local_88[88] = 0;
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v6 = *(uint64_u *)v5;
                        }
                        if (v6 == 0) {
                            *(uint32_u *)&local_88[92] = 0;
                        }
                        sub_1419fefb0(((struct class_1462e68f0 *)(a2)), v4, a1->f0x28_32, 5, ((uint64_t)(local_88)));
                    }
                }
            }
        }
        if ((uint8_t)sub_144f4e390(((uint64_t)(a2)), 4) != 0) {
            ((struct class_1462e6510 *)(a2))->class_14633e180__vf60_off1(4, 0, 0);
            if (!v3) {
                v7 = (struct s_143131a10_39 *)sub_144eae890(v2->f0x110_32);
                if (v7 != NULL) {
                    v8 = (struct s_1419f1d30_0 *)sub_1450e1520(v7->f0x9c_32);
                    if (v8 != NULL) {
                        v9 = ((struct s_140003730_35 *)(*(ptr_u *)sub_140ae0d70(((struct s_140ae0d70_0 *)(((char *)((void *)v8)) + 88)), a2, 1)));
                        if (v9 != NULL) {
                            sub_1419f1d30(v8, v9->f0x18_32);
                        }
                    }
                }
            }
        }
    }
    a1->f0x2c_8 = 0;
    a1->f0x28_32 = 0;
    return;
}
