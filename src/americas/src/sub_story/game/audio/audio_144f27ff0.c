#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f27ff0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/network/network_142ba7920.h"
#include "americas/src/sub_story/game/animation/animation_142ba7960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/audio/audio_144eb7710.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

struct s_144f27ff0_16 *sub_144f27ff0(struct class_14633bc60 *a1)
{
    struct s_144f27ff0_32 *v1;
    struct s_144f27ff0_16 *v2;
    uint8_t local_59[1];
    uint64_t local_58;
    uint8_t local_50[32];
    uint8_t local_30[32];

    sub_144eb7710((void *)a1 + 80);
    v1 = (struct s_144f27ff0_32 *)sub_144db7840(a1->f0x8_64);
    *(ptr_u *)local_30 = &local_58;
    local_58 = (uint64_t)a1;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[8] = (void *)sub_142ba7920;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_144f28190(v1->f0x78_64, 3, local_30);
    sub_144f280c0(v1);
    sub_144db78b0(v1->f0x78_64, 3);
    *(ptr_u *)local_50 = local_59;
    *(ptr_u *)&local_50[8] = (void *)sub_142ba7960;
    *(ptr_u *)&local_50[16] = (void *)sub_140004380;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_144f280d0(v1, local_50);
    v2 = (struct s_144f27ff0_16 *)v1->f0x80_64;
    if (v2 != NULL) {
        v2->f0x580_16 = 0;
    }
    return v2;
}

void sub_144f280c0(void *a1)
{
    sub_144f28230(a1 + 32); return;
}

int32_t sub_144f280d0(struct s_144f280d0_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t local_38[32];

    *(v256_u *)local_38 = *(v256_u *)a2;
    v1 = sub_144f28190(a1->f0x78_64, 0, local_38);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    *(v256_u *)local_38 = *(v256_u *)a2;
    v1 = sub_144f28190(a1->f0x78_64, 1, local_38);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        *(v256_u *)local_38 = *(v256_u *)a2;
        v1 = sub_144f28190(a1->f0x78_64, 2, local_38);
        if ((uint8_t)v1 != 0) {
            *(v256_u *)local_38 = *(v256_u *)a2;
            v1 = sub_144f28190(a1->f0x78_64, 3, local_38);
            if ((uint8_t)v1 != 0) {
                *(v256_u *)local_38 = *(v256_u *)a2;
                v1 = sub_144f28190(a1->f0x78_64, 4, local_38);
            }
        }
    }
    return v1;
}

int32_t sub_144f28190(void *a1, uint8_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_28[32];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        *(v256_u *)local_28 = *(v256_u *)a3;
        v1 = sub_144f281c0(a1, a2, local_28);
    }
    return v1;
}

int32_t sub_144f281c0(void *a1, uint8_t a2, struct s_144f281c0_2 *a3)
{
    uint64_t rsi;
    uint32_t v1, v3;
    void *v2, *v4;
    uint64_t v5, v6, v7, v8, v9, v10;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = a1 + ((uint32_t)a2 << 4);
    v3 = *(uint32_u *)(v2 + 4);
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return v1;
    }
    v4 = *(ptr_u *)(v2 + 8);
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    for (;;) {
        v7 = *(uint64_u *)(v4 + v6);
        v8 = a3->f0x0_64;
        v9 = a3->f0x8_64;
        if (__builtin_expect(!!(v8 == 0), 0)) {
            v10 = ((fn_t)v9)(v7);
        } else {
            v10 = ((fn_t)v9)(v8, v7);
        }
        if (__builtin_expect(!!((uint8_t)v10 == 0), 1)) {
            v1 = 0;
            break;
        }
        v6 = v6 + 8;
        if (v5 == v6) break;
    }
    return v1;
}

void sub_144f28230(struct s_144f28230_0 *a1)
{
    uint32_t v1, v26;
    uint64_t v2, v3, v5, v7, v11, v13, v16, v19, v27, v31;
    int64_t v4, v28;
    struct s_144f28230_32 *v6;
    uint32_t v8, v9, v10, v14, v20, v22, v24, v25, v29, v32;
    void *v12, *v15, *v18, *v21, *v30, *v33;
    struct s_144f28230_34 *v17;
    struct s_144f28230_33 *v23;
    uint8_t local_140[8];
    uint64_t local_138;
    uint8_t local_130[256];

    sub_140004b40(a1);
    local_138 = (uint64_t)local_130;
    *(uint64_u *)local_140 = 32;
    v1 = a1->f0x24_32 - 1;
    if (v1 < 0) {
        v2 = (uint64_t)local_130;
        v3 = 0;
    } else {
        v4 = (uint64_t)(uint32_t)v1 + 1;
        for (;;) {
            v5 = v4 << 3;
            v6 = *(ptr_u *)(a1->f0x28_64 + v5 - 8);
            if (__builtin_expect(!!(v6->f0x10_32 == 1), 0)) {
                if ((uint8_t)sub_1450903f0(v6->f0x1c_32) != 0) {
                    v7 = sub_1450284c0(v6->f0x188_64);
                    if (__builtin_expect(!!(v7 != 0), 0)) {
                        v8 = *(uint32_u *)&local_140[4];
                        if (v8 == *(uint32_u *)local_140) {
                            v9 = (v8 > 1 ? v8 >> 1 : 1) + v8;
                            if (v9 < 33) {
                                v10 = v8;
                                v11 = (uint64_t)local_130;
                            } else {
                                v11 = sub_144d9c140(8, (uint64_t)v9 << 3);
                                v10 = *(uint32_u *)&local_140[4];
                            }
                            if (v10 != 0) {
                                memcpy(v11, local_138, (uint64_t)v10 << 3);
                            }
                            v12 = (void *)local_138;
                            if (((v12 == NULL) | ((void *)local_130 == v12)) == 0) {
                                sub_144d9c130(v12);
                            }
                            local_138 = v11;
                            *(uint32_u *)local_140 = v9;
                            v13 = *(uint32_u *)&local_140[4];
                        } else {
                            v13 = v8;
                            v11 = local_138;
                        }
                        *(uint32_u *)&local_140[4] = v13 + 1;
                        *(uint64_u *)(v11 + ((uint64_t)(uint32_t)v13 << 3)) = v7;
                    }
                }
                v14 = a1->f0x24_32;
                if (__builtin_expect(!!((uint32_t)v4 != v14), 0)) {
                    v15 = (void *)a1->f0x28_64;
                    v16 = (uint64_t)v15 + v5 - 8;
                    v17 = *(ptr_u *)v16;
                    v18 = v15 + ((uint64_t)(v14 - 1) << 3);
                    v19 = *(uint64_u *)v18;
                    *(uint64_u *)v16 = v19;
                    *(uint64_u *)v18 = 0;
                    if (v17 != NULL) {
                        v20 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                        if (v20 == 1) {
                            VCALL(v17, 0)(v17, 1, v19);
                        }
                    }
                }
                v21 = (void *)a1->f0x28_64;
                v22 = a1->f0x24_32 - 1;
                a1->f0x24_32 = v22;
                v23 = *(ptr_u *)(v21 + ((uint64_t)v22 << 3));
                if (v23 == NULL) goto continue_b4;
                v24 = atomic_add32((uint64_t)&v23->f0x10_32, 0xffffffff);
                if (v24 == 1) {
                    VCALL(v23, 0)(v23, 1);
                }
            } else {
                v6->f0x1a8_8 = 0;
            }
        continue_b4:
            if (v4 > 1) {
                v4 = v4 - 1;
            } else {
                break;
            }
        }
        v2 = local_138;
        v3 = *(uint32_u *)&local_140[4];
    }
    sub_144f28480(v2, v2 + (v3 << 3), v3);
    v25 = *(uint32_u *)&local_140[4];
    v26 = v25 - 1;
    if (v26 > 0) {
        v27 = v25;
        v28 = (uint64_t)(uint32_t)v26 + 1;
        v29 = v25;
        for (;;) {
            v30 = (void *)local_138;
            v31 = (uint64_t)v30 + (v28 << 3) - 8;
            if (*(uint64_u *)v31 == *(uint64_u *)(v30 + ((uint64_t)(uint32_t)(v27 - 2) << 3))) {
                if (v27 != v29) {
                    *(uint64_u *)v31 = *(uint64_u *)(v30 + ((uint64_t)(v29 - 1) << 3));
                    v29 = *(uint32_u *)&local_140[4];
                }
                v32 = v29 - 1;
                *(uint32_u *)&local_140[4] = v32;
                v29 = v32;
            }
            v27 = v27 - 1;
            v28 = v28 - 1;
            if (v28 < 2) break;
        }
    }
    *(uint32_u *)&local_140[4] = 0;
    v33 = (void *)local_138;
    if ((void *)local_130 != v33 && v33 != NULL) {
        sub_144d9c130(v33);
    }
    sub_144d9dab0(a1);
    return;
}

void sub_144f28480(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v8, v9, v14, v15, v17, v23, v25, v29, v31;
    void *v2, *v3, *v4, *v12, *v22, *v26, *v28, *v30, *v32;
    int64_t v6, v7, v10, v11, v13, v16, v18, v19, v20, v21, v24;
    bool v27;
    uint8_t local_48[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_140095400(local_48, a1, a2);
                v3 = *(ptr_u *)local_48;
                v4 = *(ptr_u *)&local_48[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (__builtin_expect(!!((int64_t)((uint64_t)v3 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v4)), 0)) {
                    sub_144f28480(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_144f28480(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 256) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) - 1;
        v7 = v1 >> 4;
        v6 = v5 >> 1;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(uint64_u *)(a1 + (v7 << 3) - 8);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = a1 + (v11 << 4);
                    if (*(uint64_u *)(v12 + 16) < *(uint64_u *)(v12 + 8)) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v11 << 3)) = *(uint64_u *)(a1 + (v10 << 3));
                    v11 = v10;
                } while (v11 < v6);
            }
            if (((uint8_t)v1 & 8) == 0 && v10 == v6) {
                *(uint64_u *)(a1 + (v6 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                v10 = v5;
            }
            if (__builtin_expect(!!(v10 >= v7), 0)) {
                for (;;) {
                    v13 = (v10 - 1) >> 1;
                    v14 = *(uint64_u *)(a1 + (v13 << 3));
                    if (v14 >= v9) break;
                    *(uint64_u *)(a1 + (v10 << 3)) = v14;
                    if (v13 < v7) {
                        v10 = v13;
                        goto continue_b35;
                    }
                    v10 = v13;
                }
            }
        continue_b35:
            *(uint64_u *)(a1 + (v10 << 3)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = a2 - 8;
            v15 = *(uint64_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v16 = (uint64_t)a2 - (uint64_t)a1;
            v17 = v16 >> 3;
            v18 = v17 - 1;
            v19 = v18 >> 1;
            if (v19 < 1) {
                v20 = 0;
            } else {
                v21 = 0;
                do {
                    v22 = a1 + (v21 << 4);
                    if (*(uint64_u *)(v22 + 16) < *(uint64_u *)(v22 + 8)) {
                        v20 = (v21 << 1) + 1;
                    } else {
                        v20 = (v21 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v21 << 3)) = *(uint64_u *)(a1 + (v20 << 3));
                    v21 = v20;
                } while (v21 < v19);
            }
            if (((uint8_t)v16 & 8) == 0 && v20 == v19) {
                *(uint64_u *)(a1 + (v19 << 3)) = *(uint64_u *)(a1 + (v17 << 3) - 8);
                v20 = v18;
            }
            if (v20 < 1) goto continue_b54;
            for (;;) {
                v23 = v20 - 1;
                v24 = v23 >> 1;
                v25 = *(uint64_u *)(a1 + (v24 << 3));
                if (v25 >= v15) break;
                *(uint64_u *)(a1 + (v20 << 3)) = v25;
                if (v23 <= 1) {
                    v20 = 0;
                    break;
                }
                v20 = v24;
            }
        continue_b54:
            *(uint64_u *)(a1 + (v20 << 3)) = v15;
        } while (v16 > 8);
        return;
    }
L_b1:
    v26 = a1 + 8;
    v27 = a1 == a2;
    if (__builtin_expect(!!((a1 == a2 && v26 != a2) || v27 || v26 == a2), 0)) {
        return;
    }
    v28 = a1;
    do {
        v29 = *(uint64_u *)(v28 + 8);
        if (v29 < *(uint64_u *)a1) {
            sub_140301860(a1, v26, v28 + 16);
            v30 = a1;
        } else {
            v31 = *(uint64_u *)(v26 - 8);
            if (v29 >= v31) {
                v30 = v26;
                goto continue_b9;
            }
            v30 = v26;
            for (;;) {
                *(uint64_u *)v30 = v31;
                v31 = *(uint64_u *)(v30 - 16);
                v30 = v30 - 8;
                if (v29 >= v31) break;
            }
        }
    continue_b9:
        *(uint64_u *)v30 = v29;
        v32 = v26 + 8;
        v28 = v26;
        v26 = v32;
    } while (v26 != a2);
    return;
}
