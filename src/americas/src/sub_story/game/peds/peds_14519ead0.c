#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14519ead0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400702f0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/peds/peds_1402d69e0.h"
#include "americas/src/sub_story/game/peds/peds_1402d69f0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a00.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a10.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/peds/peds_1408e1390.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb1210.h"
#include "americas/src/sub_story/game/camera/camera_143632ae0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0620.h"
#include "americas/src/sub_story/game/peds/peds_14519ef90.h"
#include "americas/src/sub_story/game/peds/peds_14519f070.h"
#include "americas/src/sub_story/game/renderer/renderer_145301db0.h"

int32_t sub_14519ead0(struct s_14519ead0_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_14519ead0_0 *v2, *v5, *v8;
    void *v6, *v9;
    uint8_t v7;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = a1;
        v1 = 0;
        for (;;) {
            v3 = *(uint64_u *)(v2->f0x0_64 + 416);
            if (__builtin_expect(!!(v3 != (uint64_t)sub_14519ebc0), 0)) {
                if (v3 != (uint64_t)sub_1402d6ad0) {
                    v4 = ((fn_t)v3)(v2);
                } else {
                    v4 = sub_1402d6ad0(v2);
                }
            } else {
                v4 = sub_14519ebc0(v2);
            }
            v5 = (struct s_14519ead0_0 *)v2->f0xe0_64;
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)v4);
            if (v5 == NULL) break;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x64156488)   == 0) break;
            v2 = v5;
        }
        if (v2 != a1) {
            do {
                v6 = (void *)v2->f0xf8_64;
                if (v6 != NULL) {
                    v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6));
                }
                v2 = (struct s_14519ead0_0 *)v2->f0x18_64;
                if (v2 == NULL) break;
                v7 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x64156488);
                if (v7 != 0) {
                    v8 = v2;
                } else {
                    v8 = NULL;
                }
            } while ((v7 & (v8 != a1)) != 0);
        }
        v9 = (void *)a1->f0xf8_64;
        if (v9 != NULL) {
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | ((uint8_t (*)(FD_ANYARGS))VCALL(v9, 6))(v9));
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_14519ebc0(struct s_14519ebc0_0 *a1)
{
    void *v1, *v13, *v26;
    struct s_14519ebc0_33 *v2, *v21;
    struct s_14519ebc0_37 *v3;
    uint64_t v4, v6, v8, v10, v14, v15, v17, v20, v22, v23, v27, v28;
    struct class_14647c950 *v5, *v7;
    struct s_14519ebc0_32 *v9;
    struct s_14519ebc0_34 *v11, *v24;
    uint32_t v12, v19, v25, v30;
    struct s_14519ebc0_35 *v16;
    struct class_14647c950 *v18;
    struct s_14519ebc0_36 *v29;
    uint64_t local_50;

    sub_14519ef90(a1);
    v1 = (void *)a1 + 208;
    if (__builtin_expect(!!(a1->f0xe0_64 == 0), 0)) {
        v2 = (struct s_14519ebc0_33 *)a1->f0xe8_64;
        if (v2 != NULL) {
            VCALL(v2, 24)(v2);
            v3 = (struct s_14519ebc0_37 *)sub_141bb1210(a1->f0x20_64);
            v4 = VCALL(v2, 27)(v2);
            v5 = (struct class_14647c950 *)a1->f0x110_64;
            v6 = (uint32_t)v4;
            if (__builtin_expect(!!(((v5 == NULL) | ((uint8_t)v4 ^ 1)) == 0), 1)) {
                if (((uint8_t (*)(FD_ANYARGS))v5->vt->vf6__purecall)(v5, v3->f0x20_64)   != 0) {
                    v7 = (struct class_14647c950 *)a1->f0x110_64;
                    v8 = v7->vt->vf4(v7, v3->f0x20_64);
                    if (v8 == v2->f0x8_64) {
                        return (v6 & 0xffffffffffffff00) | 1;
                    }
                }
            }
            sub_14519eed0(v1, 0);
            if (a1->f0xe8_64 != 0) {
                return v6;
            }
            VCALL(a1, 55)(a1);
            return (v6 & 0xffffffffffffff00) | 1;
        }
    }
    v9 = (struct s_14519ebc0_32 *)a1->f0x108_64;
    v10 = *(uint64_u *)(v9->f0x0_64 + 32);
    if (v10 != (uint64_t)class_14647c890__vf4) {
        if (__builtin_expect(!!(v10 != (uint64_t)class_1464807a0__vf4), 0)) {
            ((fn_t)v10)(v9, &local_50);
        } else {
            class_1464807a0__vf4((struct class_1464807a0 *)v9, &local_50);
        }
    } else {
        class_14647c890__vf4((struct class_14647c890 *)v9, &local_50);
    }
    if (local_50 != 0) {
        if ((uint8_t)sub_1408e14b0(a1, &local_50) != 0) {
            sub_1402d69f0(a1->f0xe0_64);
        }
        sub_1402d6a00(a1->f0xe8_64);
        v11 = (struct s_14519ebc0_34 *)a1->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (v12 == 0) goto continue_b21;
            v13 = (void *)v11->f0x10_64;
            v14 = (uint64_t)v12 << 3;
            v15 = 0;
            do {
                v16 = *(ptr_u *)(v13 + v15);
                if (v16 == NULL) goto continue_b20;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 0x24e7293a)   != 0) {
                    v17 = v16->f0x20_64;
                    goto break_b19;
                }
            continue_b20:
                v15 = v15 + 8;
            } while (v14 != v15);
        continue_b21:
            v11 = (struct s_14519ebc0_34 *)v11->f0x28_64;
            if (v11 == NULL) {
                v17 = 0;
                break;
            }
        }
    break_b19:
        v18 = (struct class_14647c950 *)local_50;
        v19 = ((uint8_t (*)(FD_ANYARGS))v18->vt->vf9)(v18, v17);
    } else {
        sub_14519eed0(v1, 0);
        v19 = 0;
    }
    v20 = sub_14519ee90(v1);
    v21 = (struct s_14519ebc0_33 *)a1->f0xe8_64;
    v6 = (uint8_t)v20 | v19;
    v22 = *(uint64_u *)(a1->f0x0_64 + 272);
    if (__builtin_expect(!!(v22 != (uint64_t)sub_14519ee70), 0)) {
        v23 = ((fn_t)v22)(a1);
    } else {
        v23 = sub_14519ee70(a1);
    }
    if ((uint8_t)v23 == 0) {
        return v6;
    }
    if (v21 != NULL) {
        if ((uint8_t)sub_14519f070(v21) != 0) {
            return v6;
        }
    }
    v24 = (struct s_14519ebc0_34 *)a1->f0x20_64;
    for (;;) {
        v25 = v24->f0xc_32;
        if (v25 != 0) {
            v26 = (void *)v24->f0x10_64;
            v27 = (uint64_t)v25 << 3;
            v28 = 0;
            do {
                v29 = *(ptr_u *)(v26 + v28);
                if (v29 == NULL) goto continue_b30;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 0))(v29, 0x645ca269)   == 0) goto continue_b30;
                v30 = v29->f0x20_32;
                if (v30 == 2) {
                    return v6;
                }
                if ((uint8_t)sub_144ed0620(v29, 2) != 0) {
                    v6 = (uint32_t)sub_1408e5470(v1, a1, 0);
                }
                sub_144ed0620(v29, v30);
                return v6;
            continue_b30:
                v28 = v28 + 8;
            } while (v27 != v28);
        }
        v24 = (struct s_14519ebc0_34 *)v24->f0x28_64;
        if (v24 == NULL) {
            return v6;
        }
    }
}

uint64_t sub_14519ee70(struct s_14519ee70_0 *a1)
{
    uint64_t rax;

    if (__builtin_expect(!!(a1->f0xa9_8 != 0), 0)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return sub_14519ef10((void *)a1 + 208);
}

int8_t sub_14519ee90(struct s_14519ee90_0 *a1)
{
    struct s_14519f070_0 *v1;
    uint64_t v2;

    v1 = (struct s_14519f070_0 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_14519f070(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        if ((uint8_t)sub_1402d7b70(a1) != 0) {
            sub_143632ae0(a1);
        }
    }
    return 0;
}

void sub_14519eed0(struct s_14519eed0_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((((uint8_t (*)(FD_ANYARGS))VCALL(v1, 28))(v1, a2)   ^ 1) | (uint8_t)a2) == 1) {
            sub_140828e10(a1); return;
        }
    }
    return;
}

uint64_t sub_14519ef10(struct s_14519ef10_0 *a1)
{
    void *v1;
    uint64_t v2, v4;
    struct s_14519ef10_32 *v3;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 34)(v1);
        if ((uint8_t)v2 != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    v3 = (struct s_14519ef10_32 *)a1->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint64_u *)(v3->f0x0_64 + 272);
    if (v4 == (uint64_t)class_1464801c0__vf34) {
        return (v4 & 0xffffffffffffff00) | v3->f0xa9_8;
    }
    if (v4 != (uint64_t)sub_14519ee70) {
        return ((fn_t)v4)(v3, sub_14519ee70);
    }
    return sub_14519ee70(v3);
}
