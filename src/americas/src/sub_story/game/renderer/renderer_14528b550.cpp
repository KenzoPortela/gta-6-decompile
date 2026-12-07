#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14528b550.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/renderer/renderer_14045c620.h"
#include "americas/src/sub_story/game/scene/scene_1406d7860.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140901a10.h"
#include "americas/src/sub_story/game/system/system_140fa2b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1424e5c40.h"
#include "americas/src/sub_story/game/renderer/renderer_144391990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"
#include "americas/src/sub_story/game/audio/audio_144eb7c30.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"
#include "americas/src/sub_story/game/renderer/renderer_145076fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c1310.h"
#include "americas/src/sub_story/game/audio/audio_145f0a570.h"
#include "americas/src/sub_story/game/audio/audio_145f0a5b0.h"
#include "americas/src/sub_story/game/audio/audio_145f0a7f0.h"

void class_1465ec140::vf5(struct s_14528b550_1 *a2, uint64_t a3)
{
    if (a2->f0x2b0_64 == 0) {
        return;
    }
    sub_14528b5b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2, a3); return;
}

void class_1465ec1c0::vf5(struct s_14528b570_1 *a2, uint64_t a3)
{
    if (a2->f0x2b0_64 == 0) {
        return;
    }
    sub_14528b680(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2, a3); return;
}

void class_1465ec240::vf5(struct s_14528b590_1 *a2, uint64_t a3)
{
    if (a2->f0x2b0_64 == 0) {
        return;
    }
    sub_14528b750(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2, a3); return;
}

uint64_t sub_14528b5b0(struct s_14528b5b0_0 *a1, struct s_14528b5b0_1 *a2, uint64_t a3)
{
    struct s_14528b5b0_33 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    struct s_14528b5b0_34 *v6;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = ((struct class_14633c140 *)(*(ptr_u *)(a2->f0x2b0_64 + 24)));
    v2 = *(uint64_u *)(v1->f0x0_64 + 24);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_145028510), 0)) {
        v3 = ((fn_t)v2)(v1, sub_145028510);
    } else {
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_145028510)((struct class_14633c140 *)v1, 16);
    }
    if (v3 == 0) {
        *(uint64_u *)local_58 = a3;
        v4 = 0;
    } else {
        v5 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3ac0 + 192);
        if (v5 == 255) {
            *(uint64_u *)local_58 = a3;
            v4 = 0;
        } else {
            v6 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v3 + ((uint64_t)v5 << 3) + 16)));
            *(uint64_u *)local_58 = a3;
            if (v6 == NULL) {
                v4 = 0;
            } else {
                v4 = v6->f0x20_64;
            }
        }
    }
    *(ptr_u *)local_48 = a2;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_145f0a7f0;
    *(ptr_u *)&local_48[8] = local_58;
    *(uint64_u *)&local_58[8] = v4;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    return sub_14528bc10(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct s_14528bc10_2 *)(local_38)));
}

uint64_t sub_14528b680(struct s_14528b680_0 *a1, struct s_14528b680_1 *a2, uint64_t a3)
{
    struct s_14528b680_33 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    struct s_14528b680_34 *v6;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = ((struct class_14633c140 *)(*(ptr_u *)(a2->f0x2b0_64 + 24)));
    v2 = *(uint64_u *)(v1->f0x0_64 + 24);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_145028510), 0)) {
        v3 = ((fn_t)v2)(v1, sub_145028510);
    } else {
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_145028510)((struct class_14633c140 *)v1, 16);
    }
    if (v3 == 0) {
        *(uint64_u *)local_58 = a3;
        v4 = 0;
    } else {
        v5 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3ac0 + 192);
        if (v5 == 255) {
            *(uint64_u *)local_58 = a3;
            v4 = 0;
        } else {
            v6 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v3 + ((uint64_t)v5 << 3) + 16)));
            *(uint64_u *)local_58 = a3;
            if (v6 == NULL) {
                v4 = 0;
            } else {
                v4 = v6->f0x20_64;
            }
        }
    }
    *(ptr_u *)local_48 = a2;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_145f0a5b0;
    *(ptr_u *)&local_48[8] = local_58;
    *(uint64_u *)&local_58[8] = v4;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    return sub_14528b950(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct s_14528b950_2 *)(local_38)));
}

uint64_t sub_14528b750(struct s_14528b750_0 *a1, struct s_14528b750_1 *a2, uint64_t a3)
{
    struct s_14528b750_33 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    struct s_14528b750_34 *v6;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = ((struct class_14633c140 *)(*(ptr_u *)(a2->f0x2b0_64 + 24)));
    v2 = *(uint64_u *)(v1->f0x0_64 + 24);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_145028510), 0)) {
        v3 = ((fn_t)v2)(v1, sub_145028510);
    } else {
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_145028510)((struct class_14633c140 *)v1, 16);
    }
    if (v3 == 0) {
        *(uint64_u *)local_58 = a3;
        v4 = 0;
    } else {
        v5 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3ac0 + 192);
        if (v5 == 255) {
            *(uint64_u *)local_58 = a3;
            v4 = 0;
        } else {
            v6 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v3 + ((uint64_t)v5 << 3) + 16)));
            *(uint64_u *)local_58 = a3;
            if (v6 == NULL) {
                v4 = 0;
            } else {
                v4 = v6->f0x20_64;
            }
        }
    }
    *(ptr_u *)local_48 = a2;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_1456c1310;
    *(ptr_u *)&local_48[8] = local_58;
    *(uint64_u *)&local_58[8] = v4;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    return sub_14528b820(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct s_140007b80_0 *)(local_38)));
}

uint64_t sub_14528b820(uint32_t a1, void *a2, struct s_14528b820_2 *a3)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = a1 << 4;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    } else {
        v2 = 0;
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400;
    v6 = v5 + (v2 & 0xf) * 24;
    if (__builtin_expect(!!(v6 == v4), 1)) {
        return v5;
    }
    v7 = v4 + 16;
    v8 = v6 + 16;
    for (;;) {
        v9 = *(uint64_u *)(((char *)(a2)) + v8 + 16);
        v10 = a3->f0x0_64;
        v11 = a3->f0x8_64;
        if (__builtin_expect(!!(v10 == 0), 0)) {
            v5 = ((fn_t)v11)(v9);
        } else {
            v5 = ((fn_t)v11)(v10, v9);
        }
        if ((uint8_t)v5 != 0) break;
        if (__builtin_expect(!!(v2 == v1), 0)) {
            v5 = v1;
        } else {
            v5 = v2 + 1;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v5 >= v1), 0)) {
                    if ((uint32_t)v5 == v1) {
                        v5 = v1;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)((uint32_t)v5 >> 4) * 400 + ((uint32_t)v5 & 0xf)))) break;
                v5 = (uint32_t)v5 + 1;
            }
        }
        v8 = (uint64_t)((uint32_t)v5 >> 4) * 400 + ((uint32_t)v5 & 0xf) * 24 + 16;
        if (v8 == v7) break;
        v2 = v5;
    }
    return v5;
}

uint64_t sub_14528b950(uint32_t a1, void *a2, struct s_14528b950_2 *a3)
{
    uint32_t v1, v2, v3, v13, v15, v18, v21, v23;
    uint64_t v4, v5, v6, v7, v8, v11, v14, v16, v19, v22, v24, v25;
    struct s_14528b950_32 *v9;
    struct s_14528b950_33 *v10;
    struct s_14045a6c0_1 *v12;
    struct s_14528b950_34 *v17;
    void *v20;
    uint8_t local_78[16];
    uint8_t local_68[40];

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400;
    v6 = v5 + (v2 & 0xf) * 24;
    if (v6 == v4) {
        return v5;
    }
    v7 = v6 + 16;
    v8 = v4 + 16;
    do {
        v9 = ((struct class_1465e87d0 *)(*(ptr_u *)(((char *)(a2)) + v7 + 16)));
        v10 = (struct s_14528b950_33 *)a3->f0x0_64;
        v11 = a3->f0x8_64;
        if (__builtin_expect(!!(v10 == NULL), 0)) {
            v5 = ((fn_t)v11)(v9, v6);
        } else {
            if (v11 == (uint64_t)sub_145f0a5b0) {
                *(uint64_u *)&local_68[32] = v8;
                *(ptr_u *)&local_78[8] = local_68;
                *(uint64_u *)local_78 = 1;
                v12 = (struct s_14045a6c0_1 *)v10->f0x8_64;
                sub_14528c490(v9, ((struct s_140072420_39 *)(sub_144df8430(((void *)(v10->f0x0_64))))), v12, ((struct s_140003fc0_0 *)(local_78)));
                v13 = *(uint32_u *)&local_78[4];
                if (__builtin_expect(!!(v13 != 0), 0)) {
                    *(ptr_u *)&local_68[24] = a3;
                    v14 = 0;
                    v15 = v13;
                    do {
                        v16 = *(uint64_u *)(*(uint64_u *)&local_78[8] + (v14 << 3));
                        if (v16 == 0) goto continue_b15;
                        v17 = (struct s_14528b950_34 *)v10->f0x0_64;
                        v18 = v17->f0xc_32;
                        if (__builtin_expect(!!(v18 == v17->f0x8_32), 0)) {
                            v19 = (v18 > 1 ? v18 >> 1 : 1) + v18;
                            *(uint64_u *)&local_68[16] = v19;
                            v20 = (void *)sub_144d9c140(8, v19 << 3);
                            v21 = v17->f0xc_32;
                            *(ptr_u *)&local_68[8] = v20;
                            if (v21 != 0) {
                                memcpy(v20, ((void *)(v17->f0x10_64)), (uint64_t)v21 << 3);
                                v20 = *(ptr_u *)&local_68[8];
                            }
                            v22 = v17->f0x10_64;
                            if (v22 != 0) {
                                sub_144d9c130(v22);
                                v20 = *(ptr_u *)&local_68[8];
                            }
                            v23 = *(uint64_u *)&local_68[16];
                            v17->f0x10_64 = (uint64_t)v20;
                            v17->f0x8_32 = v23;
                            v24 = v17->f0xc_32;
                        } else {
                            v24 = v18;
                            v20 = (void *)v17->f0x10_64;
                        }
                        v17->f0xc_32 = v24 + 1;
                        *(uint64_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v24 << 3)) = v16;
                        v15 = *(uint32_u *)&local_78[4];
                    continue_b15:
                        v14 = v14 + 1;
                    } while (v14 < v15);
                    a3 = ((struct s_14528b950_2 *)(*(ptr_u *)&local_68[24]));
                }
                *(uint32_u *)&local_78[4] = 0;
                v25 = *(uint64_u *)&local_78[8];
                if (__builtin_expect(!!((uint64_t)local_68 != v25 && v25 != 0), 1)) {
                    sub_144d9c130(v25);
                }
                v8 = *(uint64_u *)&local_68[32];
                goto L_b20;
            }
            if (__builtin_expect(!!(v11 == (uint64_t)sub_145f0a570), 0)) {
                if ((uint8_t)sub_14528bef0(v9->f0x25c_32, ((void *)(v9->f0x260_64))) == 0) goto L_b20;
                sub_144392810(v9, ((struct s_1401b3670_1 *)(v10->f0x0_64)));
                goto L_b20;
            }
            v5 = ((fn_t)v11)(v10, v9);
        }
        if ((uint8_t)v5 != 0) break;
    L_b20:
        if (__builtin_expect(!!(v2 == v1), 0)) {
            v5 = v1;
            goto continue_b27;
        }
        v5 = v2 + 1;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v5 >= v1), 0)) {
                if ((uint32_t)v5 == v1) {
                    v5 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)((uint32_t)v5 >> 4) * 400 + ((uint32_t)v5 & 0xf)))) break;
            v5 = (uint32_t)v5 + 1;
        }
    continue_b27:
        v6 = ((uint32_t)v5 & 0xf) * 24;
        v7 = (uint64_t)((uint32_t)v5 >> 4) * 400 + v6 + 16;
        v2 = v5;
    } while (v7 != v8);
    return v5;
}

uint64_t sub_14528bc10(uint32_t a1, void *a2, struct s_14528bc10_2 *a3)
{
    uint32_t v1, v2, v3, v13, v15, v18, v21, v23;
    uint64_t v4, v5, v6, v7, v8, v11, v14, v16, v19, v22, v24, v25;
    struct s_14528bc10_32 *v9;
    struct s_14528bc10_33 *v10;
    struct s_1404589b0_1 *v12;
    struct s_14528bc10_34 *v17;
    void *v20;
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400;
    v6 = v5 + (v2 & 0xf) * 24;
    if (v6 == v4) {
        return v5;
    }
    v7 = v4 + 16;
    *(ptr_u *)&local_60[16] = a3;
    *(uint64_u *)&local_60[24] = v7;
    v8 = v6 + 16;
    do {
        v9 = ((struct class_1465e87d0 *)(*(ptr_u *)(((char *)(a2)) + v8 + 16)));
        v10 = (struct s_14528bc10_33 *)a3->f0x0_64;
        v11 = a3->f0x8_64;
        if (v10 == NULL) {
            v5 = ((fn_t)v11)(v9, v6);
            if ((uint8_t)v5 != 0) break;
        } else if (v11 != (uint64_t)sub_145f0a7f0) {
            if (v11 != (uint64_t)sub_145f0a570) {
                v5 = ((fn_t)v11)(v10, v9);
                if ((uint8_t)v5 != 0) break;
            } else if ((uint8_t)sub_14528bef0(v9->f0x25c_32, ((void *)(v9->f0x260_64))) != 0) {
                ((void (*)(FD_ANYARGS))sub_144392810)(v9, v10->f0x0_64, 0);
            }
        } else {
            *(ptr_u *)&local_70[8] = local_60;
            *(uint64_u *)local_70 = 1;
            v12 = (struct s_1404589b0_1 *)v10->f0x8_64;
            sub_14528bfa0(v9, ((struct s_140072420_39 *)(sub_144df8430(((void *)(v10->f0x0_64))))), v12, ((struct s_140003fc0_0 *)(local_70)));
            v13 = *(uint32_u *)&local_70[4];
            if (v13 != 0) {
                v14 = 0;
                v15 = v13;
                do {
                    v16 = *(uint64_u *)(*(uint64_u *)&local_70[8] + (v14 << 3));
                    if (v16 == 0) goto continue_b17;
                    v17 = (struct s_14528bc10_34 *)v10->f0x0_64;
                    v18 = v17->f0xc_32;
                    if (__builtin_expect(!!(v18 == v17->f0x8_32), 0)) {
                        v19 = (v18 < 2 ? 1 : v18 >> 1) + v18;
                        *(uint64_u *)&local_60[8] = v19;
                        v20 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, v19 << 3, 0);
                        v21 = v17->f0xc_32;
                        if (v21 != 0) {
                            memcpy(v20, ((void *)(v17->f0x10_64)), (uint64_t)v21 << 3);
                        }
                        v22 = v17->f0x10_64;
                        if (v22 != 0) {
                            sub_144d9c130(v22);
                        }
                        v23 = *(uint64_u *)&local_60[8];
                        v17->f0x10_64 = (uint64_t)v20;
                        v17->f0x8_32 = v23;
                        v24 = v17->f0xc_32;
                    } else {
                        v24 = v18;
                        v20 = (void *)v17->f0x10_64;
                    }
                    v17->f0xc_32 = v24 + 1;
                    *(uint64_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v24 << 3)) = v16;
                    v15 = *(uint32_u *)&local_70[4];
                    a3 = ((struct s_14528bc10_2 *)(*(ptr_u *)&local_60[16]));
                continue_b17:
                    v14 = v14 + 1;
                } while (v14 < v15);
            }
            *(uint32_u *)&local_70[4] = 0;
            v25 = *(uint64_u *)&local_70[8];
            if (__builtin_expect(!!((uint64_t)local_60 != v25 && v25 != 0), 1)) {
                sub_144d9c130(v25);
            }
            v7 = *(uint64_u *)&local_60[24];
        }
        if (v2 == v1) {
            v5 = v1;
            goto continue_b8;
        }
        v5 = v2 + 1;
        for (;;) {
            if ((uint32_t)v5 >= v1) {
                if ((uint32_t)v5 == v1) {
                    v5 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)((uint32_t)v5 >> 4) * 400 + ((uint32_t)v5 & 0xf)))) break;
            v5 = (uint32_t)v5 + 1;
        }
    continue_b8:
        v6 = ((uint32_t)v5 & 0xf) * 24;
        v8 = (uint64_t)((uint32_t)v5 >> 4) * 400 + v6 + 16;
        v2 = v5;
    } while (v8 != v7);
    return v5;
}

int32_t sub_14528bef0(uint32_t a1, void *a2)
{
    return sub_14528bf00(a1, a2);
}

int32_t sub_14528bf00(uint32_t a1, void *a2)
{
    uint64_t rsi;
    uint64_t v1, v2, v4;
    void *v3;
    struct s_14528bf00_32 *v5;
    struct s_14528bf00_33 *v6;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = a1;
        v3 = ((char *)(a2)) + 40;
        v4 = 1;
        v1 = (rsi & 0xffffffffffffff00) | 1;
        for (;;) {
            v5 = ((struct s_1400095e0_35 *)(*(ptr_u *)(((char *)(v3)) - 24)));
            if (v5 != NULL) {
                if ((uint8_t)sub_144d9db40(((void *)(v5->f0x20_64))) != 0 && *(uint64_u *)(((char *)(v3)) - 16) != 0) break;
            }
            v6 = ((struct s_1400095e0_35 *)(*(ptr_u *)(((char *)(v3)) - 8)));
            if (v6 == NULL) goto continue_14528bf3e;
            if ((uint8_t)sub_144d9db40(((void *)(v6->f0x20_64))) != 0 && *(uint64_u *)v3 != 0) break;
        continue_14528bf3e:
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v4 < v2);
            if (v4 != v2) {
                v3 = ((char *)(v3)) + 48;
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_14528bfa0(struct s_14528bfa0_0 *a1, struct s_14528bfa0_1 *a2, struct s_1404589b0_1 *a3, struct s_14528bfa0_3 *a4)
{
    uint32_t v1, v6, v14, v20, v22, v24, v25;
    void *v2, *v27;
    uint64_t v3, v4, v5, v7, v8, v9, v11, v12, v15, v17, v19, v21, v23, v26, v28;
    struct s_14528bfa0_32 *v10;
    uint128_t v13, v16;
    struct s_14528c3b0_0 *v18;
    uint8_t local_a8[16];
    uint8_t local_98[16];

    *(ptr_u *)&local_a8[8] = local_98;
    *(uint64_u *)local_a8 = 1;
    v1 = a1->f0x25c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x260_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        *(ptr_u *)&local_98[8] = ((char *)((void *)a1)) + 592;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v2)) + v4);
            v6 = *(uint32_u *)&local_a8[4];
            if (v6 == *(uint32_u *)local_a8) {
                sub_1424e5c40(((struct s_140003fc0_0 *)(local_a8)), (v6 > 1 ? v6 >> 1 : 1) + v6);
                v7 = *(uint32_u *)&local_a8[4];
            } else {
                v7 = v6;
            }
            v8 = *(uint64_u *)&local_a8[8];
            v4 = v4 + 48;
            *(uint32_u *)&local_a8[4] = v7 + 1;
            *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v5;
        } while (v3 != v4);
        if (*(uint32_u *)&local_a8[4] != 0) {
            v9 = 0;
            do {
                v10 = ((struct s_140040580_32 *)(*(ptr_u *)(*(uint64_u *)&local_a8[8] + (v9 << 3))));
                if (v10 == NULL) {
                    v11 = sub_140458880(a1, (uint32_t)v9, a2, a3);
                } else {
                    if ((uint8_t)sub_144da4370((v8 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562)) != 0) {
                        v12 = (uint32_t)v9;
                        sub_14528c410(((void *)(a1->f0x260_64)), (uint32_t)v9);
                        if (__builtin_expect(!!((uint8_t)sub_145074f70(a1, a3) == 0), 0)) {
                            v10->f0x10_32 = 0;
                        } else {
                            v13 = sub_144eb7db0(a1, v12);
                            if (__builtin_expect(!!(0.001f >= as_f32((uint32_t)v13)), 0)) {
                                if ((uint8_t)sub_1401b4dc0(a1->f0x1c_32, a1->f0x3f_8) == 0) {
                                    v10->f0x10_32 = 0;
                                    v14 = a4->f0x4_32;
                                    if (v14 == a4->f0x0_32) {
                                        sub_1424e5c40(a4, (v14 > 1 ? v14 >> 1 : 1) + v14);
                                        v15 = a4->f0x4_32;
                                    } else {
                                        v15 = v14;
                                    }
                                    v8 = a4->f0x8_64;
                                    a4->f0x4_32 = v15 + 1;
                                    *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v15 << 3)) = 0;
                                    goto continue_b20;
                                }
                            }
                            if (as_f32((uint32_t)v13) > 1.0f || 0.0f > as_f32((uint32_t)v13)) {
                                v10->f0x10_32 = insert128(v13, (uint32_t)-(int32_t)!(as_f32((uint32_t)v13) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))), 0, 32);
                                v16 = 0;
                            } else {
                                v10->f0x10_32 = v13;
                                v16 = 0;
                            }
                            v17 = *(uint64_u *)(a1->f0x0_64 + 40);
                            if (v17 != (uint64_t)sub_144e59bb0) {
                                v16 = ((fn_t)v17)(a1, v12);
                            }
                            if (as_f32((uint32_t)v16) > 1.0f || 0.0f > as_f32((uint32_t)v16)) {
                                v18 = ((struct s_140458660_0 *)(*(ptr_u *)&local_98[8]));
                                v10->f0x14_32 = insert128(v16, (uint32_t)-(int32_t)!(as_f32((uint32_t)v16) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v16))), 0, 32);
                                v19 = sub_14528c3b0(v18, a2->f0x4_32, a2->f0x8_64, a1->f0x20_64, (uint32_t)v9);
                                if (v19 != 0) {
                                    v20 = a4->f0x4_32;
                                    if (v20 == a4->f0x0_32) {
                                        sub_1424e5c40(a4, (v20 > 1 ? v20 >> 1 : 1) + v20);
                                        v21 = a4->f0x4_32;
                                    } else {
                                        v21 = v20;
                                    }
                                    v8 = a4->f0x8_64;
                                    a4->f0x4_32 = v21 + 1;
                                    *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v21 << 3)) = v19;
                                    goto continue_b20;
                                }
                            } else {
                                v10->f0x14_32 = v16;
                                v11 = sub_14528c3b0(((struct s_140458660_0 *)(*(uint64_u *)&local_98[8])), a2->f0x4_32, a2->f0x8_64, a1->f0x20_64, (uint32_t)v9);
                                if (v11 != 0) goto L_b17;
                            }
                            sub_145076fe0(a1);
                        }
                        v22 = a4->f0x4_32;
                        if (v22 != a4->f0x0_32) {
                            v23 = v22;
                        } else {
                            sub_1424e5c40(a4, (v22 > 1 ? v22 >> 1 : 1) + v22);
                            v23 = a4->f0x4_32;
                        }
                        v8 = a4->f0x8_64;
                        a4->f0x4_32 = v23 + 1;
                        *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v23 << 3)) = 0;
                        goto continue_b20;
                    }
                    v10->f0x10_32 = 0;
                    v11 = sub_140458880(a1, (uint32_t)v9, a2, a3);
                }
            L_b17:
                v24 = a4->f0x4_32;
                if (__builtin_expect(!!(v24 == a4->f0x0_32), 0)) {
                    v25 = v24 >> 1;
                    ((void (*)(FD_ANYARGS))sub_1424e5c40)(a4, (v24 > 1 ? v25 : 1) + v24, (uint8_t)v25);
                    v26 = a4->f0x4_32;
                } else {
                    v26 = v24;
                }
                v27 = (void *)a4->f0x8_64;
                a4->f0x4_32 = v26 + 1;
                v8 = (uint32_t)v26;
                *(uint64_u *)(((char *)(v27)) + (v8 << 3)) = v11;
            continue_b20:
                v9 = v9 + 1;
            } while (v9 < *(uint32_u *)&local_a8[4]);
        }
    }
    *(uint32_u *)&local_a8[4] = 0;
    v28 = *(uint64_u *)&local_a8[8];
    if (__builtin_expect(!!((uint64_t)local_98 != v28 && v28 != 0), 1)) {
        sub_144d9c130(v28);
    }
    return;
}

uint64_t sub_14528c3b0(struct s_14528c3b0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a5;
    v2 = a1->f0x60_64 + ((uint64_t)v1 << 6);
    return sub_140458660(a1, ((void *)((uint64_t)v1 * 48 + a1->f0x10_64)), ((void *)(v2 + 8)), ((void *)(v2 + 16)), a2, a3, a4, v1);
}

void sub_14528c410(void *a1, uint32_t a2)
{
    void *v1;
    struct s_14528c410_32 *v2;
    uint64_t v3, v5;
    struct s_14528c410_33 *v4;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 48;
    v2 = ((struct s_1401b62c0_32 *)(*(ptr_u *)(((char *)(v1)) + 16)));
    if (v2 != NULL) {
        if ((uint8_t)sub_144d9db40(((void *)(v2->f0x20_64))) != 0) {
            v3 = *(uint64_u *)(((char *)(v1)) + 24);
            if (v3 != 0) {
                VCALL(v2, 21)(v2, v3);
            }
        }
    }
    v4 = ((struct s_1401b62c0_32 *)(*(ptr_u *)(((char *)(v1)) + 32)));
    if (v4 != NULL) {
        if ((uint8_t)sub_144d9db40(((void *)(v4->f0x20_64))) != 0) {
            v5 = *(uint64_u *)(((char *)(v1)) + 40);
            if (v5 != 0) {
                VCALL(v4, 21)(v4, v5); return;
            }
        }
    }
    return;
}

void sub_14528c490(struct s_14528c490_0 *a1, struct s_14528c490_1 *a2, struct s_14045a6c0_1 *a3, struct s_14528c490_3 *a4)
{
    uint32_t v1, v6, v14, v20, v22, v24, v25;
    void *v2, *v27;
    uint64_t v3, v4, v5, v7, v8, v9, v11, v12, v15, v17, v19, v21, v23, v26, v28;
    struct s_14528c490_32 *v10;
    uint128_t v13, v16;
    struct s_14528c8a0_0 *v18;
    uint8_t local_a8[16];
    uint8_t local_98[16];

    *(ptr_u *)&local_a8[8] = local_98;
    *(uint64_u *)local_a8 = 1;
    v1 = a1->f0x25c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x260_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        *(ptr_u *)&local_98[8] = ((char *)((void *)a1)) + 592;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v2)) + v4);
            v6 = *(uint32_u *)&local_a8[4];
            if (__builtin_expect(!!(v6 == *(uint32_u *)local_a8), 1)) {
                sub_1424e5c40(((struct s_140003fc0_0 *)(local_a8)), (v6 > 1 ? v6 >> 1 : 1) + v6);
                v7 = *(uint32_u *)&local_a8[4];
            } else {
                v7 = v6;
            }
            v8 = *(uint64_u *)&local_a8[8];
            v4 = v4 + 48;
            *(uint32_u *)&local_a8[4] = v7 + 1;
            *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v5;
        } while (v3 != v4);
        if (*(uint32_u *)&local_a8[4] != 0) {
            v9 = 0;
            do {
                v10 = ((struct s_140040580_32 *)(*(ptr_u *)(*(uint64_u *)&local_a8[8] + (v9 << 3))));
                if (v10 == NULL) {
                    v11 = sub_14045a5b0(a1, (uint32_t)v9, a2, a3);
                } else {
                    if ((uint8_t)sub_144da4370((v8 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562)) != 0) {
                        v12 = (uint32_t)v9;
                        sub_14528c410(((void *)(a1->f0x260_64)), (uint32_t)v9);
                        if (__builtin_expect(!!((uint8_t)sub_145074f70(a1, a3) == 0), 0)) {
                            v10->f0x10_32 = 0;
                        } else {
                            v13 = sub_144eb7db0(a1, v12);
                            if (__builtin_expect(!!(0.001f >= as_f32((uint32_t)v13)), 0)) {
                                if ((uint8_t)sub_1401b4dc0(a1->f0x1c_32, a1->f0x3f_8) == 0) {
                                    v10->f0x10_32 = 0;
                                    v14 = a4->f0x4_32;
                                    if (v14 == a4->f0x0_32) {
                                        sub_1424e5c40(a4, (v14 > 1 ? v14 >> 1 : 1) + v14);
                                        v15 = a4->f0x4_32;
                                    } else {
                                        v15 = v14;
                                    }
                                    v8 = a4->f0x8_64;
                                    a4->f0x4_32 = v15 + 1;
                                    *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v15 << 3)) = 0;
                                    goto continue_b20;
                                }
                            }
                            if (as_f32((uint32_t)v13) > 1.0f || 0.0f > as_f32((uint32_t)v13)) {
                                v10->f0x10_32 = insert128(v13, (uint32_t)-(int32_t)!(as_f32((uint32_t)v13) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))), 0, 32);
                                v16 = 0;
                            } else {
                                v10->f0x10_32 = v13;
                                v16 = 0;
                            }
                            v17 = *(uint64_u *)(a1->f0x0_64 + 40);
                            if (v17 != (uint64_t)sub_144e59bb0) {
                                v16 = ((fn_t)v17)(a1, v12);
                            }
                            if (as_f32((uint32_t)v16) > 1.0f || 0.0f > as_f32((uint32_t)v16)) {
                                v18 = ((struct s_140458660_0 *)(*(ptr_u *)&local_98[8]));
                                v10->f0x14_32 = insert128(v16, (uint32_t)-(int32_t)!(as_f32((uint32_t)v16) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v16))), 0, 32);
                                v19 = sub_14528c8a0(v18, a2->f0x4_32, a2->f0x8_64, a1->f0x20_64, (uint32_t)v9);
                                if (v19 != 0) {
                                    v20 = a4->f0x4_32;
                                    if (v20 == a4->f0x0_32) {
                                        sub_1424e5c40(a4, (v20 > 1 ? v20 >> 1 : 1) + v20);
                                        v21 = a4->f0x4_32;
                                    } else {
                                        v21 = v20;
                                    }
                                    v8 = a4->f0x8_64;
                                    a4->f0x4_32 = v21 + 1;
                                    *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v21 << 3)) = v19;
                                    goto continue_b20;
                                }
                            } else {
                                v10->f0x14_32 = v16;
                                v11 = sub_14528c8a0(((struct s_140458660_0 *)(*(uint64_u *)&local_98[8])), a2->f0x4_32, a2->f0x8_64, a1->f0x20_64, (uint32_t)v9);
                                if (v11 != 0) goto L_b17;
                            }
                            sub_145076fe0(a1);
                        }
                        v22 = a4->f0x4_32;
                        if (v22 != a4->f0x0_32) {
                            v23 = v22;
                        } else {
                            sub_1424e5c40(a4, (v22 > 1 ? v22 >> 1 : 1) + v22);
                            v23 = a4->f0x4_32;
                        }
                        v8 = a4->f0x8_64;
                        a4->f0x4_32 = v23 + 1;
                        *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v23 << 3)) = 0;
                        goto continue_b20;
                    }
                    v10->f0x10_32 = 0;
                    v11 = sub_14045a5b0(a1, (uint32_t)v9, a2, a3);
                }
            L_b17:
                v24 = a4->f0x4_32;
                if (__builtin_expect(!!(v24 == a4->f0x0_32), 0)) {
                    v25 = v24 >> 1;
                    ((void (*)(FD_ANYARGS))sub_1424e5c40)(a4, (v24 > 1 ? v25 : 1) + v24, (uint8_t)v25);
                    v26 = a4->f0x4_32;
                } else {
                    v26 = v24;
                }
                v27 = (void *)a4->f0x8_64;
                a4->f0x4_32 = v26 + 1;
                v8 = (uint32_t)v26;
                *(uint64_u *)(((char *)(v27)) + (v8 << 3)) = v11;
            continue_b20:
                v9 = v9 + 1;
            } while (v9 < *(uint32_u *)&local_a8[4]);
        }
    }
    *(uint32_u *)&local_a8[4] = 0;
    v28 = *(uint64_u *)&local_a8[8];
    if (__builtin_expect(!!((uint64_t)local_98 != v28 && v28 != 0), 1)) {
        sub_144d9c130(v28);
    }
    return;
}

uint64_t sub_14528c8a0(struct s_14528c8a0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a5;
    v2 = a1->f0x60_64 + (uint64_t)v1 * 112;
    return sub_140458bc0(a1, ((void *)((uint64_t)v1 * 48 + a1->f0x10_64)), ((void *)(v2 + 8)), ((void *)(v2 + 16)), a2, a3, a4, v1);
}
