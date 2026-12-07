#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f5baf0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/control/control_14001bb90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400c37e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3880.h"
#include "americas/src/sub_story/game/physics/physics_1400c38b0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3910.h"
#include "americas/src/sub_story/game/physics/physics_1400c3990.h"
#include "americas/src/sub_story/game/physics/physics_1400c3a00.h"
#include "americas/src/sub_story/game/physics/physics_1400c3a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/audio/audio_1420cb180.h"
#include "americas/src/sub_story/game/audio/audio_1420cb1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144373620.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144f1aa50.h"
#include "americas/src/sub_story/game/physics/physics_144f5bae0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

uint64_t sub_144f5baf0(struct s_144f5baf0_0 *a1, uint32_t a2, struct s_144f5baf0_2 *a3)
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
            sub_144f5baf0(a1, 1, a3->f0x8_64);
            break;
        case 1:
            *(ptr_u *)local_58 = a1;
            *(ptr_u *)&local_58[8] = (void *)sub_144f5bae0;
            *(ptr_u *)&local_58[16] = (void *)sub_144375890;
            *(ptr_u *)&local_58[24] = (void *)sub_144375920;
            v2 = *(uint64_u *)a3->f0x0_64;
            if (v2 != (uint64_t)class_1465eab90__vf0) {
                if (v2 != (uint64_t)class_1465eac40__vf0) {
                    v3 = (uint64_t)local_58;
                    ((fn_t)v2)(a3, v3);
                } else {
                    sub_144f5baf0(a1, 3, a3->f0x20_64);
                    sub_144f5baf0(a1, 6, a3->f0x18_64);
                }
            } else {
                sub_144f5baf0(a1, 2, a3->f0x20_64);
                sub_144f5baf0(a1, 5, a3->f0x18_64);
            }
            break;
        case 2:
            *(ptr_u *)local_98 = a1;
            *(ptr_u *)&local_98[8] = (void *)sub_144f5bae0;
            *(ptr_u *)&local_98[16] = (void *)sub_144375890;
            *(ptr_u *)&local_98[24] = (void *)sub_144375920;
            v4 = *(uint64_u *)(a3->f0x0_64 + 8);
            if (v4 != (uint64_t)class_1465e7310__vf1) {
                if (v4 != (uint64_t)class_1465e73a0__vf1) {
                    v5 = (uint64_t)local_98;
                    ((fn_t)v4)(a3, v5);
                } else {
                    class_1465e73a0__vf1((struct class_1465e73a0 *)a3, local_98);
                }
            } else {
                class_1465e7310__vf1((struct class_1465e7310 *)a3, local_98);
            }
            break;
        case 3:
            *(ptr_u *)local_b8 = a1;
            *(ptr_u *)&local_b8[8] = (void *)sub_144f5bae0;
            *(ptr_u *)&local_b8[16] = (void *)sub_144375890;
            *(ptr_u *)&local_b8[24] = (void *)sub_144375920;
            v6 = *(uint64_u *)(a3->f0x0_64 + 8);
            if (__builtin_expect(!!(v6 != (uint64_t)class_1465e7510__vf1), 1)) {
                if (v6 != (uint64_t)class_1465e7580__vf1) {
                    v7 = (uint64_t)local_b8;
                    ((fn_t)v6)(a3, v7);
                } else {
                    class_1465e7580__vf1((struct class_1465e7580 *)a3, local_b8);
                }
            } else {
                class_1465e7510__vf1((struct class_1465e7510 *)a3, local_b8);
            }
            break;
        case 4:
            *(ptr_u *)local_38 = a1;
            *(ptr_u *)&local_38[8] = (void *)sub_144f5bae0;
            *(ptr_u *)&local_38[16] = (void *)sub_144375890;
            *(ptr_u *)&local_38[24] = (void *)sub_144375920;
            VCALL(a3, 1)(a3, local_38, sub_144375890);
            break;
        case 5:
            *(ptr_u *)local_f8 = a1;
            *(ptr_u *)&local_f8[8] = (void *)sub_144f5bae0;
            *(ptr_u *)&local_f8[16] = (void *)sub_144375890;
            *(ptr_u *)&local_f8[24] = (void *)sub_144375920;
            v8 = *(uint64_u *)(a3->f0x0_64 + 8);
            if (v8 != (uint64_t)sub_144f5bfc0) {
                if (v8 == (uint64_t)sub_1400c3990) {
                    sub_1400c3990((struct class_1465e68c0 *)a3, local_f8);
                } else if (v8 != (uint64_t)class_1465e69a0__vf1) {
                    v9 = (uint64_t)local_f8;
                    ((fn_t)v8)(a3, v9);
                } else {
                    class_1465e69a0__vf1((struct class_1465e69a0 *)a3, local_f8);
                }
            } else {
                sub_144f5bfc0(a3, local_f8);
            }
            break;
        case 6:
            *(ptr_u *)local_118 = a1;
            *(ptr_u *)&local_118[8] = (void *)sub_144f5bae0;
            *(ptr_u *)&local_118[16] = (void *)sub_144375890;
            *(ptr_u *)&local_118[24] = (void *)sub_144375920;
            v10 = *(uint64_u *)(a3->f0x0_64 + 8);
            if (v10 != (uint64_t)sub_144f5bfc0) {
                if (v10 != (uint64_t)class_1465ea5a0__vf1) {
                    if (v10 != (uint64_t)class_1465e61e0__vf1) {
                        v11 = (uint64_t)local_118;
                        ((fn_t)v10)(a3, v11);
                    } else {
                        class_1465e61e0__vf1((struct class_1465e61e0 *)a3, local_118);
                    }
                } else {
                    class_1465ea5a0__vf1((struct class_1465ea5a0 *)a3, local_118);
                }
            } else {
                sub_144f5bfc0(a3, local_118);
            }
            break;
        case 7:
            *(ptr_u *)local_d8 = a1;
            *(ptr_u *)&local_d8[8] = (void *)sub_144f5bae0;
            *(ptr_u *)&local_d8[16] = (void *)sub_144375890;
            *(ptr_u *)&local_d8[24] = (void *)sub_144375920;
            v12 = *(uint64_u *)(a3->f0x0_64 + 8);
            if (v12 != (uint64_t)sub_144f5c000) {
                if (v12 != (uint64_t)class_1465ea650__vf1) {
                    v13 = (uint64_t)local_d8;
                    ((fn_t)v12)(a3, v13);
                } else {
                    class_1465ea650__vf1((struct class_1465ea650 *)a3, local_d8);
                }
            } else {
                sub_144f5c000(a3, local_d8);
            }
            break;
        case 8:
            *(ptr_u *)local_78 = a1;
            *(ptr_u *)&local_78[8] = (void *)sub_144f5bae0;
            *(ptr_u *)&local_78[16] = (void *)sub_144375890;
            *(ptr_u *)&local_78[24] = (void *)sub_144375920;
            v14 = *(uint64_u *)a3->f0x0_64;
            if (v14 != (uint64_t)sub_144e89130) {
                v15 = (uint64_t)local_78;
                ((fn_t)v14)(a3, v15);
            }
            break;
        case 9:
            sub_1400c3880(a3->f0x0_64, a1, sub_144f5bae0);
            break;
        default:
            __unreachable();
        }
    }
    v1 = a1->f0xb8_64;
    if (v1 != (uint64_t)sub_145955790) {
        v1 = ((fn_t)v1)(((uint64_t)a1 + 119) & 0xfffffffffffffff0, a2, a3);
    }
    return v1;
}

int8_t sub_144f5bf80(void *a1, uint32_t a2, struct s_144f5bf80_2 *a3)
{
    void *v1;

    if (a2 == 7 && a3->f0x28_32 != 0) {
        if ((uint8_t)sub_144d9db40(a3->f0x20_64) == 0) {
            v1 = *(ptr_u *)a1;
            *(uint8_t *)v1 = 0;
            return 1;
        }
    }
    return 0;
}

uint64_t sub_144f5bfc0(struct s_144f5bfc0_0 *a1, struct s_144f5bfc0_1 *a2)
{
    struct s_144f5baf0_2 *v1;
    struct s_144f5baf0_0 *v2;
    uint64_t v3;

    v1 = (struct s_144f5baf0_2 *)a1->f0x28_64;
    v2 = (struct s_144f5baf0_0 *)a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == NULL) {
        return ((fn_t)v3)(7, v1);
    }
    if (v3 != (uint64_t)sub_144f5bae0) {
        return ((fn_t)v3)(v2, 7, v1);
    }
    return sub_144f5baf0(v2, 7, v1);
}

uint64_t sub_144f5c000(struct s_144f5c000_0 *a1, struct s_144f5c000_1 *a2)
{
    struct s_144f5c000_32 *v1;
    struct s_144f5baf0_2 *v2;
    struct s_144f5baf0_0 *v3;
    uint64_t v4;

    v1 = (struct s_144f5c000_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144f5baf0_2 *)v1->f0x28_64;
    v1 = (struct s_144f5c000_32 *)sub_144d9db40(v2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v3 = (struct s_144f5baf0_0 *)a2->f0x0_64;
    v4 = a2->f0x8_64;
    if (v3 == NULL) {
        return ((fn_t)v4)(8, v2);
    }
    if (v4 != (uint64_t)sub_144f5bae0) {
        return ((fn_t)v4)(v3, 8, v2);
    }
    return sub_144f5baf0(v3, 8, v2);
}

uint64_t class_1465e7510__vf1(struct class_1465e7510 *self, struct s_144f5c080_1 *a2)
{
    struct s_144f5baf0_2 *v1;
    struct s_144f5baf0_0 *v2;
    uint64_t v3;

    v1 = (struct s_144f5baf0_2 *)self->f0x18_64;
    v2 = (struct s_144f5baf0_0 *)a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == NULL) {
        return ((fn_t)v3)(6, v1);
    }
    if (v3 != (uint64_t)sub_144f5bae0) {
        return ((fn_t)v3)(v2, 6, v1);
    }
    return sub_144f5baf0(v2, 6, v1);
}

uint64_t class_1465e7310__vf1(struct class_1465e7310 *self, struct s_144f5c0c0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    v1 = self->f0x18_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == 0) {
        v4 = ((fn_t)v3)(5, v1);
    } else if (v3 != (uint64_t)sub_144f5bae0) {
        v4 = ((fn_t)v3)(v2, 5, v1);
    } else {
        v4 = sub_144f5baf0(v2, 5, v1);
    }
    v5 = self->f0x20_64;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return v4;
    }
    v6 = a2->f0x0_64;
    v7 = a2->f0x8_64;
    if (v6 == 0) {
        return ((fn_t)v7)(5, v5);
    }
    return ((fn_t)v7)(v6, 5, v5);
}

uint64_t class_1465ea650__vf1(struct class_1465ea650 *self, struct s_144f5c150_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9;
    struct s_144f5baf0_2 *v7;
    struct s_144f5baf0_0 *v8;
    uint8_t local_38[32];

    *(v256_u *)local_38 = *(v256_u *)a2;
    sub_144f5c000(self, local_38);
    v1 = self->f0x30_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == 0) {
        ((fn_t)v3)(5, v1);
    } else if (v3 != (uint64_t)sub_144f5bae0) {
        ((fn_t)v3)(v2, 5, v1);
    } else {
        sub_144f5baf0(v2, 5, v1);
    }
    v4 = self->f0x38_64;
    v5 = a2->f0x0_64;
    v6 = a2->f0x8_64;
    if (v5 == 0) {
        ((fn_t)v6)(6, v4);
    } else if (v6 != (uint64_t)sub_144f5bae0) {
        ((fn_t)v6)(v5, 6, v4);
    } else {
        sub_144f5baf0(v5, 6, v4);
    }
    v7 = (struct s_144f5baf0_2 *)self->f0x40_64;
    v8 = (struct s_144f5baf0_0 *)a2->f0x0_64;
    v9 = a2->f0x8_64;
    if (v8 == NULL) {
        return ((fn_t)v9)(7, v7);
    }
    if (v9 != (uint64_t)sub_144f5bae0) {
        return ((fn_t)v9)(v8, 7, v7);
    }
    return sub_144f5baf0(v8, 7, v7);
}
