#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f1aa50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/control/control_14001bb90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140090ab0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3880.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d8fe0.h"
#include "americas/src/sub_story/game/audio/audio_1420cb240.h"
#include "americas/src/sub_story/game/audio/audio_1420cb2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144373620.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144f1b390.h"

uint64_t sub_144f1aa50(struct s_144f1aa50_0 *a1, uint32_t a2, struct s_144f1aa50_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = ((fn_t)a1->f0x50_64)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    if (a2 <= 9) {
        switch ((uint64_t)a2) {
        case 0:
            sub_144f1aa50(a1, 1, ((struct class_1465e61e0 *)(a3->f0x8_64)));
            break;
        case 1:
            *(ptr_u *)local_58 = a1;
            *(ptr_u *)&local_58[8] = (void *)sub_144f1b390;
            *(ptr_u *)&local_58[16] = (void *)sub_144375890;
            *(ptr_u *)&local_58[24] = (void *)sub_144375920;
            v2 = *(uint64_u *)(a3->f0x0_64 + 8);
            if (v2 != (uint64_t)class_1465eac40__vf1) {
                if (v2 != (uint64_t)class_1465eab90__vf1) {
                    v3 = (uint64_t)local_58;
                    ((fn_t)v2)(a3, v3);
                } else {
                    sub_144f1aa50(a1, 2, ((struct class_1465e61e0 *)(a3->f0x20_64)));
                    sub_144f1aa50(a1, 5, ((struct class_1465e61e0 *)(a3->f0x18_64)));
                }
            } else {
                sub_144f1aa50(a1, 3, ((struct class_1465e61e0 *)(a3->f0x20_64)));
                sub_144f1aa50(a1, 6, ((struct class_1465e61e0 *)(a3->f0x18_64)));
            }
            break;
        case 2:
            *(ptr_u *)local_b8 = a1;
            *(ptr_u *)&local_b8[8] = (void *)sub_144f1b390;
            *(ptr_u *)&local_b8[16] = (void *)sub_144375890;
            *(ptr_u *)&local_b8[24] = (void *)sub_144375920;
            v4 = *(uint64_u *)(a3->f0x0_64 + 16);
            if (__builtin_expect(!!(v4 != (uint64_t)class_1465e7310__vf2), 0)) {
                if (v4 != (uint64_t)class_1465e73a0__vf2) {
                    v5 = (uint64_t)local_b8;
                    ((fn_t)v4)(a3, v5);
                } else {
                    class_1465e73a0__vf2((struct class_1465e73a0 *)a3, ((struct s_140007b80_0 *)(local_b8)));
                }
            } else {
                class_1465e7310__vf2((struct class_1465e7310 *)a3, ((struct s_140007b80_0 *)(local_b8)));
            }
            break;
        case 3:
            *(ptr_u *)local_98 = a1;
            *(ptr_u *)&local_98[8] = (void *)sub_144f1b390;
            *(ptr_u *)&local_98[16] = (void *)sub_144375890;
            *(ptr_u *)&local_98[24] = (void *)sub_144375920;
            v6 = *(uint64_u *)(a3->f0x0_64 + 16);
            if (v6 != (uint64_t)class_1465e7510__vf2) {
                v7 = (uint64_t)local_98;
                ((fn_t)v6)(a3, v7);
            } else {
                class_1465e7510__vf2((struct class_1465e7510 *)a3, ((struct s_1420cb240_1 *)(local_98)));
            }
            break;
        case 4:
            *(ptr_u *)local_38 = a1;
            *(ptr_u *)&local_38[8] = (void *)sub_144f1b390;
            *(ptr_u *)&local_38[16] = (void *)sub_144375890;
            *(ptr_u *)&local_38[24] = (void *)sub_144375920;
            VCALL(a3, 2)(a3, local_38, sub_144375890);
            break;
        case 5:
            *(ptr_u *)local_f8 = a1;
            *(ptr_u *)&local_f8[8] = (void *)sub_144f1b390;
            *(ptr_u *)&local_f8[16] = (void *)sub_144375890;
            *(ptr_u *)&local_f8[24] = (void *)sub_144375920;
            v8 = *(uint64_u *)(a3->f0x0_64 + 16);
            if (v8 != (uint64_t)sub_144f1aec0) {
                if (v8 != (uint64_t)class_1465e69a0__vf2) {
                    if (v8 != (uint64_t)class_1465e76e0__vf2) {
                        v9 = (uint64_t)local_f8;
                        ((fn_t)v8)(a3, v9);
                    } else {
                        class_1465e76e0__vf2((struct class_1465e76e0 *)a3, local_f8);
                    }
                } else {
                    class_1465e69a0__vf2((struct class_1465e69a0 *)a3, ((struct s_1420cb240_1 *)(local_f8)));
                }
            } else {
                sub_144f1aec0(((struct s_144f1aec0_0 *)(a3)), ((struct s_1420cb240_1 *)(local_f8)));
            }
            break;
        case 6:
            *(ptr_u *)local_118 = a1;
            *(ptr_u *)&local_118[8] = (void *)sub_144f1b390;
            *(ptr_u *)&local_118[16] = (void *)sub_144375890;
            *(ptr_u *)&local_118[24] = (void *)sub_144375920;
            v10 = *(uint64_u *)(a3->f0x0_64 + 16);
            if (v10 != (uint64_t)sub_144f1aec0) {
                if (v10 != (uint64_t)class_1465ea5a0__vf2) {
                    if (v10 != (uint64_t)class_1465e61e0__vf2) {
                        v11 = (uint64_t)local_118;
                        ((fn_t)v10)(a3, v11);
                    } else {
                        class_1465e61e0__vf2((struct class_1465e61e0 *)a3, ((struct s_1420cb240_1 *)(local_118)));
                    }
                } else {
                    class_1465ea5a0__vf2((struct class_1465ea5a0 *)a3, ((struct s_140007b80_0 *)(local_118)));
                }
            } else {
                sub_144f1aec0(((struct s_144f1aec0_0 *)(a3)), ((struct s_1420cb240_1 *)(local_118)));
            }
            break;
        case 7:
            *(ptr_u *)local_d8 = a1;
            *(ptr_u *)&local_d8[8] = (void *)sub_144f1b390;
            *(ptr_u *)&local_d8[16] = (void *)sub_144375890;
            *(ptr_u *)&local_d8[24] = (void *)sub_144375920;
            v12 = *(uint64_u *)(a3->f0x0_64 + 16);
            if (v12 != (uint64_t)sub_144f1af00) {
                if (v12 != (uint64_t)class_1465ea650__vf2) {
                    v13 = (uint64_t)local_d8;
                    ((fn_t)v12)(a3, v13);
                } else {
                    class_1465ea650__vf2((struct class_1465ea650 *)a3, ((struct s_1420cb240_1 *)(local_d8)));
                }
            } else {
                sub_144f1af00(a3, ((struct s_1420cb240_1 *)(local_d8)));
            }
            break;
        case 8:
            *(ptr_u *)local_78 = a1;
            *(ptr_u *)&local_78[8] = (void *)sub_144f1b390;
            *(ptr_u *)&local_78[16] = (void *)sub_144375890;
            *(ptr_u *)&local_78[24] = (void *)sub_144375920;
            v14 = *(uint64_u *)(a3->f0x0_64 + 8);
            if (v14 != (uint64_t)sub_144e89130) {
                v15 = (uint64_t)local_78;
                ((fn_t)v14)(a3, v15);
            }
            break;
        case 9:
            sub_1400c3880(a3->f0x0_64, a1, ((fn_t)(sub_144f1b390)));
            break;
        default:
            __unreachable();
        }
    }
    v1 = a1->f0xb8_64;
    if (v1 != (uint64_t)sub_144e89130) {
        v1 = ((fn_t)v1)(((uint64_t)a1 + 119) & 0xfffffffffffffff0, a2, a3);
    }
    return v1;
}

uint64_t sub_144f1aec0(struct s_144f1aec0_0 *a1, struct s_144f1aec0_1 *a2)
{
    struct s_144f1aa50_2 *v1;
    struct s_144f1aa50_0 *v2;
    uint64_t v3;

    v1 = (struct s_144f1aa50_2 *)a1->f0x28_64;
    v2 = (struct s_144f1aa50_0 *)a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == NULL) {
        return ((fn_t)v3)(7, v1);
    }
    if (v3 != (uint64_t)sub_144f1b390) {
        return ((fn_t)v3)(v2, 7, v1);
    }
    return sub_144f1aa50(v2, 7, v1);
}

uint64_t sub_144f1af00(struct s_144f1af00_0 *a1, struct s_144f1af00_1 *a2)
{
    struct s_144f1af00_32 *v1;
    struct s_144f1aa50_2 *v2;
    struct s_144f1aa50_0 *v3;
    uint64_t v4;

    v1 = (struct s_144f1af00_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144f1aa50_2 *)v1->f0x28_64;
    v1 = (struct s_144f1af00_32 *)sub_144d9db40(v2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v3 = (struct s_144f1aa50_0 *)a2->f0x0_64;
    v4 = a2->f0x8_64;
    if (v3 == NULL) {
        return ((fn_t)v4)(8, v2);
    }
    if (v4 != (uint64_t)sub_144f1b390) {
        return ((fn_t)v4)(v3, 8, v2);
    }
    return sub_144f1aa50(v3, 8, v2);
}

uint64_t class_1465e76e0__vf2(struct class_1465e76e0 *self, void *a2)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a2;
    return ((struct class_1465e75f0 *)((struct class_1465e75f0 *)self))->vf2(local_28);
}

uint64_t class_1465e75f0::vf2(void *a2)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a2;
    return sub_144f1aec0(((struct s_144f1aec0_0 *)(this)), ((struct s_1420cb240_1 *)(local_28)));
}

uint64_t class_1465e7510__vf2(struct class_1465e7510 *self, struct s_144f1afc0_1 *a2)
{
    struct s_144f1aa50_2 *v1;
    struct s_144f1aa50_0 *v2;
    uint64_t v3;

    v1 = (struct s_144f1aa50_2 *)self->f0x18_64;
    v2 = (struct s_144f1aa50_0 *)a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == NULL) {
        return ((fn_t)v3)(6, v1);
    }
    if (v3 != (uint64_t)sub_144f1b390) {
        return ((fn_t)v3)(v2, 6, v1);
    }
    return sub_144f1aa50(v2, 6, v1);
}

uint64_t class_1465e61e0__vf2(struct class_1465e61e0 *self, struct s_144f1b000_1 *a2)
{
    uint64_t v1, v2, v3, v6;
    struct s_144f1aa50_2 *v4;
    struct s_144f1aa50_0 *v5;

    v1 = self->f0x20_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == 0) {
        ((fn_t)v3)(6, v1);
    } else if (v3 != (uint64_t)sub_144f1b390) {
        ((fn_t)v3)(v2, 6, v1);
    } else {
        sub_144f1aa50(((struct s_144f1aa50_0 *)(v2)), 6, ((struct class_1465e61e0 *)(v1)));
    }
    v4 = (struct s_144f1aa50_2 *)self->f0x28_64;
    v5 = (struct s_144f1aa50_0 *)a2->f0x0_64;
    v6 = a2->f0x8_64;
    if (v5 == NULL) {
        return ((fn_t)v6)(6, v4);
    }
    if (v6 != (uint64_t)sub_144f1b390) {
        return ((fn_t)v6)(v5, 6, v4);
    }
    return sub_144f1aa50(v5, 6, v4);
}

uint64_t class_1465ea650__vf2(struct class_1465ea650 *self, struct s_144f1b0a0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9;
    struct s_144f1aa50_2 *v7;
    struct s_144f1aa50_0 *v8;
    uint8_t local_38[32];

    *(v256_u *)local_38 = *(v256_u *)a2;
    sub_144f1af00(((struct class_1465e61e0 *)(self)), ((struct s_1420cb240_1 *)(local_38)));
    v1 = self->f0x30_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == 0) {
        ((fn_t)v3)(5, v1);
    } else if (v3 != (uint64_t)sub_144f1b390) {
        ((fn_t)v3)(v2, 5, v1);
    } else {
        sub_144f1aa50(((struct s_144f1aa50_0 *)(v2)), 5, ((struct class_1465e61e0 *)(v1)));
    }
    v4 = self->f0x38_64;
    v5 = a2->f0x0_64;
    v6 = a2->f0x8_64;
    if (v5 == 0) {
        ((fn_t)v6)(6, v4);
    } else if (v6 != (uint64_t)sub_144f1b390) {
        ((fn_t)v6)(v5, 6, v4);
    } else {
        sub_144f1aa50(((struct s_144f1aa50_0 *)(v5)), 6, ((struct class_1465e61e0 *)(v4)));
    }
    v7 = (struct s_144f1aa50_2 *)self->f0x40_64;
    v8 = (struct s_144f1aa50_0 *)a2->f0x0_64;
    v9 = a2->f0x8_64;
    if (v8 == NULL) {
        return ((fn_t)v9)(7, v7);
    }
    if (v9 != (uint64_t)sub_144f1b390) {
        return ((fn_t)v9)(v8, 7, v7);
    }
    return sub_144f1aa50(v8, 7, v7);
}

uint64_t class_1465e69a0__vf2(struct class_1465e69a0 *self, struct s_144f1b190_1 *a2)
{
    uint64_t v1, v2, v3, v6;
    struct s_144f1aa50_2 *v4;
    struct s_144f1aa50_0 *v5;

    v1 = self->f0x28_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == 0) {
        ((fn_t)v3)(5, v1);
    } else if (v3 != (uint64_t)sub_144f1b390) {
        ((fn_t)v3)(v2, 5, v1);
    } else {
        sub_144f1aa50(((struct s_144f1aa50_0 *)(v2)), 5, ((struct class_1465e61e0 *)(v1)));
    }
    v4 = (struct s_144f1aa50_2 *)self->f0x20_64;
    v5 = (struct s_144f1aa50_0 *)a2->f0x0_64;
    v6 = a2->f0x8_64;
    if (v5 == NULL) {
        return ((fn_t)v6)(5, v4);
    }
    if (v6 != (uint64_t)sub_144f1b390) {
        return ((fn_t)v6)(v5, 5, v4);
    }
    return sub_144f1aa50(v5, 5, v4);
}

void class_1465ea5a0__vf2(struct class_1465ea5a0 *self, struct s_144f1b230_1 *a2)
{
    uint32_t v1, v8;
    void *v2, *v9;
    uint64_t v3, v4, v5, v6, v7, v10, v11, v12, v13, v14;

    v1 = self->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)self->f0x28_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v2)) + v4);
            v6 = a2->f0x0_64;
            v7 = a2->f0x8_64;
            if (v6 == 0) {
                ((fn_t)v7)(6, v5);
            } else if (v7 != (uint64_t)sub_144f1b390) {
                ((fn_t)v7)(v6, 6, v5);
            } else {
                sub_144f1aa50(((struct s_144f1aa50_0 *)(v6)), 6, ((struct class_1465e61e0 *)(v5)));
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v8 = self->f0x3c_32;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)self->f0x40_64;
    v10 = (uint64_t)v8 << 3;
    v11 = 0;
    do {
        v12 = *(uint64_u *)(((char *)(v9)) + v11);
        v13 = a2->f0x0_64;
        v14 = a2->f0x8_64;
        if (v13 == 0) {
            ((fn_t)v14)(6, v12);
        } else if (v14 != (uint64_t)sub_144f1b390) {
            ((fn_t)v14)(v13, 6, v12);
        } else {
            sub_144f1aa50(((struct s_144f1aa50_0 *)(v13)), 6, ((struct class_1465e61e0 *)(v12)));
        }
        v11 = v11 + 8;
    } while (v10 != v11);
    return;
}

uint64_t class_1465e7310__vf2(struct class_1465e7310 *self, struct s_144f1b300_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    v1 = self->f0x18_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == 0) {
        v4 = ((fn_t)v3)(5, v1);
    } else if (v3 != (uint64_t)sub_144f1b390) {
        v4 = ((fn_t)v3)(v2, 5, v1);
    } else {
        v4 = sub_144f1aa50(((struct s_144f1aa50_0 *)(v2)), 5, ((struct class_1465e61e0 *)(v1)));
    }
    v5 = self->f0x20_64;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return v4;
    }
    v6 = a2->f0x0_64;
    v7 = a2->f0x8_64;
    if (__builtin_expect(!!(v6 == 0), 1)) {
        return ((fn_t)v7)(5, v5);
    }
    return ((fn_t)v7)(v6, 5, v5);
}
