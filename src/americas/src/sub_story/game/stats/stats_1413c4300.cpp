#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_14012aa80.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/task/ai_140576de0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/task/ai_1409edec0.h"
#include "americas/src/sub_story/game/camera/camera_140a51540.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/stats/stats_1413c4c30.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/renderer/renderer_1418064e0.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/animation/animation_145757370.h"
#include "americas/src/sub_story/game/audio/audio_1458235b0.h"

void sub_1413c4300(struct class_146660100 *a1, struct s_1413c4300_1 *a2)
{
    void *v1, *v3;
    uint32_t v2, v6, v16, v23;
    uint64_t v4, v10, v13, v14, v15, v17, v19, v21, v24, v31;
    struct s_1452e2b10_0 *v5;
    struct s_1413c4300_33 *v7;
    struct s_1413c4300_34 *v8;
    struct s_1413c4300_35 *v9;
    uint8_t v11, v12, v30;
    struct s_1452e2b10_0 *v18;
    struct s_1452e2b10_0 *v20;
    struct s_1413c4300_36 *v22;
    struct class_146660100 *v25;
    struct s_140a51600_1 *v26;
    struct s_1413c4300_32 *v27;
    float v28;
    struct s_144edb730_0 *v29;
    uint8_t local_308;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint8_t local_2e8[305];
    uint8_t local_198[264];
    uint8_t local_70[28];

    v1 = ((char *)((void *)a1)) + 320;
    sub_1413c4c30(a1, ((struct s_1400028d0_0 *)(v1)));
    if ((a1->f0x132_8 & 0x10) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1413c4920(a1, 1, 0, 1) != 0), 0)) {
        return;
    }
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v2 > 15 || !(((uint32_t)0xc406 >> (v2 & 0x1f)) & 1)), 0)) {
        if ((uint8_t)sub_1413c4b70(a1) != 0) {
            v3 = ((char *)((void *)a1)) + 1920;
            if ((uint8_t)sub_1400028d0(((struct s_1400028d0_0 *)(v3)), ((struct s_1400028d0_0 *)(v1))) != 0) {
                sub_144fdb460(((struct s_1400028d0_0 *)(v3)));
            }
            ((struct class_1466e4b68 *)((struct class_1466e4b68 *)local_2e8))->ctor_2();
            sub_1413c4c30(a1, ((struct s_1400028d0_0 *)(local_2e8)));
            *(ptr_u *)local_2e8 = (void *)&g_1466e4b68;
            *(uint32_u *)&local_2e8[252] = 0;
            v4 = *(uint64_u *)&local_2e8[256];
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            *(uint32_u *)&local_2e8[248] = 0;
            *(uint64_u *)&local_2e8[256] = 0;
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2e8[240]));
            if (v5 != NULL) {
                sub_1452e2b10(v5, *(uint16_u *)&local_2e8[232]);
            }
        }
    }
    v6 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1452cd3a0(v6) != 0), 0)) {
        v7 = (struct s_1413c4300_33 *)sub_144da6540(v6);
        if (v7 != NULL) {
            v8 = (struct s_1413c4300_34 *)v7->f0x10c8_64;
            if (v8 != NULL) {
                v9 = (struct s_1413c4300_35 *)sub_144de7c70(a1->f0x1a0_32);
                v10 = sub_144ef6280(v6);
                if (__builtin_expect(!!(v9 != NULL && v10 != 0 && v9->f0x30_8 == 3), 1)) {
                    if (__builtin_expect(!!((*(uint8_t *)(v10 + 37) & 0x40) != 0 || (*(uint8_t *)(v10 + 177) & 0x40) != 0), 0)) {
                        if ((uint8_t)sub_144e23920(v9->f0x9c_32) == 0) {
                            sub_14352e400(v6);
                            a1->f0xa86_8 = a1->f0xa86_8 | 0x20;
                            goto L_b20;
                        }
                    }
                }
                v11 = a1->f0xa86_8;
                v12 = v11;
                if (__builtin_expect(!!((v11 & 0x20) != 0), 0)) {
                    if ((uint64_t)v9 == sub_144de7c70(v8->f0xfc0_32)) {
                        sub_1418064e0(a2, 0, 0);
                        v12 = a1->f0xa86_8;
                    }
                    a1->f0xa86_8 = v12 & 0xdf;
                }
            }
        }
    L_b20:
        if ((uint8_t)sub_14501bbd0(a1->f0x1a0_32, a1->f0x1f0_8) == 0) {
            sub_1458235b0(a1, 0xdd676155);
            ((struct class_1466e4b68 *)((struct class_1466e4b68 *)local_2e8))->ctor_2();
            v13 = a1->f0x130_32;
            local_308 = 0;
            v14 = (uint64_t)local_2e8;
            v15 = 0;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_145757370(a1) != 0), 0)) {
                sub_1458235b0(a1, 0xdd676155);
                v16 = *(uint32_u *)&g_14a4a0234;
                a1->f0x3f8_32 = *(uint32_u *)&g_14abbef40;
                a1->f0x3fc_32 = v16;
                a1->f0x400_8 = 1;
                ((struct class_1466e4b68 *)((struct class_1466e4b68 *)local_198))->ctor_2();
                if (__builtin_expect(!!((uint8_t)sub_1446395c0(a1->f0x130_32, a2, ((struct s_1400028d0_0 *)(local_198)), 16, 0) != 0), 0)) {
                    if ((uint8_t)sub_1400028d0(((struct s_1400028d0_0 *)(v1)), ((struct s_1400028d0_0 *)(local_198))) == 0) {
                        sub_141a71a10(((struct s_141a71a10_0 *)(local_2e8)), a2, ((struct s_1400028d0_0 *)(local_198)));
                        *(uint8_t *)&local_2e8[304] = *(uint8_t *)&local_2e8[304] | 1;
                        local_2f0 = 0;
                        local_2f8 = ((uint64_t)(sub_140bdcb00(a1, ((uint64_t)(sub_144639660)), 0, &local_2f0)));
                        ((struct class_146506700 *)((struct class_146506700 *)local_70))->ctor_2(&local_2f8);
                        *(uint32_u *)&local_70[24] = 2;
                        ((struct class_146506700 *)((struct class_146506700 *)local_70))->vf3(local_2e8, 0xbd462527);
                        ((struct class_146506700 *)((struct class_146506700 *)local_70))->dtor();
                        *(ptr_u *)&local_2e8[16] = (void *)&g_1466e4b68;
                        *(uint32_u *)&local_2e8[268] = 0;
                        v17 = *(uint64_u *)&local_2e8[272];
                        if (v17 != 0) {
                            sub_144d9c130(v17);
                        }
                        *(uint32_u *)&local_2e8[264] = 0;
                        *(uint64_u *)&local_2e8[272] = 0;
                        v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2e8[256]));
                        if (v18 != NULL) {
                            sub_1452e2b10(v18, *(uint16_u *)&local_2e8[248]);
                        }
                    }
                }
                *(ptr_u *)local_198 = (void *)&g_1466e4b68;
                *(uint32_u *)&local_198[252] = 0;
                v19 = *(uint64_u *)&local_198[256];
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint32_u *)&local_198[248] = 0;
                *(uint64_u *)&local_198[256] = 0;
                v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_198[240]));
                if (v20 == NULL) {
                    return;
                }
                v21 = *(uint16_u *)&local_198[232];
                sub_1452e2b10(v20, v21);
                return;
            }
            v22 = (struct s_1413c4300_36 *)sub_1450718b0(((struct s_1400016d0_33 *)(a2)), 1);
            if (v22 == NULL) {
                return;
            }
            sub_14501bda0(v22->f0x308_64, v22->f0x2a45_8, local_2e8, v22->f0x2b20_16, v22->f0x2b22_8);
            v23 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_2e8))))), 0, 0.5f, v23) == 0) {
                return;
            }
            ((struct class_1466e4b68 *)((struct class_1466e4b68 *)local_2e8))->ctor_2();
            v13 = a1->f0x130_32;
            local_308 = 1;
            v14 = (uint64_t)local_2e8;
            v15 = 0x10080;
        }
        if ((uint8_t)sub_1446395c0(v13, a2, ((struct s_1400028d0_0 *)(v14)), v15, local_308) != 0) {
            sub_1413c4c30(a1, ((struct s_1400028d0_0 *)(local_2e8)));
        }
        *(uint32_u *)&local_2e8[252] = 0;
        v24 = *(uint64_u *)&local_2e8[256];
        *(ptr_u *)local_2e8 = (void *)&g_1466e4b68;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_145440dc0(v6) != 0), 0)) {
            return;
        }
        v25 = a1;
        do {
            v25 = (struct class_146660100 *)v25->f0x18_64;
            if (v25 == NULL) {
                return;
            }
        } while ((v25->f0xd0_32 & 0x7ff) != 398);
        v26 = (struct s_140a51600_1 *)sub_145311dc0(((struct class_1463ca1c0 *)(v25)));
        v27 = (struct s_1413c4300_32 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
        if (__builtin_expect(!!((((void *)v26 == v27) | (v26 == NULL)) != 0), 1)) {
            return;
        }
        v28 = a1->f0xd8_f32;
        if (v27 == NULL) {
            v29 = (struct s_144edb730_0 *)sub_144fa1860(v6);
            if (!(v28 > 0.25f)) goto L_1413c4635;
            v30 = 1;
        } else {
            v31 = sub_144e23920(v27->f0x9c_32);
            v29 = (struct s_144edb730_0 *)sub_144fa1860(v6);
            if (!(v28 > 0.25f)) {
                if ((uint8_t)v31 != 0) goto L_1413c4635;
                return;
            }
            v30 = v31;
        }
        if (a1->f0x540_32 == 0xdd676155) {
            if ((v30 | (uint8_t)sub_144edb730(v29, 1)) == 0) {
                return;
            }
        }
    L_1413c4635:
        ((struct class_1466e4b68 *)((struct class_1466e4b68 *)local_2e8))->ctor(v26);
        sub_1413c4c30(a1, ((struct s_1400028d0_0 *)(local_2e8)));
        *(ptr_u *)local_2e8 = (void *)&g_1466e4b68;
        *(uint32_u *)&local_2e8[252] = 0;
        v24 = *(uint64_u *)&local_2e8[256];
    }
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&local_2e8[248] = 0;
    *(uint64_u *)&local_2e8[256] = 0;
    v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2e8[240]));
    if (v20 != NULL) {
        v21 = *(uint16_u *)&local_2e8[232];
        sub_1452e2b10(v20, v21);
    }
    return;
}

int32_t sub_1413c4920(struct s_1413c4920_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t rsi;
    uint64_t v1, v3, v8, v9;
    uint32_t v2;
    struct s_1413c4920_32 *v4;
    struct s_1413c4920_33 *v5;
    struct s_1413c4920_34 *v6;
    void *v7;
    uint8_t v10, v11;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a4 != 0 && a1->f0x5c0_64 != 0), 0)) {
        return v1;
    }
    v2 = a1->f0xd0_32;
    v3 = sub_1413c4a20(v2);
    v1 = (uint32_t)v3;
    v4 = (struct s_1413c4920_32 *)sub_1413c4a40(a1);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return v1;
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = (struct s_1413c4920_33 *)v4->f0x5f0_64;
        if (v5 != NULL) {
            v6 = (struct s_1413c4920_34 *)v4->f0x10_64;
            if (v6 != NULL) {
                if ((uint8_t)sub_1413c4ae0(v5->f0x39_8, (uint8_t)v5->f0x678_32, v6->f0x9c_32) != 0) {
                    if ((uint8_t)v3 == 0) {
                        return 0;
                    }
                    v7 = (void *)v4->f0x128_64;
                    if (v7 != NULL && (*(uint8_t *)(((char *)(v7)) + 176) & 0x20) != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    if (a2 == 0) {
        v8 = v4->f0x128_64;
        if (__builtin_expect(!!(v8 == 0), 1)) {
            v9 = 0;
        } else {
            v9 = (v8 & 0xffffffffffffff00) | ((*(uint8_t *)(v8 + 129) & 2) >> 1);
        }
        v10 = (uint8_t)v3 | (uint8_t)v9;
        if (v10 != 0) {
            return (uint64_t)(uint32_t)((v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1));
        }
        v1 = (v1 & 0xffffffffffffff00) | v10;
    } else {
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return v1;
        }
    }
    v11 = v4->f0xc0_32;
    if ((v11 & 2) != 0) {
        v1 = 0;
    } else {
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)((v11 & 4) == 0);
    }
    return v1;
}

int8_t sub_1413c4a20(uint32_t a1)
{
    return sub_1413c4a30((uint32_t)((int32_t)(a1 << 7) >> 25));
}

int8_t sub_1413c4a30(uint32_t a1)
{
    return (a1 & 0xfffffffe) == 8;
}

uint64_t sub_1413c4a40(struct s_1413c4a40_0 *a1)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_1413c4a40_32 *v5;
    uint8_t local_108[264];

    v1 = a1->f0x68_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return 0;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return 0;
    }
    for (;;) {
        v5 = ((struct s_1413c4a40_32 *)(*(ptr_u *)(local_108 + ((int64_t)v3 << 3) - 8)));
        if ((v5->f0xd0_32 & 0x7ff) == 139) break;
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 >= 1) {
            v7 = (int64_t)v6 + 1;
            do {
                v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
                if (v8 != 0) {
                    *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v8;
                    v3 = v3 + 1;
                }
                v7 = v7 - 1;
            } while (v7 > 1);
        }
        if (v3 == 0) {
            return 0;
        }
    }
    if ((v5->f0xc0_8 & 2) == 0) {
        return (uint64_t)v5;
    }
    return 0;
}

int8_t sub_1413c4ae0(uint8_t a1, uint8_t a2, uint32_t a3)
{
    uint64_t rax;
    uint64_t v1;

    if (__builtin_expect(!!((a1 & 1) != 0), 0)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v1 = sub_1413c4b10(a3, a2, 1, 0, 0);
    }
    return v1;
}

int8_t sub_1413c4b10(uint32_t a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v3;
    uint64_t v2;

    v1 = a5;
    v2 = sub_144e238f0(a1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        if ((a2 & 1) != 0) {
            return 1;
        }
        return 0;
    }
    v2 = sub_144e725b0(a1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        v3 = 1;
        if (__builtin_expect(!!(((a2 >> 2) & a3) != 0 || ((a2 >> 3) & a4) != 0 || (v1 & (a2 >> 4)) != 0), 0)) {
            return v3;
        }
        return 0;
    }
    if ((a2 & 1) != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_1413c4b70(struct class_146660100 *a1)
{
    struct s_1413c4b70_32 *v1;
    uint32_t v2;
    uint64_t v3, v7, v9;
    bool v4;
    void *v5, *v8;
    struct s_1413c4b70_33 *v6;
    uint8_t v10;
    uint32_t local_1c;

    v1 = (struct s_1413c4b70_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    sub_140c29de0(&local_1c, v2);
    v3 = ((uint64_t)(sub_140c29e20(local_1c)));
    v4 = v3 == 0;
    if (!v4) {
        v5 = *(ptr_u *)v3;
        if (__builtin_expect(!!(v5 != NULL && *(uint8_t *)(((char *)(v5)) + 373) != 0), 0)) {
            return 1;
        }
    }
    v6 = (struct s_1413c4b70_33 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return 0;
    }
    v7 = sub_144f988c0(v6->f0x9c_32);
    if ((uint8_t)v7 == 0) {
        return 0;
    }
    if (!v4) {
        v8 = *(ptr_u *)v3;
        if (v8 != NULL) {
            if (*(uint8_t *)(((char *)(v8)) + 372) != 0) {
                return 1;
            }
        }
    }
    v9 = ((uint64_t)(sub_144eda700(v2)));
    if (v9 != 0) {
        v10 = 1;
        if ((*(uint8_t *)(v9 + 1558) & 0x40) != 0) {
            return v10;
        }
        if ((*(uint8_t *)(v9 + 1566) & 0x40) != 0) {
            return v10;
        }
    }
    return 0;
}
