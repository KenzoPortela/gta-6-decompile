#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5290.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/animation/animation_140fa3070.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/frontend/frontend_14104c7b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1410c19f0.h"
#include "americas/src/sub_story/game/animation/animation_14110f780.h"
#include "americas/src/sub_story/game/animation/animation_14136d040.h"
#include "americas/src/sub_story/game/animation/animation_1414abae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/audio/audio_141cb8350.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/peds/peds_145314c80.h"
#include "americas/src/sub_story/game/script/script_1454ada80.h"

int32_t class_1466a6a90::vf28()
{
    struct s_14110eec0_32 *v1;
    uint32_t v2, v3, v9, v10;
    uint64_t v4, v12;
    uint8_t v5;
    struct s_14110eec0_34 *v6;
    struct s_14110eec0_35 *v7;
    struct s_14110eec0_33 *v8;
    void *v11, *v13, *v14;
    struct s_14110eec0_36 *v15;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_14110eec0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = this->f0x1f0_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            v5 = 0;
            v6 = NULL;
            v7 = NULL;
        } else {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) {
                v5 = 0;
                v6 = NULL;
                v7 = NULL;
            } else {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v4 << 2));
                if (((v9 >> 17) & 0x3ff) != v3 >> 22) {
                    v5 = 0;
                    v6 = NULL;
                    v7 = NULL;
                } else {
                    v10 = v8->f0x30_32;
                    if ((v9 & v10) != v10) {
                        v5 = 0;
                        v6 = NULL;
                        v7 = NULL;
                    } else {
                        v11 = (void *)v8->f0x0_64;
                        if (v11 == NULL) {
                            v5 = 0;
                            v6 = NULL;
                            v7 = NULL;
                        } else {
                            v6 = ((struct s_1400016d0_33 *)(((char *)(v11)) + (uint32_t)v4 * v8->f0x8_32));
                            if (*(uint8_t *)(((char *)((void *)v6)) + 48) != 3) {
                                v7 = NULL;
                            } else {
                                v7 = (struct s_14110eec0_35 *)sub_144e58980(v6->f0x9c_32);
                            }
                            v5 = 1;
                        }
                    }
                }
            }
        }
        v12 = ((uint64_t)(sub_144dc4490(v1->f0x9c_32)));
        if (v5 == 0 || v12 == 0 || this->f0x418_8 == 0) {
            if (((v5 ^ 1) | (v12 == 0)) != 0) goto L_b17;
        } else if ((this->f0x3c7_8 & 1) != 0) {
            v13 = (void *)(v12 + 32);
            sub_144dc42f0(v13, v6, 10, 0, 1);
            if (v7 == NULL) goto L_b17;
            sub_144dc42f0(v13, v7, 10, 1000, 1);
            goto L_b17;
        }
        v14 = (void *)(v12 + 0x3c04);
        sub_144dc4620(((struct s_140005030_32 *)(v14)), v6->f0x9c_32);
        if (v7 != NULL) {
            sub_144dc4620(((struct s_140005030_32 *)(v14)), v7->f0x9c_32);
        }
    L_b17:
        v15 = (struct s_14110eec0_36 *)sub_145314ea0(v1->f0x9c_32);
        if (v15 != NULL) {
            v15->f0x5dc_8 = (uint8_t)sub_1450c9840(v1) ^ 1;
        }
        sub_14110f180(this, v1);
        sub_14110f120(this, v1);
        sub_14110f350(this, v1);
        sub_14110f410(this, v1);
        sub_14110f0c0(this);
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}

void sub_14110f0c0(struct class_1466a6a90 *a1)
{
    uint32_t v1;
    uint32_t local_c;

    local_c = 0xffffffff;
    if ((uint8_t)sub_14110f210(a1->f0x1f0_32, a1->f0x3c4_8, &local_c) == 0) {
        if ((uint8_t)sub_14110f730(a1, &local_c) == 0) {
            return;
        }
    }
    v1 = local_c;
    if (v1 != a1->f0x3c0_32) {
        a1->f0x3c0_32 = v1;
        a1->f0x3c6_8 = a1->f0x3c6_8 | 1;
    }
    return;
}

void sub_14110f120(struct class_1466a6a90 *a1, struct s_141771eb0_1 *a2)
{
    if (a1->f0x418_8 != 1) {
        if ((a1->f0x3c6_8 & 8) == 0) {
            if ((uint8_t)sub_14110f530(a2) != 0) {
                sub_141cb8350(a2); return;
            }
        }
    } else if ((uint8_t)sub_14110f530(a2) == 0) {
        sub_141771eb0(((struct class_1463ca1c0 *)(a1)), a2);
        a1->f0x3f4_8 = 1;
    }
    return;
}

void sub_14110f180(struct class_1466a6a90 *a1, void *a2)
{
    struct s_14110f180_32 *v1;
    uint8_t local_28[24];

    v1 = (struct s_14110f180_32 *)a1->f0x18_64;
    if (v1 != NULL && (v1->f0xd0_32 & 0x7ff) == 497) {
        a1->f0x3f5_8 = v1->f0x90d_8;
    } else if (*(uint32_u *)&g_14abbef40 - a1->f0x3f8_32 > 1000) {
        VCALL(a2, 138)(a2, local_28, 0);
        a1->f0x3f5_8 = (uint8_t)sub_1454ada80(((struct s_140025f40_2 *)(local_28)), 1);
        a1->f0x3f8_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

int8_t sub_14110f210(uint32_t a1, uint8_t a2, void *a3)
{
    uint32_t v1, v3, v4, v7;
    struct s_14110f210_32 *v2;
    uint64_t v5, v6;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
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
    v6 = ((uint64_t)(sub_14110f2c0(v5 + v1 * v2->f0x8_32)));
    if (v6 != 0) {
        v7 = *(uint32_u *)(v6 + ((uint64_t)((a2 & 2) == 0) << 2) + 0x3f34);
        *(uint32_u *)a3 = v7;
        return (uint16_t)v7 != 0xffff;
    }
    return 0;
}

void *sub_14110f2c0(uint64_t a1)
{
    struct s_14110f2c0_32 *v1;
    int32_t v2;
    void *v3, *v4, *v8;
    uint32_t v5, v6, v7, v9;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_147ed6048));
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return NULL;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = (void *)v1->f0x28_64;
    v5 = v1->f0x30_32;
    v6 = 0;
    do {
        v7 = v6 & 0x1ffff;
        if ((((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)v7 << 2)) & v5) != 0) | (v3 == NULL)) != 0) goto continue_b3;
        v8 = ((char *)(v3)) + v7 * v1->f0x8_32;
        if (((uint64_t)(sub_140f37160(*(uint32_u *)(((char *)(v8)) + 0x3fac)))) == a1) {
            return v8;
        }
    continue_b3:
        v9 = v6 + 1;
        v6 = v9;
    } while ((uint32_t)v2 != v6);
    return NULL;
}

void sub_14110f350(struct class_1466a6a90 *a1, struct s_14110f350_1 *a2)
{
    uint32_t v1, v4;
    struct s_14110f350_32 *v2;
    int32_t v3;
    uint64_t v5, v7;
    void *v6;

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - a1->f0x400_32 <= 999) {
        return;
    }
    a1->f0x400_32 = v1;
    v2 = (struct s_14110f350_32 *)sub_140fa3a60(((struct s_1400016d0_33 *)(sub_144eb3750(a2->f0x9c_32))));
    if (v2 != NULL && v2->f0x2b58_32 == 1) {
        v3 = v2->f0xb224_32;
        v4 = a1->f0x3fc_32;
        a1->f0x3fc_32 = v3;
        if ((uint32_t)v3 == v4) {
            return;
        }
        v5 = sub_144e24670(a2->f0x9c_32);
        if (v5 == 0) {
            return;
        }
        v6 = (void *)(v5 + 3272);
        if (((v3 != 0) & (v3 < 3)) != 0) {
            v7 = 0;
        } else {
            v7 = 2;
        }
        sub_1408a3bd0(((struct s_1408a3b40_0 *)(v6)), v7, 0); return;
    }
    a1->f0x3fc_32 = 0;
    return;
}

void sub_14110f410(struct class_1466a6a90 *a1, struct s_14110f410_1 *a2)
{
    struct s_14110f410_32 *v1;
    uint128_t v2, v4, v5;
    uint64_t v3;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_38[14];

    v1 = (struct s_14110f410_32 *)sub_144da0df0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x28_8 & 6) != 0) {
        return;
    }
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    if (a1->f0x418_8 == 1) {
        if ((uint8_t)sub_1414ac380(a2, ((struct s_1414ac380_1 *)(&local_58))) != 0) {
            v2 = local_58;
            goto L_b8;
        }
    }
    v3 = ((uint64_t)(sub_140177fa0(a1->f0x1f0_32)));
    if (v3 != 0) {
        local_68 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_68, &local_78);
        v2 = local_78;
    }
L_b8:
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0) {
        VCALL(a2, 138)(a2, &local_78, 0);
        v4 = v_fsub32x4(local_78, v2);
        v5 = v_fmul32x4(v4, v4);
        if (10000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
            *(uint16_u *)&local_38[12] = 0;
            *(uint32_u *)local_38 = 0x40f00000;
            *(uint64_u *)&local_38[4] = 1000;
            *(uint8_t *)&local_38[8] = 1;
            sub_1410483d0(((struct s_1410483d0_0 *)(&g_14a4a2a00)), a2, ((struct s_1410483d0_2 *)(local_38)));
        }
    }
    return;
}

int32_t sub_14110f530(void *a1)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v20, v22, v23, v25, v27, v29, v31;
    bool v3, v28, v33, v37;
    struct s_14110f530_32 *v4;
    void *v14, *v18, *v21;
    uint128_t v15, v19;
    uint64_t v24, v26;
    int64_t v30, v32, v34, v35, v36;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_147c73a38;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147c73a38, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v5 = ((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32;
            v6 = *(uint32_u *)&g_147c36690;
            if (v6 == 0) {
                v7 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(&g_147c73a38)));
                return v7;
            }
            v8 = v5 & 0x1ffff;
            v9 = v6 - 1;
            v10 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
            v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
            v13 = (v12 >> 16) ^ v12;
            v14 = *(ptr_u *)&g_147c36698;
            v15 = (uint8_t)v13 & 0x7f;
            v16 = v13 >> 7;
            for (;;) {
                v17 = v16 & v9;
                v18 = ((char *)(v14)) + (uint64_t)v17 * 272;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = ((char *)(v18)) + 16;
                    v22 = (uint16_t)v20;
                    do {
                        v23 = ctz32(v22);
                        v24 = v23 << 4;
                        if (*(uint32_u *)(((char *)(v21)) + v24) == v10) {
                            v7 = (v24 & 0xffffffffffffff00) | (uint8_t)((v23 | (v17 << 4)) != -1);
                            sub_140323580(((struct s_14002cd70_36 *)(&g_147c73a38)));
                            return v7;
                        }
                        v25 = (v22 - 1) & v22;
                        v22 = v25;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                    v7 = 0;
                    break;
                }
                v16 = v17 + 1;
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_147c73a38)));
            return v7;
        }
        v26 = v1;
        v27 = atomic_cas32((uint64_t)&g_147c73a38, v1, v1 + 256);
        v28 = v1 == v27;
        if (v1 != v27) {
            v1 = v28 ? v26 : (uint64_t)v27;
            continue;
        }
        v29 = ((uint32_t)*(uint64_u *)&g_147c73a40 >> 7) & 0xffffff;
        v30 = *(uint64_u *)&g_147c73a40;
        v31 = v29;
        while (v31 != 0) {
            if (v30 < 4294967296) {
                pause();
                v30 = *(uint64_u *)&g_147c73a40;
            } else {
                v32 = atomic_cas64((uint64_t)&g_147c73a40, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
                v33 = v30 == v32;
                v34 = v33 ? v30 : v32;
                if (v30 == v34) goto L_b17;
                v30 = v34;
            }
            v31 = v31 - 1;
        }
        v35 = *(uint64_u *)&g_147c73a40;
        do {
            local_38 = v35;
            for (; v35 <= 4294967295; v35 = local_38) {
                if ((uint8_t)sub_140006180(&g_147c73a40, 1, &local_38) != 0) goto L_b17;
            }
            v36 = atomic_cas64((uint64_t)&g_147c73a40, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
            v37 = v35 == v36;
            v35 = v37 ? v35 : v36;
        } while (local_38 != (uint64_t)v35);
    L_b17:
        v1 = v26;
    }
}

int8_t sub_14110f730(struct class_1466a6a90 *a1, void *a2)
{
    void *v1;
    uint8_t local_28[16];

    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_28);
    v1 = ((char *)((void *)a1)) + 592;
    sub_14136d080(((struct class_146657060 *)(v1)), local_28);
    sub_1453085a0(((struct s_14012eab0_0 *)(v1)));
    return sub_14110f780(((struct class_146657060 *)(v1)), a2);
}
