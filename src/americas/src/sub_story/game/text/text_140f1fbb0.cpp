#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140f1fbb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/system/system_140488c80.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140612810.h"
#include "americas/src/sub_story/game/system/system_1408c6090.h"
#include "americas/src/sub_story/game/frontend/frontend_140976720.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/script/script_141b45cb0.h"
#include "americas/src/sub_story/game/system/system_141fcb5a0.h"
#include "americas/src/sub_story/game/animation/animation_142bc5440.h"
#include "americas/src/sub_story/game/animation/animation_142bc5b70.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/peds/peds_144c5ac90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

int32_t class_1467071a0::vf15(struct s_140f1fbb0_1 *a2)
{
    void *r15;
    uint64_t rbp;
    bool v1;
    uint32_t v2, v5, v7, v9, v20, v23, v25;
    uint64_t v3, v10, v11, v13, v14, v15, v17, v18, v24;
    void *v4;
    struct s_140976720_0 *v6;
    uint8_t v8, v12, v16, v19, v21;
    struct s_140f1fbb0_32 *v22;
    struct s_140f1fbb0_33 *v26;
    uint8_t local_78[48];
    uint64_t local_48;

    v1 = (uint8_t)sub_1402130c0(((struct s_1400554e0_0 *)(((char *)((void *)this)) + 2440))) == 0;
    if (__builtin_expect(!!(!v1), 0)) {
        if ((uint8_t)sub_1404e3730((__clobbered_rcx & 0xffffffffffffff00) | this->f0x98c_8) == 0) {
            sub_140f1ff90(((struct s_1400554e0_0 *)(((char *)((void *)this)) + 2440)), 0);
            *(uint128_t *)local_78 = 0;
            if (__builtin_expect(!!((uint8_t)sub_140f1ff30(this->f0x988_32, ((struct s_142bc5b70_0 *)(local_78))) != 0), 0)) {
                sub_145227d40(((struct class_1463cda20 *)(this->f0x48_64)), &local_48);
                v2 = *(uint32_u *)&local_78[4];
                *(ptr_u *)&local_78[32] = ((char *)((void *)this)) + 2480;
                if (__builtin_expect(!!(this->f0x9b0_32 >= v2), 0)) {
                    r15 = *(ptr_u *)&local_78[8];
                    if (v2 == 0) goto L_b15;
                } else {
                    sub_144c5b8f0(((struct s_144c5b8f0_0 *)(*(uint64_u *)&local_78[32])), v2);
                    r15 = *(ptr_u *)&local_78[8];
                }
                v3 = local_48;
                *(ptr_u *)&local_78[24] = ((char *)(r15)) + ((uint64_t)v2 << 2);
                *(uint64_u *)&local_78[40] = v3;
                v4 = r15;
                do {
                    v5 = *(uint32_u *)v4;
                    v6 = (struct s_140976720_0 *)sub_144c5ba20(((struct s_144c5b8f0_0 *)(*(uint64_u *)&local_78[32])));
                    sub_140a22250(v6, ((void *)(*(uint64_u *)&local_78[40])));
                    sub_140976720(v6, v5, 0, 7);
                    v4 = ((char *)(v4)) + 4;
                } while ((uint64_t)v4 != *(uint64_u *)&local_78[24]);
                rbp = v5;
            } else {
                r15 = *(ptr_u *)&local_78[8];
            }
        L_b15:
            if (r15 != NULL) {
                sub_144d9c130(((uint64_t)(r15)));
            }
        }
    }
    v7 = (rbp & 0xffffffffffffff00) | this->f0x98c_8;
    if ((uint8_t)sub_1404e3730(v7) == 0) {
        v8 = 0;
    } else {
        v8 = (uint8_t)sub_140f1ff00(this->f0x988_32, v7);
    }
    if (__builtin_expect(!!(this->f0x994_32 == 0), 1)) {
        v9 = ((uint64_t)r15 & 0xffffffffffffff00) | 1;
    } else {
        v10 = 0;
        v9 = ((uint64_t)r15 & 0xffffffffffffff00) | 1;
        do {
            *(uint8_t *)local_78 = 0;
            v11 = sub_140488c90(((struct s_140188290_0 *)(*(uint64_u *)(this->f0x998_64 + (v10 << 3)))), local_78, 0);
            v12 = *(uint8_t *)local_78;
            if (((~v12 | (uint8_t)v11) & 1) == 0) {
                return 5;
            }
            v9 = (((uint8_t)v11 | v12) & 1) == 0 ? 0 : (uint32_t)(uint8_t)v9;
            v10 = v10 + 1;
        } while (v10 < this->f0x994_32);
    }
    if (__builtin_expect(!!(this->f0x9b4_32 != 0), 0)) {
        v13 = 0;
        v14 = 0;
        for (;;) {
            *(uint8_t *)local_78 = 0;
            v15 = sub_140488cf0(((struct s_1402418d0_0 *)(this->f0x9b8_64 + v13)), local_78, 0);
            v16 = *(uint8_t *)local_78;
            if (((~v16 | (uint8_t)v15) & 1) == 0) {
                return 5;
            }
            v9 = (((uint8_t)v15 | v16) & 1) == 0 ? 0 : (uint32_t)(uint8_t)v9;
            v14 = v14 + 1;
            v13 = v13 + 40;
            if (v14 >= this->f0x9b4_32) break;
        }
    }
    if (__builtin_expect(!!(this->f0x9a4_32 != 0), 0)) {
        v17 = 0;
        do {
            *(uint8_t *)local_78 = 0;
            v18 = sub_140241810(((struct s_140188290_0 *)(*(uint64_u *)(this->f0x9a8_64 + (v17 << 3)))), local_78);
            v19 = *(uint8_t *)local_78;
            if (((~v19 | (uint8_t)v18) & 1) == 0) {
                return 5;
            }
            v20 = (((uint8_t)v18 | v19) & 1) == 0 ? 0 : (uint32_t)(uint8_t)v9;
            v17 = v17 + 1;
            v9 = v20;
        } while (v17 < this->f0x9a4_32);
        if (__builtin_expect(!!(((uint8_t)v20 & 1) == 0), 0)) {
            v21 = 0;
        } else {
            v22 = (struct s_140f1fbb0_32 *)a2->f0x8_64;
            v21 = 1;
            if (v22 == NULL || (v22->f0x158_8 & 1) == 0) {
                return v1 ? 2 : (v8 == 0 ? 2 : ((uint32_t)(uint8_t)~v21 & 1) << 1);
            }
            ((struct class_1463cd890 *)(this))->sub_143153fd0();
            v23 = this->f0x9a4_32;
            if (v23 == 0) {
                return v1 ? 2 : (v8 == 0 ? 2 : ((uint32_t)(uint8_t)~v21 & 1) << 1);
            }
            v24 = 1;
            v25 = v23;
            v21 = v20;
            do {
                v26 = ((struct s_140f1fbb0_33 *)(*(ptr_u *)(this->f0x9a8_64 + (v24 << 3) - 8)));
                if (*(uint8_t *)(v26->f0x8_64 + 16) == 0) {
                    v21 = (uint8_t)sub_141b45cb0(((struct s_140188290_0 *)(v26)));
                    v25 = this->f0x9a4_32;
                }
                if (v24 >= v25) {
                    return v1 ? 2 : (v8 == 0 ? 2 : ((uint32_t)(uint8_t)~v21 & 1) << 1);
                }
                v24 = v24 + 1;
            } while ((v21 & 1) != 0);
        }
    } else {
        v21 = v9;
    }
    return v1 ? 2 : (v8 == 0 ? 2 : ((uint32_t)(uint8_t)~v21 & 1) << 1);
}

int32_t sub_140f1ff00(uint32_t a1, uint32_t a2)
{
    if ((uint8_t)sub_1404e3730(a2) != 0) {
        if (a1 != 0) {
            return sub_140f1ff50(a1);
        }
    }
    return 0;
}

int32_t sub_140f1ff30(uint32_t a1, struct s_142bc5b70_0 *a2)
{
    if (a1 == 0) {
        return 0;
    }
    return sub_142bc5b70(a2, a1);
}

int32_t sub_140f1ff50(uint32_t a1)
{
    uint32_t v1;
    struct s_140f1ff50_32 *v2;
    struct s_140f1ff50_33 *v3;

    v1 = *(uint32_u *)&g_147bdf348;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140f1ff50_32 *)(*(ptr_u *)(*(uint64_u *)&g_147bdf340 + ((uint64_t)(a1 % v1) << 3))));
    for (; v2 != NULL; v2 = ((struct s_140f1ff50_32 *)(v2->f0x10_64))) {
        if (v2->f0x0_32 != a1) continue;
        v3 = (struct s_140f1ff50_33 *)v2->f0x8_64;
        if (v3->f0x4_32 == 0) break;
        return sub_1408c6090(((struct s_1408c6090_0 *)(v3)));
    }
    return 0;
}

void sub_140f1ff90(struct s_140f1ff90_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if ((a1->f0x4_8 & 2) == 0) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = sub_140f1ffc0(v1, a2);
            a1->f0x4_8 = (a1->f0x4_8 & 0xfd) | ((uint8_t)v2 << 1);
        }
    }
    return;
}

int8_t sub_140f1ffc0(uint32_t a1, uint32_t a2)
{
    struct s_140f1ffc0_32 *v1;
    uint32_t v2, v5, v6, v9, v11, v14, v16, v18, v25;
    struct s_140f1ffc0_33 *v3;
    uint64_t v4, v8, v13, v19, v21, v26, v29;
    struct s_140f1ffc0_34 *v7;
    void *v10, *v17, *v20, *v24;
    int32_t v12;
    uint8_t v15;
    struct s_140f1ffc0_35 *v22, *v23;
    struct s_140f1ffc0_36 *v27;
    struct s_140f1ffc0_37 *v28;
    uint32_t local_3c;

    local_3c = a1;
    v1 = (struct s_140f1ffc0_32 *)sub_140612810(&local_3c);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1 != NULL;
    }
    v2 = *(uint32_u *)&g_147bdf348;
    if (v2 != 0) {
        v3 = ((struct s_140f1ffc0_33 *)(*(ptr_u *)(*(uint64_u *)&g_147bdf340 + ((uint64_t)(a1 % v2) << 3))));
        for (; v3 != NULL; v3 = ((struct s_140f1ffc0_33 *)(v3->f0x10_64))) {
            if (v3->f0x0_32 == a1) {
                v4 = v3->f0x8_64 + 4;
                v5 = atomic_add32(v4, 1);
                return v1 != NULL;
            }
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bdf370)));
    v6 = *(uint32_u *)&g_147bdf348;
    if (v6 != 0) {
        v7 = ((struct s_140f1ffc0_34 *)(*(ptr_u *)(*(uint64_u *)&g_147bdf340 + ((uint64_t)(a1 % v6) << 3))));
        for (; v7 != NULL; v7 = ((struct s_140f1ffc0_34 *)(v7->f0x10_64))) {
            if (v7->f0x0_32 == a1) {
                v8 = v7->f0x8_64 + 4;
                v9 = atomic_add32(v8, 1);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bdf370)));
                return v1 != NULL;
            }
        }
    }
    v10 = (void *)sub_144f97130(104);
    sub_142bc5440(v10);
    sub_141fcb5a0(v1->f0x5c_32, v1->f0x60_64, v10, a2);
    v11 = *(uint32_u *)&g_147bdf348;
    if (v11 == 0) {
        v12 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_147bdf348 = v12;
        *(uint64_u *)&g_147bdf340 = sub_144f97130(v12 > -1 ? (uint64_t)(uint32_t)v12 << 3 : 0xffffffffffffffff);
        if (v12 != 0) {
            v13 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)&g_147bdf340 + (v13 << 3)) = 0;
                v13 = v13 + 1;
            } while ((uint32_t)v12 != v13);
        }
        *(uint8_t *)&g_147bdf360 = 1;
        v14 = v12;
        v15 = 0;
    } else {
        v14 = v11;
        v15 = *(uint8_t *)&g_147bdf360 == 0;
    }
    v16 = *(uint32_u *)&g_147bdf350 + 1;
    *(uint32_u *)&g_147bdf350 = v16;
    if (v16 != v14 || v15 != 0) {
        v17 = *(ptr_u *)&g_147bdf340;
    } else {
        v18 = (uint32_t)sub_1400f6200(v14);
        v19 = (uint64_t)v18 << 3;
        v17 = (void *)sub_144f97130((int32_t)v18 > -1 ? v19 : 0xffffffffffffffff);
        memset(v17, 0, v19);
        v20 = *(ptr_u *)&g_147bdf340;
        if (v14 != 0) {
            v21 = 0;
            do {
                v22 = ((struct s_140f1ffc0_35 *)(*(ptr_u *)(((char *)(v20)) + (v21 << 3))));
                while (v22 != NULL) {
                    v23 = (struct s_140f1ffc0_35 *)v22->f0x10_64;
                    v24 = ((char *)(v17)) + ((uint64_t)(v22->f0x0_32 % v18) << 3);
                    v22->f0x10_64 = *(uint64_u *)v24;
                    *(ptr_u *)v24 = v22;
                    v22 = v23;
                }
                v21 = v21 + 1;
            } while (v21 != v14);
        }
        *(uint32_u *)&g_147bdf348 = v18;
        if (v20 == NULL) {
            v25 = v18;
        } else {
            sub_144d9c130(((uint64_t)(v20)));
            v25 = *(uint32_u *)&g_147bdf348;
        }
        *(ptr_u *)&g_147bdf340 = v17;
        v14 = v25;
    }
    v26 = a1 % v14;
    v27 = ((struct s_140f1ffc0_36 *)(*(ptr_u *)&g_147bdf358));
    if (v27 == NULL) {
        v28 = NULL;
    } else {
        v28 = (struct s_140f1ffc0_37 *)v27->f0x10_64;
        if (v28 == NULL) {
            __trap("bp");
        }
        v29 = *(uint64_u *)(((char *)(v17)) + (v26 << 3));
        v27->f0x10_64 = v28->f0x0_64;
        v27->f0x8_32 = v27->f0x8_32 + 1;
        v28->f0x0_32 = a1;
        v28->f0x8_64 = (uint64_t)v10;
        v28->f0x10_64 = v29;
    }
    *(ptr_u *)(*(uint64_u *)&g_147bdf340 + (v26 << 3)) = v28;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bdf370)));
    return v1 != NULL;
}
