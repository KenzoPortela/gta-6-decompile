#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1447120c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b71c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/peds/peds_1420098f0.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"
#include "americas/src/sub_story/game/camera/camera_142bcbfc0.h"
#include "americas/src/sub_story/game/peds/CANTER.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145b600e0.h"

int32_t class_146667f80::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 != 2) {
            if (a2 == 1) {
                if (__builtin_expect(!!(a3 == 2), 1)) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 != 1) {
                    return 0;
                }
                return sub_144712400(((struct s_140001440_32 *)(this->f0x10_64)));
            }
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_144712270(this);
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_144712230(this);
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        v1 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v1;
    }
    return 0;
}

int32_t sub_144712130(struct s_144ecf9d0_0 *a1)
{
    sub_144ecf9d0(a1);
    sub_144ecf9b0();
    return 1;
}

int32_t class_146667f80::vf29()
{
    if (__builtin_expect(!!(this->f0x150_64 != 0), 0)) {
        sub_145b600e0(((struct s_1400016d0_33 *)(this->f0x10_64)), ((struct s_1402018a0_1 *)(((char *)((void *)this)) + 256)));
        sub_14042fa70(((struct class_14633aab0 *)(this->f0x150_64)), 0xec249284, this->f0x174_32);
    }
    return 0;
}

uint64_t class_146667f80::vf31()
{
    uint64_t v1, v2, v3;

    v1 = this->f0x10_64 + 156;
    v2 = sub_144e6ea40(*(uint32_u *)v1);
    if (v2 != 0) {
        sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x58fa14de);
    }
    v3 = this->f0x150_64;
    if (v3 != 0) {
        sub_140b9dd00(((struct s_140b9dd00_0 *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(*(uint32_u *)v1))) + 48))), 0))), ((void *)(v3)), 0.25f);
    }
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 352)));
    return sub_140c30d70(((struct class_146417b70 *)(this)));
}

int32_t sub_144712230(struct class_146667f80 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
        v1 = 2;
    } else {
        a1->f0x170_32 = 0;
        v1 = 0;
    }
    return v1;
}

int32_t sub_144712270(struct class_146667f80 *a1)
{
    uint32_t v1;
    struct s_144712270_32 *v2;
    void *v3;
    bool v4;
    struct s_140b9f420_0 *v5;
    uint8_t local_24[4];

    if (a1->f0x150_64 == 0) {
        v1 = a1->f0x170_32;
        if (v1 == 0) {
            return 0;
        }
        v2 = (struct s_144712270_32 *)a1->f0x10_64;
        if ((uint8_t)sub_1422777e0(((void *)(*(uint64_u *)&g_14a02df80)), 1, v1, 7, 0xbf800000, 1) == 0) {
            return 0;
        }
        v3 = ((char *)((void *)a1)) + 256;
        sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 352)), a1->f0x170_32, 7, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
        sub_1408e2260(v3, ((void *)(&g_1466683a0)));
        if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x160_64))) != 0) {
            if ((uint8_t)sub_1402130b0(v3) != 0) {
                sub_1402104d0(((struct class_146657060 *)(v3)), v2, ((void *)(&g_1466683a0)), 0);
                sub_140003c10(((struct s_140003c10_0 *)(a1->f0x160_64)), local_24);
                sub_140210b40(((struct class_14633aab0 *)(a1->f0x150_64)), local_24, ((void *)(&g_1466d6148)));
                v4 = (*(uint8_t *)(sub_144e59150(v2->f0x9c_32) + 43) & 8) == 0;
                sub_14025cea0(((struct class_14633aab0 *)(a1->f0x150_64)), 0x5afa59bb, v4);
                v5 = (struct s_140b9f420_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v2->f0x9c_32))) + 48))), 0);
                sub_140b9f420(v5, ((struct s_14020d810_34 *)(a1->f0x150_64)), 0.25f, 0, 0, 0);
            }
        }
        if (a1->f0x150_64 == 0) {
            return 1;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    sub_1447124d0(a1);
    return 1;
}

int32_t sub_144712400(struct s_144712400_0 *a1)
{
    struct s_1402648b0_0 *v1;
    uint64_t v2;
    struct s_140264ac0_0 *v3;
    struct s_144712400_33 *v4;
    uint32_t v5;
    uint8_t local_15;
    uint32_t local_14;

    v1 = (struct s_1402648b0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)156))));
    local_14 = (uint32_t)sub_1402648b0(v1, 0x8d0239c3);
    sub_1404b8950(v1, 0x8535c102, &local_14, 0x8000);
    v2 = sub_144e6ea40(a1->f0x9c_32);
    if (v2 != 0) {
        v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v2)));
        local_15 = 1;
        sub_140264ac0(v3, 0x58fa14de, &local_15, 2);
    }
    v4 = (struct s_144712400_33 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)156) + 1640))), 66);
    if (v4 == NULL) {
        v5 = 1;
    } else {
        v5 = (v4->f0xd0_32 & 0x1fc0000) == 0x80000;
    }
    return v5;
}

void sub_1447124d0(struct class_146667f80 *a1)
{
    struct s_1447124d0_33 *v1;
    int8_t v2;
    float v3, v4, v5, v6;
    uint128_t v7, v17, v21;
    void *v8, *v15, *v20, *v23, *v27, *v33, *v35, *v36, *v38, *v39;
    int64_t v9, v28, v29, v30, v31, v34, v37;
    uint32_t v10, v14, v16, v18, v19, v22, v24, v25, v26, v32;
    struct s_144e4e3b0_3 *v11;
    struct s_144e4e3b0_3 *v12;
    struct s_1447124d0_34 *v13;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];

    v1 = (struct s_1447124d0_33 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)156) + 1640))), 66);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x730_8;
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)&local_88[16] = 0;
    *(uint64_u *)&local_88[24] = 15;
    *(uint8_t *)local_88 = 0;
    sub_1420098f0(((struct s_1420098f0_0 *)(local_88)), ((void *)("ClimbUp_")));
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[16] = 0;
    *(uint64_u *)&local_a8[24] = 15;
    *(uint8_t *)local_a8 = 0;
    sub_1420098f0(((struct s_1420098f0_0 *)(local_a8)), ((void *)("ClimbUp_")));
    v3 = v1->f0x454_f32;
    if (1.0f >= v3) {
        sub_143a4e270(((struct s_143a4e270_0 *)(local_88)), ((void *)("50_100_LOW_")), 11);
        sub_143a4e270(((struct s_143a4e270_0 *)(local_a8)), ((void *)("50_100_HIGH_")), 12);
        v4 = 0.5f;
        v5 = 1.0f;
    } else {
        sub_143a4e270(((struct s_143a4e270_0 *)(local_88)), ((void *)("100_150_LOW_")), 12);
        sub_143a4e270(((struct s_143a4e270_0 *)(local_a8)), ((void *)("100_150_HIGH_")), 13);
        v4 = 1.0f;
        v5 = 1.5f;
    }
    v6 = (v3 - v4) / (v5 - v4);
    v7 = ~(uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32);
    if (!(v2 > 1)) {
        v8 = (void *)"Walk";
        sub_143a4e270(((struct s_143a4e270_0 *)(local_88)), v8, 4);
        v9 = 4;
    } else {
        if (v2 != 2) {
            sub_143a4e270(((struct s_143a4e270_0 *)(local_88)), ((void *)("Canter")), 6);
            v8 = (void *)"Canter";
            v9 = 6;
        } else {
            v8 = (void *)"Trot";
            sub_143a4e270(((struct s_143a4e270_0 *)(local_88)), v8, 4);
            v9 = 4;
        }
    }
    sub_143a4e270(((struct s_143a4e270_0 *)(local_a8)), v8, v9);
    v10 = a1->f0x170_32;
    if (v10 == 0) {
        v11 = NULL;
        v12 = NULL;
    } else {
        v13 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v14 = v13->f0x20_32;
        if (v14 == 0) {
            v11 = NULL;
            v12 = NULL;
        } else {
            v15 = (void *)v13->f0x28_64;
            v16 = v14 - 1;
            v17 = (uint8_t)v10 & 0x7f;
            v18 = v10 >> 7;
            for (;;) {
                v19 = v18 & v16;
                v20 = ((char *)(v15)) + (uint64_t)v19 * 272;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = ((char *)(v20)) + 16;
                    v24 = (uint16_t)v22;
                    do {
                        v25 = ctz32(v24);
                        if (*(uint32_u *)(((char *)(v23)) + (v25 << 4)) != v10) goto continue_144712701;
                        v26 = (v19 << 4) | v25;
                        if (v26 == -1) {
                            v11 = NULL;
                            v12 = NULL;
                            goto L_b26;
                        }
                        v27 = ((char *)(v15)) + (uint64_t)(v26 >> 4) * 272 + ((v25 & 0xf) << 4) + 20;
                        if (*(uint64_u *)&local_88[24] < 16) {
                            v28 = (uint64_t)local_88;
                        } else {
                            v28 = *(uint64_u *)local_88;
                        }
                        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v28,   &v29);
                        local_ac = v29;
                        v11 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(v27)), &local_ac);
                        if (__builtin_expect(!!(*(uint64_u *)&local_a8[24] < 16), 0)) {
                            v30 = (uint64_t)local_a8;
                        } else {
                            v30 = *(uint64_u *)local_a8;
                        }
                        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v30,   &v31);
                        local_ac = v31;
                        v12 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(v27)), &local_ac);
                        goto L_b26;
                    continue_144712701:
                        v32 = (v24 - 1) & v24;
                        v24 = v32;
                    } while (v24 != 0);
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                v18 = v19 + 1;
            }
            v11 = NULL;
            v12 = NULL;
        }
    }
L_b26:
    v33 = ((char *)((void *)a1)) + 256;
    local_ac = 0x91e4f94a;
    sub_142bcbfc0(((struct class_14633ab50 *)(v33)), &local_ac, v11);
    local_ac = 0x53cc10e7;
    sub_142bcbfc0(((struct class_14633ab50 *)(v33)), &local_ac, v12);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x150_64)), 0xd860240b, v7);
    v34 = *(uint64_u *)&local_a8[24];
    if (v34 >= 16) {
        v35 = *(ptr_u *)local_a8;
        if (v34 + 1 >= 4096) {
            v36 = ((char *)(v35)) - 8;
            v35 = *(ptr_u *)v36;
            if ((uint64_t)v36 - (uint64_t)v35 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(((uint64_t)(v35)));
    }
    v37 = *(uint64_u *)&local_88[24];
    if (v37 < 16) {
        return;
    }
    v38 = *(ptr_u *)local_88;
    if (v37 + 1 >= 4096) {
        v39 = ((char *)(v38)) - 8;
        v38 = *(ptr_u *)v39;
        if ((uint64_t)v39 - (uint64_t)v38 > 31) {
            _invalid_parameter_noinfo_noreturn();
        }
    }
    sub_144d9c130(((uint64_t)(v38)));
    return;
}
