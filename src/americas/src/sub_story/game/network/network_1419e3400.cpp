#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419e3400.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/network/network_1419e3800.h"
#include "americas/src/sub_story/game/task/ai_1434f0420.h"
#include "americas/src/sub_story/game/task/ai_1434f0630.h"
#include "americas/src/sub_story/game/task/ai_1434f0810.h"
#include "americas/src/sub_story/game/task/ai_1434f0a30.h"
#include "americas/src/sub_story/game/task/ai_1434f0e00.h"
#include "americas/src/sub_story/game/task/ai_1434f0fc0.h"
#include "americas/src/sub_story/game/task/ai_1434f11c0.h"
#include "americas/src/sub_story/game/task/ai_1434f13b0.h"
#include "americas/src/sub_story/game/task/ai_1434f15e0.h"
#include "americas/src/sub_story/game/task/ai_1434f17d0.h"
#include "americas/src/sub_story/game/task/ai_1434f19d0.h"
#include "americas/src/sub_story/game/task/ai_1434f1be0.h"
#include "americas/src/sub_story/game/task/ai_1434f1df0.h"
#include "americas/src/sub_story/game/task/ai_1434f21c0.h"
#include "americas/src/sub_story/game/task/ai_1434f23d0.h"
#include "americas/src/sub_story/game/task/ai_1434f2510.h"
#include "americas/src/sub_story/game/task/ai_1434f27b0.h"
#include "americas/src/sub_story/game/task/ai_1434f29c0.h"
#include "americas/src/sub_story/game/task/ai_1434f2b90.h"
#include "americas/src/sub_story/game/task/ai_1434f2de0.h"
#include "americas/src/sub_story/game/frontend/frontend_145800c80.h"
#include "americas/src/sub_story/game/stats/stats_14589adb0.h"

uint64_t class_146414ec0::vf4()
{
    uint32_t v1, v8, v12;
    struct s_1419e3400_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    void *v10, *v13;
    struct s_1419e3400_33 *v11;

    v1 = this->f0x128_32;
    if (v1 == 2) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((struct class_146414ec0 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                ((struct class_146414ec0 *)((struct class_146414ec0 *)v11))->ctor(((struct s_1412617e0_1 *)(this->f0x148_64)));
                goto L_b8;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    v12 = v1 - 3;
    if (v12 > 43) {
        return 0;
    }
    switch ((uint64_t)v12) {
    case 0:
        v11 = (struct s_1419e3400_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(28);
        if (v11 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v11))->ctor_4(((struct s_140150c90_32 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 1:
        v11 = (struct s_1419e3400_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(28);
        if (v11 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v11))->ctor_2(((struct s_1411f3b50_1 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 2:
        v11 = (struct s_1419e3400_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(28);
        if (v11 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v11))->ctor_21(((struct s_145800d60_1 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 3: case 6: case 10: case 12: case 15: case 16: case 19: case 20: case 21: case 23: case 24: case 26: case 28: case 29: case 30: case 32: case 36: case 37: case 38: case 39: case 40: case 41:
        return 0;
    case 4:
        v11 = (struct s_1419e3400_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(28);
        if (v11 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v11))->ctor_5(((struct s_1418bdee0_2 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 5:
        v11 = (struct s_1419e3400_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(28);
        if (v11 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v11))->ctor_14(((struct s_141322550_2 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 7:
        v11 = (struct s_1419e3400_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(28);
        if (v11 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v11))->ctor_7(((struct s_1434f0fc0_1 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 8:
        v11 = (struct s_1419e3400_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(28);
        if (v11 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v11))->ctor_6(((struct s_140f21460_2 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 9:
        v11 = (struct s_1419e3400_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(28);
        if (v11 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v11))->ctor_22(((struct s_14589af30_1 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 11:
        v11 = (struct s_1419e3400_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(28);
        if (v11 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v11))->ctor_12(((struct s_1434f19d0_1 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 13:
        v11 = (struct s_1419e3400_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(28);
        if (v11 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v11))->ctor_13(((struct s_1434f1be0_1 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 14: case 22:
        v11 = (struct s_1419e3400_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(28);
        if (v11 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v11))->ctor_16(this->f0x128_32);
            goto L_b8;
        }
        break;
    case 17:
        v11 = (struct s_1419e3400_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(28);
        if (v11 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v11))->ctor_11(((struct s_1434f17d0_1 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 18:
        v11 = (struct s_1419e3400_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(28);
        if (v11 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v11))->ctor_3(((struct s_1419b07c0_1 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 25:
        v11 = (struct s_1419e3400_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(28);
        if (v11 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v11))->ctor_15(((struct s_1405e4a60_37 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 27:
        v11 = (struct s_1419e3400_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(28);
        if (v11 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v11))->ctor_19(((struct s_140445540_32 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 31:
        v11 = (struct s_1419e3400_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(28);
        if (v11 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v11))->ctor_8(((struct s_1434f11c0_1 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 33:
        v11 = (struct s_1419e3400_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(28);
        if (v11 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v11))->ctor_10(((struct s_140f21460_2 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 34:
        v11 = (struct s_1419e3400_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(28);
        if (v11 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v11))->ctor_18(((struct s_1434f27b0_1 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 35:
        v11 = (struct s_1419e3400_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(28);
        if (v11 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v11))->ctor_20(((struct s_1434f2b90_1 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 42:
        v11 = (struct s_1419e3400_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(28);
        if (v11 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v11))->ctor_9(((struct s_1434f13b0_1 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    case 43:
        v11 = (struct s_1419e3400_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(28);
        if (v11 != NULL) {
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v11))->ctor_17(((struct s_141263ce0_1 *)(this->f0x148_64)));
            goto L_b8;
        }
        break;
    default:
        __unreachable();
    }
    v11 = NULL;
L_b8:
    v13 = (void *)this->f0x1e8_64;
    if (v13 != NULL) {
        sub_1434f2de0(v11, ((struct class_1463ca1c0 *)(VCALL(v13, 4)(v13))));
    }
    v11->f0x1f4_8 = this->f0x1f4_8;
    v11->f0x1f0_32 = this->f0x1f0_32;
    return (uint64_t)v11;
}
