#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/peds/peds_1402169a0.h"
#include "americas/src/sub_story/game/peds/peds_1402d69f0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a00.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_1402d9e60.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_14080b2a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_14519ead0.h"
#include "americas/src/sub_story/game/peds/peds_14519fd90.h"

int32_t class_146480500::vf6()
{
    struct s_14519f120_32 *v1;
    uint32_t v2, v17, v20;
    void *v3;
    uint64_t v4, v5, v9, v13, v14, v16, v18, v19;
    struct s_14519f120_33 *v6;
    struct s_14519f120_34 *v7;
    struct s_14519f120_35 *v8;
    struct s_14519f120_36 *v10;
    uint16_t v11;
    struct s_14519f430_1 *v12;
    struct s_14519f120_37 *v15;
    struct s_14519f120_38 *v21;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = (struct s_14519f120_32 *)this->f0x10_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b29;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_14020cfc0_33 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b28;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x24e7293a)   == 0) goto continue_b28;
            v7 = (struct s_14519f120_34 *)v6->f0x20_64;
            v8 = (struct s_14519f120_35 *)sub_144f96a30(v7->f0x80_64);
            if (__builtin_expect(!!(v8 == NULL), 0)) {
                v9 = 0;
                return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
            }
            v10 = (struct s_14519f120_36 *)this->f0x18_64;
            v11 = v10->f0x30_16;
            if (v11 == 0) {
                v9 = 0;
            } else {
                v12 = (struct s_14519f430_1 *)v10->f0x28_64;
                v9 = 0;
                v13 = (uint64_t)v11 * 88;
                do {
                    if (__builtin_expect(!!((uint8_t)sub_14519f370(this->f0x2c_32, ((void *)(this->f0x30_64)), v12) == 0), 1)) {
                        v8->f0x10_64 = this->f0x8_64;
                        v8->f0x18_64 = 0;
                        v9 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | (uint8_t)sub_14519f430(this, v12, v7));
                    }
                    v12 = ((struct s_1402d71c0_1 *)(((char *)((void *)v12)) + 88));
                    v13 = v13 - 88;
                } while (v13 != 0);
            }
            if (this->f0x2c_32 != 0) {
                v14 = 0;
                for (;;) {
                    v15 = ((struct s_14020cfc0_34 *)(*(ptr_u *)(this->f0x30_64 + (v14 << 3))));
                    if (v15 != NULL) {
                        v8->f0x10_64 = this->f0x8_64;
                        v16 = v15->f0x10_64;
                        v8->f0x18_64 = v16;
                        v17 = this->f0x3c_32;
                        if (v17 != 0) {
                            v18 = 0;
                            v19 = 0;
                            v20 = v17;
                            do {
                                *(v256_u *)local_68 = *(v256_u *)(this->f0x40_64 + v18);
                                if (*(uint64_u *)local_68 != (uint64_t)v15) goto continue_b24;
                                v21 = ((struct s_14012e780_1 *)(*(ptr_u *)&local_68[24]));
                                if (v21->f0x50_8 != 1) goto continue_b24;
                                local_70 = (uint64_t)v15;
                                if ((uint8_t)sub_1402d6f60(v15, ((struct s_1402d6f60_1 *)(&local_68[8])), v7, v21) != 0) {
                                    sub_1402d69f0(((void *)(*(uint64_u *)(local_70 + 16))));
                                }
                                sub_1402d6a00(((void *)(*(uint64_u *)(local_70 + 24))));
                                sub_1402d6bc0(((struct s_1402d6bc0_0 *)(local_70)));
                                v20 = this->f0x3c_32;
                                v15 = (struct s_14519f120_37 *)local_70;
                            continue_b24:
                                v19 = v19 + 1;
                                v18 = v18 + 32;
                            } while (v19 < v20);
                            v16 = v15->f0x10_64;
                        }
                        if (v16 == 0) {
                            if (v15->f0x18_64 != 0) {
                                sub_1402d7120(v15);
                                sub_14519ee90(v15);
                                if (v15->f0x18_64 == 0) {
                                    sub_1402d9270(v15);
                                }
                            }
                        } else {
                            v9 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | (uint8_t)sub_14519faf0(this, v15, v7));
                        }
                    }
                    v14 = v14 + 1;
                    if (v14 >= this->f0x2c_32) break;
                }
            }
            this->f0x3c_32 = 0;
            sub_14519f660(((struct class_14647c8f0 *)(this->f0x20_64)), 0);
            return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
        continue_b28:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b29:
        v1 = (struct s_14519f120_32 *)v1->f0x28_64;
        if (v1 == NULL) {
            v9 = 0;
            return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
        }
    }
}

int8_t sub_14519f370(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4;
    struct s_14519f370_32 *v3;
    uint8_t v5;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = ((struct s_14519f370_32 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        if ((uint8_t)sub_14519f3f0(v3->f0x28_64, v3->f0x30_64, ((uint64_t)(a3))) == 0) goto continue_b3;
        v4 = sub_14519f400(((struct class_14633aab0 *)(v3->f0x98_64)), v3->f0xb0_8);
        v5 = 1;
        if ((uint8_t)v4 == 0) {
            return v5;
        }
        if (v3->f0x10_64 != 0) {
            return v5;
        }
    continue_b3:
        v2 = v2 + 8;
    } while (v1 != v2);
    return 0;
}

int8_t sub_14519f3f0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    return (a2 == a3) | (a1 == a3);
}

int8_t sub_14519f400(struct s_14519f410_0 *a1, uint8_t a2)
{
    return sub_14519f410(a1, a2);
}

int8_t sub_14519f410(struct s_14519f410_0 *a1, uint8_t a2)
{
    uint8_t v1;

    if ((a2 & 1) != 0) {
        v1 = 1;
    } else if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = (a1->f0x22c_8 & 4) >> 2;
    }
    return v1;
}

int8_t sub_14519f430(struct class_146480500 *a1, struct s_14519f430_1 *a2, struct s_1402d73c0_2 *a3)
{
    struct s_14519f430_32 *v1;
    struct class_14647c8f0 *v2;
    uint64_t v3, v14;
    struct class_14647c950 *v4;
    uint32_t v5, v6, v11, v16;
    uint8_t v7, v9;
    void *v8, *v12, *v13, *v17, *v18;
    struct s_1402d6c80_0 *v10;
    struct s_14519f430_33 *v15;
    uint8_t local_59;
    uint8_t local_58[32];

    v1 = (struct s_14519f430_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    sub_14519f660(((struct class_14647c8f0 *)(a1->f0x20_64)), v1->f0x8_64);
    v2 = (struct class_14647c8f0 *)a1->f0x20_64;
    v3 = (uint64_t)v2->vt->vf4__purecall;
    if (v3 != (uint64_t)class_14647c8f0__vf4) {
        ((fn_t)v3)(v2, local_58);
    } else {
        class_14647c8f0__vf4(v2, ((struct s_14519f7c0_1 *)(local_58)));
    }
    v4 = ((struct class_14647c950 *)(*(ptr_u *)local_58));
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))v4->vt->vf9)(v4, a3)   != 0) {
        return 0;
    }
    local_59 = 0;
    v5 = (uint32_t)sub_1402d71c0(a1, a2, a3, &local_59);
    if (v5 == -1) {
        return 0;
    }
    v6 = a1->f0x2c_32;
    v7 = local_59;
    if (__builtin_expect(!!(v6 == a1->f0x28_32), 0)) {
        if ((v7 & 1) == 0) {
            return 0;
        }
        v8 = (void *)(((uint64_t)v5 << 3) + a1->f0x30_64);
        v9 = 1;
    } else if ((v7 & 1) != 0) {
        v8 = (void *)(((uint64_t)v5 << 3) + a1->f0x30_64);
        v9 = 1;
    } else {
        v10 = (struct s_1402d6c80_0 *)sub_144f97130(216);
        if (__builtin_expect(!!(v10 == NULL), 0)) {
            v11 = v6;
            v10 = NULL;
        } else {
            sub_1402d6c80(v10, a1, a1->f0x18_64 + 8);
            v11 = a1->f0x2c_32;
        }
        v12 = (void *)a1->f0x30_64;
        v13 = ((char *)(v12)) + ((uint64_t)v11 << 3);
        if (__builtin_expect(!!(v11 != v5), 0)) {
            v8 = ((char *)(v12)) + ((uint64_t)v5 << 3);
            v14 = (uint64_t)v13 - (uint64_t)v8 - 8;
            *(uint64_u *)v13 = *(uint64_u *)(((char *)(v12)) + ((uint64_t)(v11 - 1) << 3));
            memmove(((char *)(v13)) - v14, v8, v14);
            a1->f0x2c_32 = a1->f0x2c_32 + 1;
            *(ptr_u *)v8 = v10;
        } else {
            a1->f0x2c_32 = v5 + 1;
            *(ptr_u *)v13 = v10;
            v8 = (void *)(a1->f0x30_64 + ((uint64_t)a1->f0x2c_32 << 3) - 8);
        }
        v9 = 0;
    }
    v15 = ((struct s_1402d6bc0_0 *)(*(ptr_u *)v8));
    if (a2->f0x50_8 == 0) {
        if ((uint8_t)sub_1402d6f60(((struct s_14020cfc0_34 *)(v15)), ((struct s_1402d6f60_1 *)(local_58)), a3, a2) != 0) {
            sub_1402d69f0(((void *)(v15->f0x10_64)));
        }
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v15->f0xd0_8 = 1;
        }
        sub_1402d6a00(((void *)(v15->f0x18_64)));
        sub_1402d6bc0(v15);
    }
    *(uint128_t *)&local_58[16] = *(uint128_u *)local_58;
    v16 = a1->f0x3c_32;
    v17 = (void *)a1->f0x40_64;
    a1->f0x3c_32 = v16 + 1;
    if (v17 != NULL) {
        v18 = ((char *)(v17)) + ((uint64_t)v16 << 5);
        *(ptr_u *)v18 = v15;
        *(uint128_u *)(((char *)(v18)) + 8) = *(uint128_t *)&local_58[16];
        *(ptr_u *)(((char *)(v18)) + 24) = a2;
    }
    return 1;
}

struct s_14519f7c0_1 *class_14647c8f0__vf4(struct class_14647c8f0 *self, struct s_14519f7c0_1 *a2)
{
    void *v1;

    v1 = (void *)self->f0x48_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint128_u *)a2 = 0;
    } else {
        sub_14519f7c0(self, a2, ((struct s_1400095e0_32 *)(*(uint64_u *)v1)));
    }
    return a2;
}

void *sub_14519f660(struct s_14519f660_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v10, *v13, *v17, *v20;
    uint32_t v2, v4, v5, v8, v9, v12, v14, v15, v16, v19, v21, v22, v23, v24, v27;
    uint128_t v6, v7, v11, v18;
    bool v25;
    uint64_t v26;

    if (a2 == 0) {
        v1 = NULL;
        a1->f0x48_64 = (uint64_t)v1;
        return v1;
    }
    v2 = a1->f0x38_32;
    if (v2 == 0) {
        v1 = NULL;
        a1->f0x48_64 = (uint64_t)v1;
        return v1;
    }
    v3 = (void *)a1->f0x40_64;
    v4 = v2 - 1;
    v5 = (uint32_t)a2 >> 7;
    v6 = (uint8_t)a2 & 0x7f;
    v7 = v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v8 = v5;
    for (;;) {
        v9 = v8 & v4;
        v10 = ((char *)(v3)) + (uint64_t)v9 * 784;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v7));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v13)) + v15 * 48) != a2) goto continue_14519f76a;
                if ((v15 | (v9 << 4)) == -1) {
                    v1 = NULL;
                    a1->f0x48_64 = (uint64_t)v1;
                    return v1;
                }
                for (;;) {
                    v16 = v5 & v4;
                    v17 = ((char *)(v3)) + (uint64_t)v16 * 784;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v7));
                    if (v19 != 0) {
                        v20 = ((char *)(v17)) + 16;
                        v21 = (uint16_t)v19;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint64_u *)(((char *)(v20)) + v22 * 48) == a2) {
                                v23 = v22 | (v16 << 4);
                                goto break_b11;
                            }
                            v24 = (v21 - 1) & v21;
                            v21 = v24;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                        v23 = 0xffffffff;
                        break;
                    }
                    v5 = v16 + 1;
                }
            break_b11:
                v25 = v23 == -1;
                if (v25) {
                    v26 = 0;
                } else {
                    v26 = (v23 & 0xf) * 48 + ((uint64_t)v3 + (uint64_t)(v23 >> 4) * 784) + 16;
                }
                if (v25) {
                    v1 = NULL;
                    a1->f0x48_64 = (uint64_t)v1;
                    return v1;
                }
                v1 = (void *)(v26 + 8);
                a1->f0x48_64 = (uint64_t)v1;
                return v1;
            continue_14519f76a:
                v27 = (v14 - 1) & v14;
                v14 = v27;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    v1 = NULL;
    a1->f0x48_64 = (uint64_t)v1;
    return v1;
}

void sub_14519f7c0(struct class_14647c8f0 *a1, struct s_14519f7c0_1 *a2, struct s_14519f7c0_2 *a3)
{
    struct s_14519f7c0_32 *v1, *v7, *v14, *v21;
    uint32_t v2, v8, v15, v20, v22, v27, v28, v33;
    void *v3, *v9, *v13, *v16, *v23, *v29, *v34;
    uint64_t v4, v5, v10, v11, v17, v18, v24, v25, v30, v31;
    struct s_14519f7c0_33 *v6;
    struct s_14519f7c0_34 *v12;
    struct s_14519f7c0_35 *v19;
    struct s_14519f7c0_36 *v26;
    struct class_14647c950 *v32;
    uint32_t local_5c;

    *(uint128_u *)a2 = 0;
    v1 = (struct s_14519f7c0_32 *)a1->f0x8_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b39;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_1402169a0_33 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b38;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x24e7293a)   == 0) goto continue_b38;
            v7 = (struct s_14519f7c0_32 *)a1->f0x8_64;
            for (;;) {
                v8 = v7->f0xc_32;
                if (v8 == 0) goto continue_b11;
                v9 = (void *)v7->f0x10_64;
                v10 = (uint64_t)v8 << 3;
                v11 = 0;
                for (;;) {
                    v12 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                    if (v12 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0xa89cbb7d)   != 0) break;
                    }
                    v11 = v11 + 8;
                    if (v10 == v11) goto continue_b11;
                }
            L_b13:
                v13 = ((char *)((void *)v6)) + 32;
                v14 = (struct s_14519f7c0_32 *)a1->f0x8_64;
                for (;;) {
                    v15 = v14->f0xc_32;
                    if (v15 != 0) {
                        v16 = (void *)v14->f0x10_64;
                        v17 = (uint64_t)v15 << 3;
                        v18 = 0;
                        do {
                            v19 = ((struct s_14003b570_1 *)(*(ptr_u *)(((char *)(v16)) + v18)));
                            if (v19 == NULL) goto continue_b18;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 0))(v19, 0x645ca269)   != 0) {
                                v20 = v19->f0x20_32;
                                goto break_b22;
                            }
                        continue_b18:
                            v18 = v18 + 8;
                        } while (v17 != v18);
                    }
                    v14 = (struct s_14519f7c0_32 *)v14->f0x28_64;
                    local_5c = 0;
                    if (__builtin_expect(!!(v14 == NULL), 1)) {
                        v20 = 0;
                        break;
                    }
                }
            break_b22:
                v21 = (struct s_14519f7c0_32 *)a1->f0x8_64;
                for (;;) {
                    v22 = v21->f0xc_32;
                    if (v22 != 0) {
                        v23 = (void *)v21->f0x10_64;
                        v24 = (uint64_t)v22 << 3;
                        v25 = 0;
                        do {
                            v26 = ((struct s_14003b570_1 *)(*(ptr_u *)(((char *)(v23)) + v25)));
                            if (v26 == NULL) goto continue_b27;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v26, 0))(v26, 0x40b0f13b)   != 0) {
                                v27 = v26->f0x20_32;
                                goto break_b31;
                            }
                        continue_b27:
                            v25 = v25 + 8;
                        } while (v24 != v25);
                    }
                    v21 = (struct s_14519f7c0_32 *)v21->f0x28_64;
                    if (v21 == NULL) {
                        v27 = 0;
                        break;
                    }
                }
            break_b31:
                v28 = a3->f0x4_32;
                if (v28 == 0) {
                    return;
                }
                v29 = (void *)a3->f0x8_64;
                v30 = (uint64_t)v28 << 5;
                v31 = 0;
                for (;;) {
                    v32 = ((struct class_14647c950 *)(*(ptr_u *)(((char *)(v29)) + v31 + 16)));
                    if (v32 == NULL) goto continue_b36;
                    v33 = (uint32_t)sub_14519fa20(((struct s_1400095e0_32 *)(a1->f0x10_64)), v32);
                    if (!((*(uint32_u *)(a1->f0x48_64 + ((uint64_t)(v33 >> 5) << 2) + 8) >> (v33 & 0x1f)) & 1)) goto continue_b36;
                    if ((uint8_t)sub_14519fa60(v32, ((struct s_1400704c0_1 *)(*(uint64_u *)v13)), v20, v27) == 0) goto continue_b36;
                    v34 = (void *)v32->vt->vf4(v32);
                    if (__builtin_expect(!!(v34 == NULL), 0)) {
                        if (((uint8_t (*)(FD_ANYARGS))v32->vt->vf9)(v32)   != 0) {
                            v34 = NULL;
                            break;
                        }
                    } else {
                        if (v12 == NULL) break;
                        if ((uint8_t)sub_14519fd90(((struct s_14519fd90_0 *)(v12)), v34) == 0) break;
                    }
                continue_b36:
                    v31 = v31 + 32;
                    if (v30 == v31) {
                        return;
                    }
                }
                a2->f0x0_64 = (uint64_t)v32;
                a2->f0x8_64 = (uint64_t)v34;
                return;
            continue_b11:
                v7 = (struct s_14519f7c0_32 *)v7->f0x28_64;
                if (v7 == NULL) {
                    v12 = NULL;
                    goto L_b13;
                }
            }
        continue_b38:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b39:
        v1 = (struct s_14519f7c0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return;
}

int32_t sub_14519fa20(struct s_14519fa20_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    while (*(uint64_u *)(((char *)(v2)) + (v3 << 3)) != (uint64_t)a2) {
        v3 = v3 + 1;
        if (__builtin_expect(!!(v1 == v3), 0)) {
            return 0xffffffff;
        }
    }
    return v3;
}

uint64_t sub_14519fa60(struct class_14647c950 *a1, struct s_144e6e530_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;

    if (__builtin_expect(!!(!((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(a3 >> 5) << 2) + 28) >> (a3 & 0x1f)) & 1) || (*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(a4 >> 5) << 2) + 32) >> (a4 & 0x1f)) & 1), 0)) {
        return 0;
    }
    v1 = (uint64_t)a1->vt->vf6__purecall;
    if (__builtin_expect(!!(v1 == (uint64_t)class_14647cc90__vf6), 1)) {
        return ((int8_t (*)(FD_ANYARGS))class_14647cc90__vf6)((struct class_14647cc90 *)a1, a2, 176);
    }
    if (v1 == (uint64_t)class_14647c950__vf6) {
        return ((int8_t (*)(FD_ANYARGS))class_14647c950__vf6)(a1, a2, 144);
    }
    return ((fn_t)v1)(a1, a2, class_14647c950__vf6);
}

int8_t class_14647cc90__vf6(struct class_14647cc90 *self, struct s_144e6e530_1 *a2)
{
    uint64_t rax;
    struct class_146600350 *v1;

    v1 = (struct class_146600350 *)self->f0x60_64;
    if (v1 != NULL) {
        rax = sub_14519fae0(v1, a2);
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_14519fae0(struct class_146600350 *a1, struct s_144e6e530_1 *a2)
{
    return sub_144e6e530(a1, a2);
}

int32_t sub_14519faf0(struct class_146480500 *a1, struct s_14519faf0_1 *a2, struct s_1402d73c0_2 *a3)
{
    struct s_14519faf0_33 *v1;
    struct class_14647c8f0 *v2;
    void *v3, *v8, *v14, *v16, *v17;
    uint32_t v4, v7, v12, v20;
    struct s_14519faf0_34 *v5;
    struct s_14519faf0_35 *v6;
    uint64_t v9, v10, v15, v18;
    struct s_14519faf0_36 *v11;
    struct s_1402d73c0_2 *v13;
    struct s_1402d6bf0_0 *v19;
    uint64_t local_68;
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = ((struct s_14020d1b0_33 *)(*(ptr_u *)(a2->f0x28_64 + 16)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    if (a2->f0x30_64 == 0 || (a2->f0xd0_8 & 1) == 0) {
        sub_14519f660(((struct class_14647c8f0 *)(a1->f0x20_64)), v1->f0x8_64);
        v2 = (struct class_14647c8f0 *)a1->f0x20_64;
        v2->vt->vf4__purecall(v2, local_50);
        if (__builtin_expect(!!(*(uint64_u *)local_50 != 0), 0)) {
            if ((uint8_t)sub_1402d6f60(a2, ((struct s_1402d6f60_1 *)(local_50)), a3, ((struct class_146480630 *)(a1->f0x18_64))->sub_1402d6c50(*(uint64_u *)&local_50[8])) != 0) {
                sub_1402d69f0(((void *)(a2->f0x10_64)));
            }
            v3 = *(ptr_u *)local_50;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 9))(v3, a3)   != 0) {
                v4 = 1;
            } else {
                sub_1402d6a00(((void *)(a2->f0x18_64)));
                sub_1402d6bc0(((struct s_1402d6bc0_0 *)(a2)));
                v4 = 0;
            }
        } else {
            v5 = (struct s_14519faf0_34 *)a2->f0x10_64;
            local_68 = (uint64_t)a3;
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                v4 = 0;
            } else {
                v6 = (struct s_14519faf0_35 *)a1->f0x10_64;
                for (;;) {
                    v7 = v6->f0xc_32;
                    if (v7 == 0) goto continue_b11;
                    v8 = (void *)v6->f0x10_64;
                    v9 = (uint64_t)v7 << 3;
                    v10 = 0;
                    do {
                        v11 = ((struct s_14020cfc0_32 *)(*(ptr_u *)(((char *)(v8)) + v10)));
                        if (v11 == NULL) goto continue_b10;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0xa89cbb7d)   == 0) goto continue_b10;
                        if (__builtin_expect(!!((uint8_t)sub_14519fd90(((struct s_14519fd90_0 *)(v11)), ((void *)(VCALL(v5, 16)(v5)))) == 0), 1)) {
                            if ((uint8_t)sub_14519fd90(((struct s_14519fd90_0 *)(v11)), ((void *)(v5->f0x8_64))) == 0) goto break_b15;
                        }
                        *(uint64_u *)&local_60[8] = 0;
                        v12 = v1->f0x2c_32;
                        if (__builtin_expect(!!(v12 == 0), 1)) {
                            v4 = 0;
                            goto L_b19;
                        }
                        v13 = (struct s_1402d73c0_2 *)local_68;
                        v14 = (void *)v1->f0x30_64;
                        v15 = (uint64_t)v12 << 5;
                        do {
                            v16 = ((char *)(v14)) + 16;
                            v17 = *(ptr_u *)v16;
                            if (v17 == NULL) goto continue_b32;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 9))(v17, v13)   == 0) goto continue_b32;
                            v18 = *(uint64_u *)v16;
                            *(uint64_u *)local_60 = v18;
                            if (v18 == 0) {
                                v4 = 0;
                                goto L_b19;
                            }
                            if ((uint8_t)sub_1402d6f60(a2, ((struct s_1402d6f60_1 *)(local_60)), v13, 0) == 0) {
                                v4 = 1;
                                goto L_b19;
                            }
                            sub_1402d69f0(((void *)(a2->f0x10_64)));
                            v4 = 1;
                            goto L_b19;
                        continue_b32:
                            v14 = ((char *)(v14)) + 32;
                            v15 = v15 - 32;
                        } while (v15 != 0);
                        v4 = 0;
                        goto L_b19;
                    continue_b10:
                        v10 = v10 + 8;
                    } while (v9 != v10);
                continue_b11:
                    v6 = (struct s_14519faf0_35 *)v6->f0x28_64;
                    if (v6 == NULL) break;
                }
            break_b15:
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x64156488)   == 0) {
                    v4 = 0;
                } else {
                    v19 = (struct s_1402d6bf0_0 *)a2->f0x98_64;
                    if (__builtin_expect(!!((uint8_t)sub_1402d6bf0(v19) != 0), 1)) {
                        if ((uint8_t)sub_14519f400(v19, a2->f0xb0_8) != 0) {
                            v4 = 0;
                            goto L_b19;
                        }
                    }
                    if ((uint8_t)sub_14519ead0(v5) != 0) {
                        if (VCALL(v5, 47)(v5)   != 0) {
                            v4 = 1;
                        } else {
                            sub_1402d6e20(((struct s_1402d6e20_0 *)(((char *)((void *)a2)) + 72)), v5, ((void *)(a2->f0x10_64)), 0);
                            v4 = 1;
                        }
                    } else {
                        v4 = 0;
                    }
                }
            }
        L_b19:
            sub_14519eed0(a2, 0);
        }
        v20 = (uint8_t)sub_14519ee90(a2) | v4;
        return v20;
    }
    sub_1402d9e60(a2, a3);
    return 0;
}
