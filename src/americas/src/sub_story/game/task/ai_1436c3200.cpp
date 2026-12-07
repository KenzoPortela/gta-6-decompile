#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c3200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/audio/audio_140450730.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/peds/peds_140807830.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e5c0.h"
#include "americas/src/sub_story/game/stats/stats_140d8a980.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/control/control_1410358c0.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/animation/animation_143095610.h"
#include "americas/src/sub_story/game/animation/animation_143095650.h"
#include "americas/src/sub_story/game/task/ai_14309f320.h"
#include "americas/src/sub_story/game/task/ai_143623990.h"
#include "americas/src/sub_story/game/task/ai_143693f10.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_14501bab0.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_145071880.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0d80.h"
#include "americas/src/sub_story/game/task/ai_14530f130.h"

int32_t class_14649dee0::vf50(struct s_1436c3200_1 *a2)
{
    struct s_1436c3ad0_1 *v1;
    uint64_t v2, v9, v20, v21;
    struct s_1436c3200_32 *v3;
    uint128_t v4, v5, v6, v7;
    uint32_t v8, v11, v14;
    struct s_1436c3200_33 *v10;
    struct s_1436c3200_34 *v12;
    struct s_14014da20_0 *v13;
    struct s_1436c3200_35 *v15;
    struct s_1451d0d80_0 *v16;
    struct s_140cebb50_0 *v17;
    struct s_1436c3200_36 *v18;
    void *v19;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1436c3ad0_1 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        v2 = 184;
    } else {
        v3 = (struct s_1436c3200_32 *)a2->f0x0_64;
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_68, local_88);
        local_78 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_78, &local_58);
        v4 = v_fsub32x4(*(uint128_t *)local_88, local_58);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        ((void (*)(FD_ANYARGS))sub_1436c3a60)(v3->f0x9c_32, v1,   &v7);
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > as_f32((uint32_t)v7) * as_f32((uint32_t)v7)), 1)) {
            return 16;
        }
        v8 = *(uint32_u *)&g_14abbef40;
        sub_1436c3ad0(((struct class_1464ebaa8 *)(local_88)), v3, v1);
        v9 = *(uint64_u *)&local_88[8];
        this->f0x9c0_64 = v9;
        if (!((uint32_t)v9 != 0x8451f94f)) {
            v2 = sub_1436c37c0(v9 >> 32);
        } else {
            if (this->f0x9a8_32 == 0) {
                this->f0x9a8_32 = v8;
            }
            v10 = (struct s_1436c3200_33 *)sub_145071880();
            sub_14501bda0(v10->f0x308_64, v10->f0x2a45_8, local_88, this->f0x2e8_16, this->f0x2ea_8);
            if ((uint8_t)sub_1407ccb90(((struct s_140250010_38 *)(*(uint64_u *)local_88))) == 0) {
                v11 = this->f0x9ac_32;
            } else {
                this->f0x9ac_32 = v8;
                v11 = v8;
            }
            v12 = (struct s_1436c3200_34 *)sub_144da6540(v3->f0x9c_32);
            if (v12 == NULL) {
                this->f0x9c9_8 = 0;
            } else {
                v13 = (struct s_14014da20_0 *)v12->f0x10e8_64;
                if (v13 == NULL) {
                    this->f0x9c9_8 = 0;
                } else if ((uint8_t)sub_14501bab0(v13, 0, 0) == 0) {
                    this->f0x9c9_8 = 0;
                } else if (a2->f0x38_64 == (uint64_t)v1) {
                    this->f0x9c9_8 = 0;
                } else if (v11 < v8 || this->f0x9c9_8 == 1) {
                    this->f0x9c9_8 = 1;
                    return 442;
                }
            }
            v14 = v3->f0x9c_32;
            v15 = (struct s_1436c3200_35 *)sub_144f3e9a0(v14, 0, 0xffffffff);
            if (v15 == NULL) {
                v16 = NULL;
            } else {
                v16 = (struct s_1451d0d80_0 *)sub_140a09cc0(((void *)(v15->f0x138_64)), v15->f0x140_16);
            }
            v17 = (struct s_140cebb50_0 *)sub_140d2e5c0(v3->f0x30_8, v14);
            if (v17 != NULL) {
                v18 = (struct s_1436c3200_36 *)sub_142b4c790(v17);
                if (v18 != NULL && v18->f0x238_64 != 0) {
                    if (v16 != NULL) goto L_b28;
                    v19 = ((char *)((void *)this)) + 2506;
                    *(uint8_t *)v19 = 1;
                    return 872;
                }
            }
            if (v16 == NULL) {
                this->f0x9ca_8 = 0;
                return 1;
            }
            sub_1451d0d80(v16, 1);
        L_b28:
            v20 = sub_140d8a980(((void *)(v15->f0x138_64)), v15->f0x140_16);
            v21 = sub_14530f130(v16, v3, 0);
            if (__builtin_expect(!!((uint8_t)v20 != 0 || (uint8_t)v21 != 0), 0)) {
                if (v11 < v8) {
                    v19 = ((char *)((void *)this)) + 2506;
                    *(uint8_t *)v19 = 1;
                    v2 = 872;
                } else if ((this->f0x9ca_8 & 1) == 0) {
                    v2 = 1;
                } else {
                    v19 = ((char *)((void *)this)) + 2506;
                    *(uint8_t *)v19 = 1;
                    v2 = 872;
                }
            } else {
                this->f0x9ca_8 = 0;
                v2 = 1;
            }
        }
    }
    return v2;
}

int32_t sub_1436c34a0(void)
{
    return (*(uint8_t *)(*(uint64_u *)&g_14a9b3e18 + 6872) & 4) == 0 ? (uint32_t)1 : 954;
}

uint64_t class_14649dee0::vf59(void *a2)
{
    struct s_1436c34c0_33 *v1;
    uint8_t local_28[16];

    this->f0x9a8_64 = 0;
    this->f0x9b0_32 = 0;
    ((struct class_1464ebaa8 *)((struct class_1464ebaa8 *)local_28))->ctor();
    this->f0x9c0_64 = *(uint64_u *)&local_28[8];
    v1 = (struct s_1436c34c0_33 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 != NULL) {
        v1 = (struct s_1436c34c0_33 *)sub_144eb7510(((struct class_146628a10 *)(v1->f0x650_64)), 16);
        if (v1 != NULL) {
            *(uint32_u *)(((char *)((void *)v1)) + 816) = *(uint32_u *)&g_14abbef40;
        }
    }
    return (uint64_t)v1;
}

uint64_t class_14649dee0::vf71(struct s_1401af510_1 *a2, void *a3)
{
    uint64_t v1;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    if ((uint8_t)sub_1436c39d0(this->f0x9b0_32) != 0) {
        a2->f0xaf_8 = 0;
    }
    v1 = this->vt->vf90(this);
    if ((uint8_t)v1 != 0) {
        a2->f0x1b6_8 = a2->f0x1b6_8 | 4;
    }
    return v1;
}

int32_t class_14649dee0::vf74(void *a2)
{
    uint32_t v1, v2, v9, v10;
    struct s_1436c3590_32 *v3;
    void *v4;
    uint128_t v5, v6, v7, v8;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = this->f0x9c0_32;
    if (v1 == 0x770c4275) {
        return sub_1436c37c0(this->f0x9c4_32);
    }
    v2 = *(uint32_u *)&g_14abbef40;
    if (v1 != 0xc24433e1) {
        if (__builtin_expect(!!((uint8_t)sub_1436c39d0(this->f0x9b0_32) != 0), 0)) {
            return 287;
        }
        v3 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
        v4 = (void *)sub_144f200a0(this->f0x58_32);
        local_78 = *(uint128_t *)(((char *)(v4)) + 112);
        sub_144dc3790(&local_78, &local_58);
        local_88 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_88, &local_68);
        v5 = v_fsub32x4(local_58, local_68);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        ((void (*)(FD_ANYARGS))sub_1436c39f0)(v3->f0x9c_32, v4,   &v8);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > as_f32((uint32_t)v8) * as_f32((uint32_t)v8)) {
            return 16;
        }
        if ((uint8_t)sub_140f1b610(v3->f0x9c_32) == 0 && this->f0x9a8_32 + *(uint32_u *)&g_1492deb60 > v2) {
            return 287;
        }
        v9 = this->f0x9ac_32;
        if (!(sub_1410358c0(v3) == 0)) {
            if (v9 >= v2) {
                if (this->f0x9c8_8 != 1) {
                    return 1;
                }
            }
            this->f0x9c8_8 = 1;
            v10 = 375;
        } else {
            this->f0x9c8_8 = 0;
            v10 = 1;
        }
        return v10;
    }
    this->f0x9b0_32 = v2;
    return sub_1436c37c0(this->f0x9c4_32);
}

int32_t class_14649dee0::vf75(struct s_1436c3700_1 *a2)
{
    uint64_t v1, v7;
    void *v2;
    uint8_t v3;
    struct s_1436c3700_32 *v4;
    uint32_t v5, v8;
    bool v6;

    v1 = ((uint64_t)(sub_144f200a0(this->f0x58_32)));
    v2 = (void *)a2->f0x38_64;
    v3 = v2 != NULL;
    if ((((uint64_t)v2 != v1) & v3) != 0) {
        return 266;
    }
    v4 = ((struct s_140450750_33 *)(*(ptr_u *)&g_14a02d008));
    if (__builtin_expect(!!((uint8_t)sub_140450900(((struct s_140005030_32 *)(v4->f0x8_64)), v4->f0x10_16, 0xa69693e6) != 0), 0)) {
        v5 = 607;
    } else {
        v6 = (uint64_t)v2 == v1;
        v7 = sub_140f1b610(*(uint32_u *)(a2->f0x0_64 + 156));
        if ((v3 & v6) != 0 || (uint8_t)v7 == 0) {
            v5 = 1;
        } else {
            v8 = this->f0x9ac_32;
            v5 = v8 == 0 ? 931 : (*(uint32_u *)&g_1492deb64 + v8 < *(uint32_u *)&g_14abbef40 ? (uint32_t)931 : 1);
        }
    }
    return v5;
}

int32_t sub_1436c37c0(int32_t a1)
{
    if (a1 < 624743305) {
        if (a1 > -755212231) {
            if (a1 > -80548997) {
                if (__builtin_expect(!!(a1 == -80548996), 0)) {
                    return 417;
                }
                if (a1 == 243062568) {
                    return 65;
                }
                if (__builtin_expect(!!(a1 == 490933625), 0)) {
                    return 224;
                }
            } else {
                if (a1 == -755212230) {
                    return 313;
                }
                if (a1 == -686174908) {
                    return 663;
                }
                if (__builtin_expect(!!(a1 == -184178035), 1)) {
                    return 319;
                }
            }
        } else if (a1 > -1154911880) {
            if (a1 == -1154911879) {
                return 565;
            }
            if (__builtin_expect(!!(a1 == -1022662527), 0)) {
                return 955;
            }
            if (a1 == -868959058) {
                return 643;
            }
        } else {
            if (__builtin_expect(!!(a1 == -2143980750), 1)) {
                return 182;
            }
            if (a1 == -2006053146) {
                return 965;
            }
            if (a1 == -1746645033) {
                return 863;
            }
        }
    } else if (a1 < 1273546270) {
        if (a1 > 891245867) {
            if (a1 == 891245868) {
                return 564;
            }
            if (a1 == 892658236) {
                return 930;
            }
            if (a1 == 1211139850) {
                return 180;
            }
        } else {
            if (a1 == 624743305) {
                return 670;
            }
            if (a1 == 627155450) {
                return 231;
            }
            if (a1 == 715202952) {
                return 397;
            }
        }
    } else if (a1 < 1572431445) {
        if (a1 == 1273546270) {
            return 1;
        }
        if (__builtin_expect(!!(a1 == 1410986176), 0)) {
            return 306;
        }
        if (__builtin_expect(!!(a1 == 1493632790), 0)) {
            return 229;
        }
    } else if (a1 > 1871615762) {
        if (a1 == 1871615763) {
            return 664;
        }
        if (a1 == 1933662657) {
            return 185;
        }
    } else {
        if (a1 == 1572431445) {
            return 291;
        }
        if (a1 == 1664069538) {
            return 243;
        }
    }
    return 0;
}

int8_t sub_1436c39d0(uint32_t a1)
{
    return (a1 + *(uint32_u *)&g_1492deb78 > *(uint32_u *)&g_14abbef40) & (a1 != 0);
}

void sub_1436c39f0(uint32_t a1, void *a2)
{
    uint32_t local_24;
    uint32_t local_20;
    uint8_t local_1c[4];

    local_20 = 0;
    if ((uint8_t)sub_143624e80(a1, local_1c, &local_20) != 0) {
        return;
    }
    if ((uint8_t)sub_143624ac0(a1, a2) == 0) {
        local_24 = 0xc415d5d4;
    } else {
        local_24 = 0x1634ebd9;
    }
    sub_14309ff10(&local_24);
    return;
}

void sub_1436c3a60(uint32_t a1, void *a2)
{
    uint32_t local_24;
    uint8_t local_20[4];
    uint32_t local_1c;

    local_1c = 0;
    if ((uint8_t)sub_143624e80(a1, &local_1c, local_20) != 0) {
        return;
    }
    if ((uint8_t)sub_143624ac0(a1, a2) == 0) {
        local_24 = 0xc415d5d4;
    } else {
        local_24 = 0x1634ebd9;
    }
    sub_14309ff10(&local_24);
    return;
}

void sub_1436c3ad0(struct class_1464ebaa8 *a1, struct s_1436c3ad0_1 *a2, struct s_1436c3ad0_1 *a3)
{
    bool v1;
    struct s_1436c3ad0_1 *v2, *v3;

    v1 = (uint8_t)sub_143624ac0(a2->f0x9c_32, a3) != 0;
    v2 = v1 ? a3 : a2;
    v3 = v1 ? a2 : a3;
    ((struct class_1464ebaa8 *)(a1))->ctor();
    sub_143624ef0(v2, v3, a1); return;
}
