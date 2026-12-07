#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141289390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f50.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/scene/scene_1405399f0.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/task/ai_1412359e0.h"
#include "americas/src/sub_story/game/scene/scene_141286820.h"
#include "americas/src/sub_story/game/physics/physics_141289ac0.h"
#include "americas/src/sub_story/game/physics/physics_141289ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_141289e10.h"
#include "americas/src/sub_story/game/system/system_14193af00.h"
#include "americas/src/sub_story/game/task/ai_142cf41d0.h"
#include "americas/src/sub_story/game/task/ai_142d01130.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"

int32_t class_14621d5c0::vf97(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v7, v8, v12, v13, v17, v21, v22, v24, v26, v29, v30, v33, v35, v36, v39;
    uint64_t v2, v11, v16, v18, v28, v40, v41, v42, v43;
    struct s_141289390_33 *v3, *v9;
    void *v4, *v44;
    uint8_t v5, v14, v27;
    struct s_141289390_32 *v6;
    bool v10, v25;
    struct s_141286820_0 *v15;
    struct s_141289390_35 *v19, *v23;
    struct s_141289390_34 *v20;
    struct s_141289390_39 *v31;
    struct s_141289390_37 *v32;
    struct s_141289390_38 *v34;
    struct s_141188990_0 *v37;
    struct s_141289ca0_0 *v38;
    uint8_t local_85[29];
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = this->f0xb8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
        v4 = ((char *)((void *)this)) + 192;
        v5 = 0;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v3 = NULL;
            v4 = ((char *)((void *)this)) + 192;
            v5 = 0;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v2 << 2));
            v9 = (struct s_141289390_33 *)(v6->f0x8_32 * (uint32_t)v2 + v6->f0x0_64);
            v3 = (((v1 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v9 : NULL;
            v10 = v3 != NULL;
            v5 = v10;
            if (this->f0xc0_32 != 5 || !v10) {
                v4 = ((char *)((void *)this)) + 192;
            } else {
                v5 = 1;
                if (__builtin_expect(!!(v3->f0x30_8 != 3), 1)) {
                    v3 = v9;
                    v4 = ((char *)((void *)this)) + 192;
                } else {
                    v11 = sub_144fc0450(a2);
                    if (v11 == 0) {
                        v12 = 0x8a331dd5;
                    } else {
                        v13 = (uint32_t)sub_144fc00c0(v3);
                        if (v13 <= 299) {
                            v14 = *(uint8_t *)(v11 + v13 + 20);
                            if ((uint32_t)((uint64_t)v14 - 1) < 2) {
                                v3 = v9;
                                v4 = ((char *)((void *)this)) + 192;
                                goto L_b5;
                            }
                            if (__builtin_expect(!!((uint32_t)((uint64_t)v14 - 4) < 2), 0)) {
                                v12 = 0x9655ef47;
                                goto L_b42;
                            }
                            if (__builtin_expect(!!(v14 == 3), 0)) {
                                v12 = 0x7eca558d;
                                goto L_b42;
                            }
                        }
                        if ((uint8_t)sub_141235c50(a2, v3, 1, __noarg) != 0) {
                            v3 = v9;
                            v4 = ((char *)((void *)this)) + 192;
                            goto L_b5;
                        }
                        v12 = 0x8a331dd5;
                    }
                L_b42:
                    v15 = (struct s_141286820_0 *)sub_1450bcca0(a2->f0x9c_32);
                    if (v15 == NULL) {
                        v3 = v9;
                        v4 = ((char *)((void *)this)) + 192;
                    } else {
                        sub_141286820(v15, v12, 7, 0);
                        v3 = v9;
                        v4 = ((char *)((void *)this)) + 192;
                    }
                }
            }
        }
    }
L_b5:
    *(ptr_u *)&local_85[13] = v3;
    v16 = sub_141289a60(this, a2);
    v17 = this->f0xbc_32;
    *(uint32_u *)&local_85[1] = (uint8_t)v16 != 0 ? (uint32_t)439 : 7;
    v18 = (uint64_t)v17 & 0x1ffff;
    if (v18 == 0x1ffff) {
        *(uint64_u *)&local_85[5] = 0;
        v19 = NULL;
    } else {
        v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v20 == NULL), 0)) {
            *(uint64_u *)&local_85[5] = 0;
            v19 = NULL;
        } else {
            v21 = v20->f0x30_32;
            v22 = *(uint32_u *)(v20->f0x28_64 + (v18 << 2));
            v23 = (struct s_141289390_35 *)(v20->f0x8_32 * (uint32_t)v18 + v20->f0x0_64);
            v24 = ((v17 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21);
            v19 = v24 == 0 ? v23 : NULL;
            v25 = v19 != NULL;
            *(uint64_u *)&local_85[5] = ((uint64_t)v24 & 0xffffffffffffff00) | (uint8_t)v25;
            v26 = *(uint32_u *)v4;
            if (v26 == 57 && v25) {
                v27 = v19->f0x30_8;
                *(uint64_u *)&local_85[5] = ((uint64_t)v20 & 0xffffffffffffff00) | 1;
                if (__builtin_expect(!!(v27 != 2), 1)) {
                    if (__builtin_expect(!!(v27 != 3), 1)) {
                        v19 = v23;
                        goto L_b10;
                    }
                    if (__builtin_expect(!!((uint8_t)sub_144e72530(v19->f0x9c_32) == 0), 1)) {
                        v19 = v23;
                        goto L_b10;
                    }
                }
                v28 = sub_144f3aef0(a2->f0x9c_32);
                if (v28 == 0) {
                    v19 = v23;
                } else {
                    sub_145478af0(((void *)(v28 + 16)), 130, *(uint32_u *)&g_14abbef40);
                    v19 = v23;
                }
            }
        }
    }
L_b10:
    v29 = this->f0xdc_32;
    v30 = v29 != 0 ? v29 : (uint32_t)(this->f0xc0_32 == 91) << 1;
    if (v30 != 0) {
        v31 = (struct s_141289390_39 *)sub_144f013e0(a2->f0x9c_32);
        if (v31 != NULL) {
            if (v31->f0x488_32 != v30) {
                v31->f0x488_32 = v30;
            }
            sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)v31)) + 1168)), ((struct s_1400016d0_33 *)(sub_1404e2c40(this->f0xb8_32))));
        }
    }
    v32 = (struct s_141289390_37 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1616))), 114);
    if (__builtin_expect(!!(v32 != NULL), 0)) {
        v33 = v32->f0x6a0_32;
        if ((uint8_t)sub_1454167c0(v32->f0xd0_32, v33, 0) == 0) {
            if ((uint8_t)sub_1408fcff0(v33) == 0) goto L_b15;
        }
        v34 = (struct s_141289390_38 *)v32->f0x678_64;
        if (v34 != NULL) {
            v35 = v34->f0x10_32;
            if (v35 == 125 || v35 == 45) {
                v36 = ((uint32_t (*)(FD_ANYARGS))VCALL(v34, 47))(v34, v33, 0);
                if (v36 != 207) {
                    if (v36 != 398) {
                        if (v36 != 402) {
                            v37 = (struct s_141188990_0 *)sub_144f013e0(a2->f0x9c_32);
                            if (v37 != NULL) {
                                *(uint8_t *)local_85 = 0;
                                sub_142cf5010(v37, this, local_85);
                                *(uint32_u *)&local_85[1] = 440;
                            }
                        }
                    }
                }
            }
        }
    }
L_b15:
    if (v5 == 0) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return *(uint32_u *)&local_85[1];
    }
    v38 = (struct s_141289ca0_0 *)sub_144f20050(a2->f0x9c_32);
    if (v38 == NULL) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return *(uint32_u *)&local_85[1];
    }
    v39 = *(uint32_u *)v4;
    if ((uint8_t)sub_141289890(v39) != 0) {
        v40 = sub_141289960(v39);
        *(ptr_u *)&local_85[21] = a2;
        v41 = sub_141289920(v39);
        v42 = sub_1412899a0(v39);
        v43 = sub_1412898e0(v39);
        a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_85[21]));
        sub_141289ca0(v38, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_85[13])), (uint32_t)v40, (uint8_t)v41, (uint8_t)v42, (uint8_t)v43);
        if ((uint8_t)sub_1412899e0(*(uint32_u *)v4) != 0) {
            v44 = *(ptr_u *)&local_85[13];
            local_68 = *(uint128_t *)(((char *)(v44)) + 112);
            sub_144dc3790(&local_68, local_58);
            sub_141289ac0(((struct s_144ffa120_0 *)(v38)), v44, local_58);
        }
    }
    if (*(uint8_t *)&local_85[5] != 0 && v19->f0x30_8 == 3) {
        if ((uint8_t)sub_141289a20(this->f0xc0_32, this->f0xc4_32) != 0) {
            sub_141289e10(v38, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_85[13])), v19);
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return *(uint32_u *)&local_85[1];
}

int8_t sub_141289890(uint32_t a1)
{
    if ((uint8_t)sub_1412898e0(a1) != 0) {
        return 1;
    }
    if ((uint8_t)sub_141289920(a1) == 0) {
        if ((uint8_t)sub_141289960(a1) == 0) {
            if ((uint8_t)sub_1412899a0(a1) == 0) {
                return sub_1412899e0(a1);
            }
        }
    }
    return 1;
}

int8_t sub_1412898e0(uint32_t a1)
{
    struct s_1412898e0_32 *v1;
    struct s_1412898e0_33 *v2;

    if (a1 != 0) {
        v1 = ((struct s_140005d90_32 *)(*(ptr_u *)&g_14abb6910));
        v2 = (struct s_1412898e0_33 *)sub_140132650(v1->f0x8_32, ((void *)(v1->f0x10_64)), a1);
        if (v2 != NULL) {
            return (v2->f0x2_8 & 2) >> 1;
        }
    }
    return 0;
}

int8_t sub_141289920(uint32_t a1)
{
    struct s_141289920_32 *v1;
    struct s_141289920_33 *v2;

    if (a1 != 0) {
        v1 = ((struct s_140005d90_32 *)(*(ptr_u *)&g_14abb6910));
        v2 = (struct s_141289920_33 *)sub_140132650(v1->f0x8_32, ((void *)(v1->f0x10_64)), a1);
        if (v2 != NULL) {
            return v2->f0x2_8 & 1;
        }
    }
    return 0;
}

int8_t sub_141289960(uint32_t a1)
{
    struct s_141289960_32 *v1;
    struct s_141289960_33 *v2;

    if (a1 != 0) {
        v1 = ((struct s_140005d90_32 *)(*(ptr_u *)&g_14abb6910));
        v2 = (struct s_141289960_33 *)sub_140132650(v1->f0x8_32, ((void *)(v1->f0x10_64)), a1);
        if (v2 != NULL) {
            return (v2->f0x2_8 & 4) >> 2;
        }
    }
    return 0;
}

int8_t sub_1412899a0(uint32_t a1)
{
    struct s_1412899a0_32 *v1;
    struct s_1412899a0_33 *v2;

    if (a1 != 0) {
        v1 = ((struct s_140005d90_32 *)(*(ptr_u *)&g_14abb6910));
        v2 = (struct s_1412899a0_33 *)sub_140132650(v1->f0x8_32, ((void *)(v1->f0x10_64)), a1);
        if (v2 != NULL) {
            return (v2->f0x2_8 & 8) >> 3;
        }
    }
    return 0;
}

int8_t sub_1412899e0(uint32_t a1)
{
    struct s_1412899e0_32 *v1;
    struct s_1412899e0_33 *v2;

    if (a1 != 0) {
        v1 = ((struct s_140005d90_32 *)(*(ptr_u *)&g_14abb6910));
        v2 = (struct s_1412899e0_33 *)sub_140132650(v1->f0x8_32, ((void *)(v1->f0x10_64)), a1);
        if (v2 != NULL) {
            return (v2->f0x2_8 & 0x10) >> 4;
        }
    }
    return 0;
}

int32_t sub_141289a20(uint32_t a1, uint32_t a2)
{
    struct s_141289a20_32 *v1;
    struct s_14193b150_0 *v2;

    if (a1 != 0) {
        v1 = ((struct s_140005d90_32 *)(*(ptr_u *)&g_14abb6910));
        v2 = (struct s_14193b150_0 *)sub_140132650(v1->f0x8_32, ((void *)(v1->f0x10_64)), a1);
        if (v2 != NULL) {
            return sub_14193b150(v2, a2);
        }
    }
    return 0;
}

int8_t sub_141289a60(struct class_14621d5c0 *a1, struct s_141289a60_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct class_146351ac8 *v3;
    uint8_t v5;

    v1 = a1->f0xc0_32;
    if (v1 == 5) {
        v2 = sub_144e72540(a2->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    } else if (v1 == 10) {
        v3 = ((struct class_146351ac8 *)(*(ptr_u *)&g_14abb6910));
        v4 = sub_142d01130(((struct s_140a85e10_34 *)(v3->f0xc0_64)), v3->f0xc8_16, a2->f0x9c_32);
        v5 = 1;
        if ((uint8_t)v4 != 0) {
            return v5;
        }
    }
    return 0;
}
