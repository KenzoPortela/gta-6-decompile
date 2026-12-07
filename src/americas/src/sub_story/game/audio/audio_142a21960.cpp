#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/physics/physics_14012c2f0.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/frontend/frontend_14105bdc0.h"
#include "americas/src/sub_story/game/audio/audio_141095b10.h"
#include "americas/src/sub_story/game/audio/audio_14127aaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/audio/audio_1416f8120.h"
#include "americas/src/sub_story/game/control/control_1417f2490.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/task/ai_1419d4990.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbac00.h"
#include "americas/src/sub_story/game/control/control_141fbd2a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bb9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/audio/audio_1422f5f10.h"
#include "americas/src/sub_story/game/audio/audio_1422f9850.h"
#include "americas/src/sub_story/game/audio/audio_1422fc110.h"
#include "americas/src/sub_story/game/audio/audio_14230a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14230a760.h"
#include "americas/src/sub_story/game/audio/audio_14230a980.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"
#include "americas/src/sub_story/game/audio/audio_142a21860.h"
#include "americas/src/sub_story/game/network/network_144064ab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/physics/physics_144fcd060.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145804bc0.h"

void sub_142a21960(uint64_t a1, struct s_142a21970_0 *a2)
{
    sub_142a21970(a2); return;
}

void sub_142a21970(struct s_142a21970_0 *a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = a1->f0x168_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x160_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (a1->f0x16a_16 != 0) {
        v6 = a1->f0x160_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    ((struct class_14630f060 *)((struct class_14630f060 *)a1))->dtor(); return;
}

uint64_t sub_142a219e0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14630f060 *)((struct class_14630f060 *)((uint64_t)a1 - 40)))->deleting_dtor(a2)));
}

int8_t class_146316940__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14105bdc0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146315380__vf0(((uint64_t)((struct class_146315380 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_146316940__vf1(uint64_t a1, void *a2)
{
    sub_14105bdc0(a2);
    return a2;
}

void *class_146315380__vf1(uint64_t a1, void *a2)
{
    sub_142a21a70(a2);
    return a2;
}

void sub_142a21a70(void *a1)
{
    *(uint32_u *)a1 = 0xe775fbe1;
    return;
}

int8_t class_146315380__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a21a70(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f3860(v1);
    }
    return 1;
}

int8_t class_146316980__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_141860ad0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146315380__vf0(((uint64_t)((struct class_146315380 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_146316980__vf1(uint64_t a1, void *a2)
{
    sub_141860ad0(a2);
    return a2;
}

uint64_t sub_142a21b10(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14630f060 *)((struct class_14630f060 *)((uint64_t)a1 - 32)))->deleting_dtor(a2)));
}

uint64_t sub_142a21b20(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14630f060 *)((struct class_14630f060 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

uint64_t sub_142a21b30(void *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    struct s_142a21b30_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t local_24;
    uint8_t local_20[6];

    v1 = (struct s_142a21b30_32 *)a6;
    v2 = a5;
    v3 = a7;
    *(uint32_u *)local_20 = v1->f0x0_32;
    *(uint8_t *)&local_20[4] = v1->f0x4_8;
    *(uint8_t *)&local_20[5] = v1->f0x5_8;
    local_24 = *(uint32_u *)a2;
    return sub_142a21ba0(((struct s_14050c330_0 *)(((char *)(a1)) - 24)), &local_24, a3, a4, v2, ((uint64_t)(local_20)), v3, 1);
}

uint64_t sub_142a21ba0(struct s_142a21ba0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    struct s_142a21ba0_32 *v1;
    void *v2, *v5, *v8;
    uint8_t v3, v7, v11, v14, v16, v17, v19;
    uint64_t v4, v9, v12;
    uint32_t v6, v15, v18;
    struct s_14127ac00_0 *v10;
    uint16_t v13, v20;
    uint8_t local_87;
    uint8_t local_86;
    uint8_t local_85;
    uint32_t local_84;
    uint8_t local_80[16];
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[6];
    uint8_t local_58[6];
    uint8_t local_50[6];
    uint8_t local_48[6];

    v1 = (struct s_142a21ba0_32 *)a6;
    v2 = (void *)a7;
    v3 = a5;
    *(uint32_u *)local_48 = v1->f0x0_32;
    *(uint8_t *)&local_48[4] = v1->f0x4_8;
    *(uint8_t *)&local_48[5] = v1->f0x5_8;
    local_64 = *(uint32_u *)a2;
    v4 = VCALL(a1, 43)(a1, &local_64, a3, a4, v3, local_48, v2);
    if (__builtin_expect(!!((uint32_t)v4 != 0), 0)) {
        return v4;
    }
    *(uint32_u *)local_50 = v1->f0x0_32;
    *(uint8_t *)&local_50[4] = v1->f0x4_8;
    *(uint8_t *)&local_50[5] = v1->f0x5_8;
    local_68 = *(uint32_u *)a2;
    v4 = sub_142a21df0(a1, &local_68, a3, a4, v3, ((uint64_t)(local_50)), ((uint64_t)(v2)));
    if ((uint32_t)v4 == 0) {
        v5 = (void *)sub_142a22190(((struct s_14012c310_32 *)(a1)), *(uint32_u *)a2);
        if (v5 == NULL) {
            return 0;
        }
        v6 = v1->f0x0_32;
        v7 = v1->f0x4_8;
        v8 = *(ptr_u *)v5;
        local_86 = v1->f0x5_8;
        local_84 = v6;
        local_87 = v7;
        *(uint64_u *)&local_80[8] = VTCALL(v8, 1)(v5, v7, v6);
        v9 = VCALL(v5, 2)(v5);
        local_85 = ((uint8_t (*)(FD_ANYARGS))VCALL(v5, 3))(v5);
        VCALL(v5, 4)(v5, local_80);
        v10 = ((struct s_14127ac00_0 *)(*(ptr_u *)&local_80[8]));
        if (v10 == NULL || v9 == 0) {
            v4 = 0;
        } else {
            v11 = local_85;
            v12 = (__clobbered_r8 & 0xffffffffffffff00) | v11;
            if (v11 == 255) {
                v4 = 0;
            } else if (v2 != NULL) {
                v13 = *(uint16_u *)&local_80[4];
                v14 = local_87;
                v15 = *(uint32_u *)local_80;
                v16 = local_86;
                *(uint32_u *)local_58 = local_84;
                *(uint8_t *)&local_58[4] = v14;
                *(uint8_t *)&local_58[5] = v16;
                *(uint32_u *)local_60 = v15;
                *(uint16_u *)&local_60[4] = v13;
                v4 = VCALL(v2, 3)(v2, v10, v9, (uint32_t)v12, local_60, a3, a4, v3, local_58);
            } else {
                v17 = local_87;
                v18 = *(uint32_u *)local_80;
                v19 = local_86;
                *(uint32_u *)local_58 = local_84;
                *(uint8_t *)&local_58[4] = v17;
                v20 = *(uint16_u *)&local_80[4];
                *(uint32_u *)local_60 = v18;
                *(uint8_t *)&local_58[5] = v19;
                *(uint16_u *)&local_60[4] = v20;
                v4 = sub_140592930(v10, v9, v12, ((struct s_140063cc0_0 *)(local_60)), a3, a4, v3, ((uint64_t)(local_58)));
            }
        }
    }
    if ((((uint32_t)v4 != 2) | a8) == 0) {
        local_6c = *(uint32_u *)a2;
        sub_142a221d0(a1, &local_6c);
        v4 = 2;
    }
    return v4;
}

int32_t sub_142a21df0(void *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    struct s_144fcd060_0 *v1;
    struct s_142a21df0_32 *v2, *v24;
    uint32_t v3, v11, v13, v14, v18, v27, v29, v33, v35, v36;
    struct s_142a21df0_33 *v4;
    void *v5, *v7;
    uint8_t v6, v15, v16, v19, v20, v23, v26, v30, v32, v37;
    uint64_t v8, v21, v22;
    struct s_142a21df0_34 *v9;
    uint16_t v10, v12, v38;
    struct s_142a21df0_38 *v17;
    struct s_142a21df0_39 *v25;
    struct s_142a21df0_36 *v28;
    struct s_142a21df0_37 *v31;
    struct s_142a21df0_35 *v34;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_130;
    uint8_t local_118[6];
    uint8_t local_110[6];
    uint8_t local_108[6];
    uint8_t local_100[6];
    uint8_t local_f8[6];
    uint8_t local_f0[6];
    uint8_t local_e8[6];
    uint8_t local_e0[6];
    uint8_t local_d8[6];
    uint8_t local_d0[6];
    uint8_t local_c8[6];
    uint8_t local_c0[6];

    v1 = (struct s_144fcd060_0 *)VCALL(a1, 2)(a1);
    v2 = (struct s_142a21df0_32 *)sub_140593230(v1, *(uint32_u *)a2);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = 0;
    } else {
        v4 = (struct s_142a21df0_33 *)v2->f0x8_64;
        v5 = (void *)a7;
        v6 = v4->f0x1c_8;
        *(uint32_u *)local_118 = 0;
        *(uint16_u *)&local_118[4] = 0xff01;
        sub_140592760(((struct s_140592760_0 *)(local_118)), v2);
        v7 = ((char *)(a1)) + v4->f0x10_64;
        v8 = VCALL(v2, 4)(v2);
        if (v5 != NULL) {
            v9 = (struct s_142a21df0_34 *)a6;
            v10 = *(uint16_u *)&local_118[4];
            v11 = *(uint32_u *)local_118;
            v12 = v9->f0x4_16;
            *(uint32_u *)local_c0 = v9->f0x0_32;
            *(uint32_u *)local_c8 = v11;
            *(uint16_u *)&local_c0[4] = v12;
            *(uint16_u *)&local_c8[4] = v10;
            v13 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 3))(v5, v7, v8, v6, local_c8, a3, a4, a5, local_c0);
            if (v13 != 0) {
                return v13;
            }
        }
        if (v6 > 40 || !(((uint64_t)0x3f60000ff >> ((uint64_t)v6 & 0x3f)) & 1)) {
            if (__builtin_expect(!!(v6 < 19), 0)) {
                if (__builtin_expect(!!(v6 != 14), 1)) {
                    if (v6 != 11) {
                        return 0;
                    }
                    v14 = *(uint32_u *)local_118;
                    v15 = *(uint8_t *)&local_118[4];
                    v16 = *(uint8_t *)&local_118[5];
                    *(uint32_u *)local_e0 = v14;
                    *(uint8_t *)&local_e0[4] = v15;
                    *(uint8_t *)&local_e0[5] = v16;
                    if (__builtin_expect(!!((uint8_t)sub_145804bc0(((struct s_1400554e0_0 *)(local_e0))) == 0), 0)) {
                        return 0;
                    }
                    v17 = (struct s_142a21df0_38 *)a6;
                    v18 = v17->f0x0_32;
                    *(uint32_u *)local_e8 = v18;
                    v19 = v17->f0x5_8;
                    *(uint8_t *)&local_e8[4] = v17->f0x4_8;
                    *(uint32_u *)local_f0 = v14;
                    *(uint8_t *)&local_f0[4] = v15;
                    *(uint8_t *)&local_f0[5] = v16;
                    local_130 = (uint64_t)local_e8;
                    local_140 = a4;
                    local_148 = a3;
                    *(uint8_t *)&local_e8[5] = v19;
                    v20 = a5;
                    v21 = (__clobbered_r8 & 0xffffffffffffff00) | 11;
                    v22 = (uint64_t)local_f0;
                    goto L_b9;
                }
                v23 = a5;
                v24 = *(uint8_t *)(v2->f0x8_64 + 28) != 14 ? NULL : v2;
                if (v23 > 40) {
                    return 0;
                }
                if (__builtin_expect(!!(v23 == 14 || ((uint32_t)((uint64_t)0x3f60000ff >> (v23 & 0x3f)) & 1) != 0), 0)) {
                    v25 = (struct s_142a21df0_39 *)a6;
                    *(uint32_u *)local_f8 = v25->f0x0_32;
                    *(uint32_u *)local_c0 = 0;
                    *(uint8_t *)&local_f8[4] = v25->f0x4_8;
                    v26 = v25->f0x5_8;
                    *(uint32_u *)local_100 = 0;
                    *(uint16_u *)&local_100[4] = 0xff00;
                    *(uint8_t *)&local_f8[5] = v26;
                    v27 = (uint32_t)sub_140592b10(local_c0, 4, ((uint64_t)local_f8 & 0xffffffffffffff00) | 5, ((struct s_140063cc0_0 *)(local_100)), a3, a4, v23, ((uint64_t)(local_f8)));
                    if (v27 != 2) {
                        return v27;
                    }
                    sub_144065280(((struct s_14004bc60_32 *)(v24->f0x8_64)), a1, (int64_t)*(int32_u *)local_c0);
                    return v27;
                }
                if (v23 != 11) {
                    return 0;
                }
                v28 = (struct s_142a21df0_36 *)a6;
                v29 = v28->f0x0_32;
                v30 = v28->f0x4_8;
                if ((uint8_t)sub_14127aaa0(v29, v30) == 0) {
                    return 0;
                }
                v31 = (struct s_142a21df0_37 *)a6;
                *(uint8_t *)local_c0 = 0;
                *(uint32_u *)local_108 = v29;
                *(uint8_t *)&local_108[4] = v30;
                v32 = v31->f0x5_8;
                *(uint32_u *)local_110 = 0;
                *(uint16_u *)&local_110[4] = 0xff01;
                *(uint8_t *)&local_108[5] = v32;
                v33 = (uint32_t)sub_140593650(((struct s_14127ac00_0 *)(local_c0)), 128, (__clobbered_r8 & 0xffffffffffffff00) | 11, ((struct s_140063cc0_0 *)(local_110)), a3, a4, 11, ((uint64_t)(local_108)));
                if (v33 != 2) {
                    return v33;
                }
                sub_144064ee0(v24, a1, local_c0);
                return v33;
            }
            if (v6 != 35 && v6 != 19) {
                return 0;
            }
        }
        v34 = (struct s_142a21df0_35 *)a6;
        v35 = *(uint32_u *)local_118;
        v36 = v34->f0x0_32;
        *(uint8_t *)&local_d0[4] = v34->f0x4_8;
        *(uint32_u *)local_d0 = v36;
        v38 = *(uint16_u *)&local_118[4];
        v37 = v34->f0x5_8;
        *(uint32_u *)local_d8 = v35;
        local_130 = (uint64_t)local_d0;
        local_140 = a4;
        local_148 = a3;
        *(uint8_t *)&local_d0[5] = v37;
        v20 = a5;
        *(uint16_u *)&local_d8[4] = v38;
        v21 = v6;
        v22 = (uint64_t)local_d8;
    L_b9:
        v3 = (uint32_t)sub_140592930(((struct s_14127ac00_0 *)(v7)), v8, v21, ((struct s_140063cc0_0 *)(v22)), local_148, local_140, v20, local_130);
    }
    return v3;
}

uint64_t sub_142a22190(struct s_142a22190_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t local_c;

    local_c = a2;
    v1 = sub_142a22280(a1, &local_c);
    return ((uint64_t)(sub_140300cf0(((void *)(a1->f0xb8_64)), a1->f0xc0_16, (uint32_t)v1)));
}

void sub_142a221d0(struct s_142a221d0_0 *a1, void *a2)
{
    struct s_144fcd060_0 *v1;
    uint32_t v2;
    struct s_142a221d0_32 *v3;
    uint8_t v4;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_144fcd060_0 *)VCALL(a1, 2)(a1);
    v2 = *(uint32_u *)a2;
    v3 = (struct s_142a221d0_32 *)sub_140593230(v1, v2);
    if (v3 == NULL) {
        if (sub_142a22190(((struct s_14012c310_32 *)(a1)), v2) != 0) {
            sub_14076c100(a1, 32); return;
        }
    } else {
        v4 = *(uint8_t *)(v3->f0x8_64 + 28);
        if (v4 > 40 || !(((uint64_t)0x3f60000ff >> ((uint64_t)v4 & 0x3f)) & 1)) {
            if (__builtin_expect(!!(v4 > 18), 1)) {
                if (v4 != 35 && v4 != 19) {
                    return;
                }
            } else {
                if (v4 == 11) {
                    local_18 = v2;
                    VCALL(a1, 45)(a1, &local_18);
                    return;
                }
                if (v4 != 14) {
                    return;
                }
            }
        }
        local_14 = v2;
        VCALL(a1, 44)(a1, &local_14);
    }
    return;
}

int32_t sub_142a22280(struct s_142a22280_0 *a1, void *a2)
{
    uint16_t v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1422f6020_0 *v4;
    uint32_t local_34;

    v1 = a1->f0xc0_16;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = 0;
        do {
            v4 = ((struct s_14017f470_34 *)(*(ptr_u *)(a1->f0xb8_64 + (v3 << 3))));
            if (v4 == NULL) {
                v2 = 0xffffffff;
            } else {
                sub_1422f6020(v4, &local_34);
                if (local_34 != *(uint32_u *)a2) {
                    v2 = 0xffffffff;
                } else {
                    v2 = v3;
                }
            }
            if (v2 != -1) {
                return v2;
            }
            v3 = v3 + 1;
        } while (v3 < v1);
    }
    return v2;
}

uint64_t sub_142a22300(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14630f060 *)((struct class_14630f060 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

uint64_t sub_142a22310(void *a1, void *a2, uint8_t a3)
{
    void *v1;
    uint64_t v2;
    uint32_t local_10;
    uint32_t local_c;

    v1 = ((char *)(a1)) - 16;
    if (__builtin_expect(!!(a3 <= 40), 1)) {
        if (((uint64_t)0x3f60000ff >> ((uint64_t)a3 & 0x3f)) & 1) goto L_b7;
    }
    if (__builtin_expect(!!(a3 > 18), 0)) {
        if (a3 == 35 || a3 == 19) goto L_b7;
    } else {
        if (a3 == 11) {
            local_10 = *(uint32_u *)a2;
            v2 = VCALL(v1, 45)(v1, &local_10);
            return v2;
        }
        if (a3 == 14) goto L_b7;
    }
    v2 = sub_142a22190(((struct s_14012c310_32 *)(v1)), *(uint32_u *)a2);
    if (v2 != 0) {
        return sub_14076c100(((struct s_14050c330_0 *)(v1)), 32);
    }
    return v2;
L_b7:
    local_c = *(uint32_u *)a2;
    v2 = VCALL(v1, 44)(v1, &local_c);
    return v2;
}

uint64_t sub_142a223a0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14630f060 *)((struct class_14630f060 *)((uint64_t)a1 - 8)))->deleting_dtor(a2)));
}

uint64_t class_14630f060::vf1(void *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14230a780_0 *v3;
    uint32_t local_14;

    v1 = *(uint32_u *)a2;
    local_14 = v1;
    v2 = sub_1422f9850(this, &local_14);
    if (v2 != 0) {
        return v2;
    }
    v3 = (struct s_14230a780_0 *)this->f0x78_64;
    if (v3 != NULL && (v1 == 0x32c18355 || v1 == 0x8c6aad3a)) {
        return sub_14230a760(v3, v1);
    }
    return 0;
}

struct class_14659e650 *class_14630f060__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469735f0));
}

int8_t class_14630f060__vf3(uint64_t a1, void *a2)
{
    uint32_t local_14;

    sub_140593f30(&local_14);
    return local_14 == *(uint32_u *)a2;
}

void *class_14630f060__vf4(uint64_t a1, void *a2)
{
    sub_140593f30(a2);
    return a2;
}

uint64_t class_14630f060::vf13()
{
    return sub_14076c100(((struct s_14050c330_0 *)(this)), 128);
}

void class_14630f060::vf14(struct s_140007210_32 *a2, void *a3)
{
    struct s_14230a6e0_0 *v1;
    struct s_14230a980_0 *v2;
    uint8_t local_2c[4];

    if (a2->f0x8_64 != 0) {
        v1 = (struct s_14230a6e0_0 *)this->f0x78_64;
        if (v1 != NULL) {
            sub_1422fc110(local_2c);
            v2 = (struct s_14230a980_0 *)sub_14230a6e0(v1, local_2c);
            if (v2 != NULL) {
                sub_14230a980(v2, a2, a3);
            }
        }
    }
    this->sub_142a22a20(); return;
}

void class_14630f060::vf15()
{
    this->sub_142a22a20(); return;
}

uint64_t sub_142a224f0(struct class_14630f060 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v1 > 572570268), 0)) {
        if (v1 == 572570269) {
            sub_14076c100(((struct s_14050c330_0 *)(a1)), 4);
        } else if (v1 != 1018839014) {
            if (__builtin_expect(!!(v1 != 1989893331), 0)) {
                return (uint32_t)v1;
            }
            return ((struct class_14630f060 *)(a1))->sub_141fbd2a0();
        }
        v2 = 2;
        return sub_14076c100(((struct s_14050c330_0 *)(a1)), v2);
    }
    if (v1 == -1923768401) {
        v2 = 8;
        return sub_14076c100(((struct s_14050c330_0 *)(a1)), v2);
    }
    if (v1 == -1105975137) {
        v2 = 16;
        return sub_14076c100(((struct s_14050c330_0 *)(a1)), v2);
    }
    if (v1 == -509081950) {
        return sub_140669ec0(((struct s_14050c330_0 *)(a1)));
    }
    return (uint32_t)v1;
}

uint64_t sub_142a22570(struct class_14630f060 *a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a2;
    if (v1 == 0x4e036667) {
        return sub_14076c100(((struct s_14050c330_0 *)(a1)), 16);
    }
    if (v1 != 0xb90f95b4) {
        return v1;
    }
    return sub_140669ef0(((struct s_14050c330_0 *)(a1)), 0);
}

int32_t class_14630f060__vf57(uint64_t a1, uint64_t a2, struct s_142a225a0_2 *a3)
{
    uint64_t v1;
    void *v2;

    v1 = a3->f0x60_64;
    if (v1 != 0) {
        v2 = (void *)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
        ((fn_t)v1)(v2, a2);
    }
    return 0;
}

int8_t sub_142a225d0(struct s_142a225d0_0 *a1, void *a2)
{
    return ((int8_t (*)(FD_ANYARGS))sub_141bbac00)(a2, a1->f0x8_64, *(uint64_u *)(a1->f0x0_64 + 136));
}

int8_t class_1463167c0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1405915a0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f3860(v1);
    }
    return 1;
}

void *class_1463167c0__vf1(uint64_t a1, void *a2)
{
    sub_1405915a0(a2);
    return a2;
}

void *sub_142a22640(struct s_142a22640_0 *a1, void *a2)
{
    void *v1;

    for (;;) {
        v1 = (void *)sub_140c80c30(((struct s_140669d40_32 *)(a1->f0x78_64)), *(uint32_u *)a2);
        if (v1 != NULL) break;
        a1 = (struct s_142a22640_0 *)a1->f0x70_64;
        if (a1 == NULL) {
            v1 = NULL;
            break;
        }
    }
    return v1;
}

int8_t class_1463165e0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1405916d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a22730(v1);
    }
    return 1;
}

void *class_1463165e0__vf1(uint64_t a1, void *a2)
{
    sub_1405916d0(a2);
    return a2;
}

void *sub_142a226c0(uint64_t a1, void *a2)
{
    sub_142a22720(a2);
    return a2;
}

struct s_142a226e0_0 *sub_142a226e0(struct s_142a226e0_0 *a1, uint32_t a2)
{
    a1->f0x10_64 = (uint64_t)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(((char *)((void *)a1)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48);
    }
    return a1;
}

void sub_142a22720(void *a1)
{
    sub_141095b10(a1); return;
}

int8_t sub_142a22730(uint32_t a1)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_141095b10(&local_14);
    if (local_14 == a1) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = a1;
        v1 = class_146315380__vf0(((uint64_t)((struct class_146315380 *)&local_14)), &local_18);
    }
    return v1;
}

int8_t class_146316620__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1416f8120(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f3860(v1);
    }
    return 1;
}

void *class_146316620__vf1(uint64_t a1, void *a2)
{
    sub_1416f8120(a2);
    return a2;
}

int8_t class_146316700__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a22800(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f3860(v1);
    }
    return 1;
}

void *class_146316700__vf1(uint64_t a1, void *a2)
{
    sub_142a22800(a2);
    return a2;
}

void sub_142a22800(void *a1)
{
    *(uint32_u *)a1 = 0x6c3553a1;
    return;
}

uint64_t sub_142a22810(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146978228 : 0;
}

uint64_t sub_142a22830(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146978224 : 0;
}

uint64_t sub_142a22850(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14697821c : 0;
}

uint64_t sub_142a22870(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146978218 : 0;
}

uint64_t sub_142a22890(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146978214 : 0;
}

uint64_t sub_142a228b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146978210 : 0;
}

uint64_t sub_142a228d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14697820c : 0;
}

uint64_t sub_142a228f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_147bc7ef8 : 0;
}

uint64_t sub_142a22910(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_147bc7ef4 : 0;
}

uint64_t sub_142a22930(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146978208 : 0;
}

uint64_t sub_142a22950(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469781fc : 0;
}

uint64_t sub_142a22970(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469781f8 : 0;
}

uint64_t sub_142a22990(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469781f0 : 0;
}

uint64_t sub_142a229b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469781ec : 0;
}

int8_t class_146316800__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_140591590(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f3860(v1);
    }
    return 1;
}

void *class_146316800__vf1(uint64_t a1, void *a2)
{
    sub_140591590(a2);
    return a2;
}

void class_14630f060::sub_142a22a20()
{
    struct s_14230d690_0 *v1;

    v1 = (struct s_14230d690_0 *)this->f0x90_64;
    if (v1 != NULL) {
        sub_14230d690(v1, ((struct s_140a20370_0 *)(sub_140787a40())));
        if ((int8_t)this->f0x14c_8 >= 0) {
            sub_14076c100(((struct s_14050c330_0 *)(this)), 128); return;
        }
    }
    return;
}

int8_t class_1463165a0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1405916c0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146315380__vf0(((uint64_t)((struct class_146315380 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1463165a0__vf1(uint64_t a1, void *a2)
{
    sub_1405916c0(a2);
    return a2;
}

uint64_t class_1463165a0::vf7(uint32_t a2)
{
    return a2 == 0x96c79d31 ? (uint64_t)this + 16 : 0;
}

uint64_t sub_142a22af0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14631cb10 *)((struct class_14631cb10 *)((uint64_t)a1 - 40)))->deleting_dtor(a2)));
}

struct class_14631cb10 *class_14631cb10::deleting_dtor(uint32_t a2)
{
    sub_142a21970(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
