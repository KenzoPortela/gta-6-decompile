#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ba60.h"
#include "americas/src/sub_story/game/network/network_14079e3b0.h"
#include "americas/src/sub_story/game/audio/audio_1407a9650.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6c450.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140c18ea0.h"
#include "americas/src/sub_story/game/peds/peds_141154fd0.h"
#include "americas/src/sub_story/game/audio/audio_14116f520.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/system/system_141467220.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/control/control_141611a90.h"
#include "americas/src/sub_story/game/physics/physics_1416c61d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141752570.h"
#include "americas/src/sub_story/game/network/network_141b2c990.h"
#include "americas/src/sub_story/game/network/network_141b61e50.h"
#include "americas/src/sub_story/game/scene/scene_1420564d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14205dd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"

void sub_1414ab300(uint32_t a1)
{
    struct s_1414ab320_0 *v1;

    v1 = (struct s_1414ab320_0 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1414ab320(v1); return;
    }
    return;
}

uint64_t sub_1414ab320(struct s_1414ab320_0 *a1)
{
    uint64_t rax;
    struct s_1414ab6f0_0 *v1;
    uint8_t v2;
    void *v3, *v4;
    struct class_14651e490 *v5;

    v1 = (struct s_1414ab6f0_0 *)a1->f0x898_64;
    v2 = (a1->f0x10_8 & 0x20) == 0;
    if (((v1 == NULL) | v2) == 0) {
        v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        sub_1414ab3c0(a1, 5, 0);
        sub_1414ab6f0(v1, ((struct s_1400016d0_33 *)(v3)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
        v4 = ((char *)(v3)) + 156;
        sub_1407a9710(((struct s_1400c69e0_33 *)(sub_144e59150(*(uint32_u *)v4))), 1, 0);
        sub_1414ab410(a1, 0);
        sub_1414ab490(a1, 0);
        v5 = (struct class_14651e490 *)sub_144f12500(*(uint32_u *)v4);
        if (v5 != NULL) {
            return ((struct class_14651e490 *)(v5))->vf35(255);
        }
    } else {
        v5 = (struct class_14651e490 *)((rax & 0xffffffffffffff00) | v2);
    }
    return (uint64_t)v5;
}

void sub_1414ab3c0(struct s_1414ab3c0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5;

    v1 = (uint64_t)a1 + ((uint64_t)((uint32_t)a2 >> 5) << 2) + 16;
    v2 = *(uint32_u *)v1;
    if ((uint8_t)((v2 >> ((uint32_t)a2 & 0x1f)) & 1) != a3) {
        v3 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        v4 = ~v3 & v2;
        v5 = (-(uint32_t)a3 & v3) | v4;
        *(uint32_u *)v1 = v5;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, a2, v5, v4); return;
        }
    }
    return;
}

void sub_1414ab410(struct s_1414ab410_0 *a1, struct s_14116f820_1 *a2)
{
    uint32_t v1;
    void *v2;

    if (a1->f0x898_64 != (uint64_t)a2) {
        v1 = a1->f0x10_32;
        if ((v1 >> 18) & 1) {
            a1->f0x10_32 = v1 & 0xfffbffff;
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 18);
            }
        }
    }
    v2 = ((char *)((void *)a1)) + 2192;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if (a1->f0x898_64 == (uint64_t)a2) {
            return;
        }
    }
    sub_14116f820(((struct s_140019720_0 *)(v2)), a2); return;
}

uint64_t sub_1414ab490(struct s_1414ab490_0 *a1, struct s_1414ab670_2 *a2)
{
    void *v1;
    uint32_t v2, v5, v8;
    uint8_t v3, v11;
    v256_t v4;
    uint64_t v6, v7, v9, v10, v13, v14;
    struct s_1414ab490_32 *v12;
    uint8_t local_88[88];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (a2 != NULL) {
    } else {
        a2 = (struct s_1414ab670_2 *)sub_144e58940(*(uint32_u *)(((char *)(v1)) + 156));
    }
    *(uint64_u *)&local_88[40] = 12;
    v2 = a1->f0x10_32;
    if (__builtin_expect(!!(((uint8_t)v2 & 0x20) == 0 || a1->f0x898_64 == 0), 1)) {
        v3 = (a1->f0x8e8_64 != 0) & (uint8_t)(v2 >> 11);
    } else {
        v3 = 1;
    }
    if (__builtin_expect(!!(a2 == NULL || v3 == 0), 1)) {
        v4 = *(v256_t *)&g_146167ce0;
        *(uint64_u *)&local_88[76] = 0xc19e85bfd9473bc1;
        *(v256_u *)&local_88[44] = v4;
        *(uint32_u *)&local_88[84] = 0xd46b389d;
        v5 = 10;
    } else if (a1->f0x588_64 != 0) {
        v6 = 0xba1416c600000001;
        *(uint64_u *)&local_88[44] = v6;
        v5 = 1;
    } else if (a1->f0x580_64 == 0) {
        v5 = 0;
    } else {
        v7 = 0x4f90520100000001;
        *(uint64_u *)&local_88[44] = v7;
        v5 = 1;
    }
    if ((a1->f0x565_8 & 2) == 0) {
        v8 = v5 + 2;
        v9 = (uint64_t)local_88 + ((uint64_t)v5 << 2);
        *(uint32_u *)(v9 + 48) = 0xe19bf23;
        *(uint32_u *)&local_88[44] = v8;
        *(uint32_u *)(v9 + 52) = 0xb34164f2;
        v5 = v8;
    }
    v10 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v1)));
    if (v10 == 0) {
        return sub_1414ab600(a1, a2);
    }
    v11 = *(uint8_t *)(v10 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v11 == 255) {
        return sub_1414ab600(a1, a2);
    }
    v12 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v10 + ((uint64_t)v11 << 3) + 16)));
    if (__builtin_expect(!!(v12 != NULL), 1)) {
        if (__builtin_expect(!!(v5 != 0), 1)) {
            v13 = v5 << 2;
            v14 = 0;
            do {
                sub_140a6c450(((struct s_1401ef860_0 *)(v12->f0x20_64)), *(uint32_u *)(local_88 + v14 + 48));
                v14 = v14 + 4;
            } while (v13 != v14);
        }
    }
    return sub_1414ab600(a1, a2);
}

uint64_t sub_1414ab600(struct s_1414ab600_0 *a1, struct s_1414ab670_2 *a2)
{
    uint64_t v1;
    uint8_t local_11;

    local_11 = 1;
    v1 = sub_1414ab670(a1->f0x8_64, a1->f0xab0_16, a2, &local_11);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        if (local_11 != 1) {
            v1 = sub_1414aba90(a1->f0x8_64);
        } else {
            v1 = sub_1416c7170(a2, 0);
        }
    }
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        return sub_1416c6db0(a2, 0);
    }
    return v1;
}

int8_t sub_1414ab670(uint64_t a1, uint16_t a2, struct s_1414ab670_2 *a3, void *a4)
{
    struct s_1414ab670_32 *v1;
    uint64_t v2, v6;
    int8_t v3;
    bool v4, v5;
    uint8_t v7;

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_1414ab670_32 *)sub_144eb3780(a3->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_145234970(a3, 0, 0)));
    if (v2 == 0) {
        return 1;
    }
    v3 = v1->f0x40_8;
    v4 = a2 != 0xffff;
    v5 = (uint16_t)v3 == a2;
    v6 = a1 & 0xfffffffffffffff0;
    v7 = v2 != v6;
    if (v2 == v6) {
        return v7;
    }
    if ((v4 & v5) != 0) {
        return v7;
    }
    *(uint8_t *)a4 = 0;
    return 1;
}

void sub_1414ab6f0(struct s_1414ab6f0_0 *a1, struct s_1414ab6f0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v8, v9, v14, v20, v23, v26, v29, v30;
    struct s_1414ab6f0_32 *v2;
    uint64_t v4, v7, v17, v21, v22, v24, v28, v32;
    bool v5, v27;
    uint8_t v6, v10, v16, v18, v19;
    struct s_1414ab6f0_34 *v11;
    void *v12;
    int32_t v13;
    struct s_1414ab6f0_35 *v15;
    struct s_1414ab6f0_36 *v25;
    struct class_14650f240 *v31;
    struct s_141154fd0_0 *v33;
    uint8_t local_81;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_70[12];
    uint8_t local_60[32];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1414ab6f0_32 *)sub_1400f7490(v1);
    if (v2 == NULL) {
        return;
    }
    local_81 = a3;
    v3 = *(uint32_u *)(((char *)(sub_144db6340(v1))) + 1696);
    v4 = sub_144dd7540(a2->f0x9c_32);
    v5 = v4 == 0;
    if (v5) {
        v6 = 0;
    } else {
        v6 = *(uint8_t *)(v4 + 16) >> 7;
    }
    local_78 = (uint64_t)&v2->f0x40_8;
    v7 = sub_1420564d0(((struct s_1420564d0_0 *)(((char *)((void *)v2)) + 64)), a2);
    v8 = v7;
    if (((uint8_t)v3 & 4) == 0) {
        v9 = (int8_t)v2->f0x40_8;
        local_7c = v9;
        if ((((uint32_t)v7 != v9) | (uint8_t)a4) == 0) {
            if ((uint8_t)sub_141467220(a1, a2, (uint32_t)v7, 0, 1) != 0) {
                v10 = *(uint8_t *)local_78;
                *(ptr_u *)local_60 = local_70;
                *(ptr_u *)&local_60[8] = (void *)sub_143838080;
                *(ptr_u *)local_70 = a1;
                *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                *(uint32_u *)&local_70[8] = v10 == 0;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
            }
        }
        v11 = (struct s_1414ab6f0_34 *)sub_14074ba60(a2->f0x9c_32);
        local_80 = v7;
        if (v11 == NULL) {
            v11 = (struct s_1414ab6f0_34 *)(uint64_t)v3;
        } else {
            v12 = ((char *)((void *)v11)) + 24;
            sub_140004b40(((struct s_140004b40_0 *)(v12)));
            v13 = v11->f0x48_32;
            sub_144d9dab0(((struct s_140004b40_0 *)(v12)));
            if (v13 < 1) {
                v8 = v13;
            } else {
                sub_141b2c990(a1, 0, v6 ^ 1);
                v8 = v13;
            }
        }
        v14 = a1->f0x9c_32;
        v15 = (struct s_1414ab6f0_35 *)sub_144eb34d0(v14);
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v16 = (v15->f0x10_8 & 8) >> 3;
        }
        v17 = sub_144ef6280(a2->f0x9c_32);
        if (v17 == 0) {
            v18 = 0;
        } else if ((*(uint8_t *)(v17 + 87) & 8) != 0) {
            v18 = 1;
        } else {
            v18 = (*(uint8_t *)(v17 + 227) & 8) >> 3;
        }
        if (v5) {
            v19 = 0;
        } else {
            v19 = (*(uint8_t *)(v4 + 2331) & 0x20) == 0;
        }
        v20 = local_7c;
        if ((v16 | v6) == 0) {
            v21 = sub_14525ef70(v14);
            if ((v19 & (uint8_t)v21) == 1) {
                v22 = (v21 & 0xffffffffffffff00) | a1->f0xfa_8;
                v23 = local_80;
                if (__builtin_expect(!!((uint8_t)(v22 - 12) >= 3), 0)) {
                    v24 = sub_1411f9eb0(((struct s_1404e0980_0 *)(local_78)), 1, 0, 0, 0);
                    if ((uint32_t)v24 == 0) {
                        if (v18 != 0) goto L_b29;
                        v25 = (struct s_1414ab6f0_36 *)sub_144f855e0(a1->f0x9c_32);
                        if (v25 != NULL && (int8_t)v25->f0x11_8 < 0) goto L_b29;
                        VCALL(a1, 133)(a1, a2);
                        goto L_b29;
                    }
                    v22 = (v24 & 0xffffffffffffff00) | a1->f0xfa_8;
                }
                if (v23 == v20 && (uint8_t)((uint8_t)v22 - 15) >= 253) {
                    VCALL(a1, 134)(a1);
                }
            }
        }
    L_b29:
        v26 = local_80;
        v27 = v26 != v20;
        if ((v27 | v6) == 0) {
            sub_140c18ea0(((struct s_14003d350_38 *)(a1)));
        }
        if (!v27 && !v5 && (a1->f0xfa_8 & 0xfe) == 10) {
            sub_1438380c0(a1, a2, 0, 0, 0, 0);
        }
        v28 = sub_1400825f0(a2);
        v29 = a1->f0x9c_32;
        if ((uint8_t)v28 != 0) {
            v30 = v29;
        } else if ((uint8_t)sub_14205dd70(v29) != 0) {
            v30 = v29;
        } else if ((uint32_t)sub_141611a90(a1) != -1) {
            v30 = v29;
        } else {
            sub_141b61e50(v29);
            v30 = a1->f0x9c_32;
        }
        v31 = (struct class_14650f240 *)sub_14066f0d0(v30);
        if (v31 == NULL) {
            v8 = v26;
        } else {
            ((struct class_14650f240 *)(v31))->vf35(255);
            v8 = v26;
        }
    }
    if ((v6 | ((int32_t)v8 < 0)) == 0) {
        v32 = ((uint64_t)(sub_14079e3b0(a1->f0x9c_32)));
        if (v32 != 0) {
            sub_141752570(((struct s_14048dba0_0 *)(v32 + 88)), v8);
        }
    }
    if (local_81 == 0) {
        v33 = (struct s_141154fd0_0 *)sub_144fa1860(a2->f0x9c_32);
        if (v33 != NULL) {
            sub_141154fd0(v33);
        }
        *(ptr_u *)local_60 = local_70;
        *(ptr_u *)local_70 = a2;
        *(ptr_u *)&local_60[8] = (void *)sub_143838140;
        *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
    }
    sub_141591a20(a2, a1, v8, 5, 0);
    return;
}

uint64_t sub_1414aba90(uint64_t a1)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)class_1462e6510__vf36((struct class_1462e6510 *)(a1 & 0xfffffffffffffff0));
    if (v1 != NULL) {
        v2 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14abc3b60 + 192);
        if (v2 != 255) {
            v1 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 16);
            if (v1 != NULL) {
                return sub_140a6c450(((struct s_1401ef860_0 *)(*(uint64_u *)(((char *)(v1)) + 32))), 0xe239396b);
            }
        }
    }
    return (uint64_t)v1;
}
