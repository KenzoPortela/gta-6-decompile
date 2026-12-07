#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418c8970.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9bf0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

int32_t sub_1418c8970(void *a1, void *a2)
{
    struct s_1418c8970_32 *v1;
    struct s_1418c8970_33 *v2;
    struct s_1418c8970_34 *v3;
    struct s_1418c8970_35 *v4;
    uint8_t v5, v6, v18, v19, v33;
    bool v7;
    uint64_t v8, v9, v23, v24, v25, v27, v29, v32, v35, v36, v37;
    uint32_t v10, v15, v21, v22, v30, v31;
    struct s_1418c8970_36 *v11;
    void *v12, *v13, *v16, *v28;
    struct s_1418c8970_37 *v14;
    struct s_1418c8970_38 *v17;
    struct s_1418c8970_39 *v20;
    struct s_1418c8970_40 *v26;
    struct s_1418c8970_41 *v34;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)a2;
    v3 = (struct s_1418c8970_34 *)sub_14540d1f0(v1->f0x20_32);
    v4 = (struct s_1418c8970_35 *)sub_14540d1f0(v2->f0x20_32);
    if (__builtin_expect(!!((void *)v3 != v4), 0)) {
        if (__builtin_expect(!!(v3 != NULL && v4 != NULL), 1)) {
            v5 = v3->f0x30_8;
            v6 = v4->f0x30_8;
            if (v5 == 3) {
                if (v6 == 3) {
                    return ((uint64_t)(v2->f0x2c_f32 > v1->f0x2c_f32) << 1) - 1;
                }
                return 1;
            }
            if (v6 == 3) {
                return 0xffffffff;
            }
            if (__builtin_expect(!!(v5 != 2), 1)) {
                if (v6 != 2) {
                    return ((uint64_t)(v2->f0x2c_f32 > v1->f0x2c_f32) << 1) - 1;
                }
                return 0xffffffff;
            }
            if (v6 == 2) {
                return ((uint64_t)(v2->f0x2c_f32 > v1->f0x2c_f32) << 1) - 1;
            }
            return 1;
        }
    }
    v7 = v3 == NULL;
    if (__builtin_expect(!!(!v7 && v3->f0x30_8 == 3), 1)) {
        local_44 = 900;
        v8 = sub_1418c8c50(&local_44, v1->f0x20_64);
        v9 = sub_1418c8c50(&local_44, v2->f0x20_64);
        if (__builtin_expect(!!((int32_t)v8 <= 899 && (int32_t)v9 <= 899), 0)) {
            return ((uint64_t)(v2->f0x2c_f32 > v1->f0x2c_f32) << 1) - 1;
        }
        if (__builtin_expect(!!((int32_t)v8 > (int32_t)v9), 0)) {
            return 1;
        }
        if (__builtin_expect(!!((int32_t)v8 < (int32_t)v9), 0)) {
            return 0xffffffff;
        }
        return ((uint64_t)(v2->f0x2c_f32 > v1->f0x2c_f32) << 1) - 1;
    }
    v10 = v1->f0x20_32;
    v11 = *(ptr_u *)&g_14abbf348;
    local_50 = (uint64_t)v4;
    v12 = (void *)v11->f0x28_64;
    v13 = v12 + ((uint32_t)(uint16_t)v10 << 4);
    if (*(uint16_u *)(v13 + 8) != (uint16_t)(v10 >> 16)) {
        v14 = NULL;
    } else {
        v14 = *(ptr_u *)v13;
    }
    v15 = v2->f0x20_32;
    v16 = v12 + ((uint32_t)(uint16_t)v15 << 4);
    if (*(uint16_u *)(v16 + 8) != (uint16_t)(v15 >> 16)) {
        v17 = NULL;
    } else {
        v17 = *(ptr_u *)v16;
    }
    if (v14 == NULL) {
        v18 = 0;
    } else {
        v18 = v14->f0x155_8 == 1;
    }
    if (v17 == NULL) {
        v19 = 0;
    } else {
        v19 = v17->f0x155_8 == 1;
    }
    if (__builtin_expect(!!(v19 == 0 && v18 == 1), 1)) {
        return 1;
    }
    if ((v18 | (v19 ^ 1)) != 1) {
        return 0xffffffff;
    }
    v20 = *(ptr_u *)&g_14a9b33c0;
    v21 = v1->f0xc_32;
    v22 = v1->f0x1c_32;
    v23 = v20->f0x10_64;
    v24 = v20->f0x18_32;
    local_58 = v22;
    local_60 = (uint64_t)v20;
    v25 = (((uint64_t)v21 << 32) | v22) & v23;
    if (__builtin_expect(!!(v25 >= v24), 0)) {
        v25 = 0;
    }
    v26 = (struct s_1418c8970_40 *)local_60;
    v27 = v26->f0x1c_32;
    v28 = (void *)v26->f0x20_64;
    v29 = sub_144dd7660(*(uint32_u *)(v28 + v25 * v27 + 64), 2);
    v30 = v2->f0xc_32;
    v31 = v2->f0x1c_32;
    local_68 = v31;
    v32 = (((uint64_t)v30 << 32) | v31) & v23;
    if (__builtin_expect(!!(v32 >= v24), 0)) {
        v32 = 0;
    }
    v33 = (uint8_t)sub_144dd7660(*(uint32_u *)(v28 + v32 * v27 + 64), 2);
    if (v33 == 0 && (uint8_t)v29 == 1) {
        return 1;
    }
    if (((uint8_t)v29 | (v33 ^ 1)) != 1) {
        return 0xffffffff;
    }
    if (v7 || (uint64_t)v3 != local_50 || v3->f0x30_8 != 2) {
        return ((uint64_t)(v2->f0x2c_f32 > v1->f0x2c_f32) << 1) - 1;
    }
    v34 = (struct s_1418c8970_41 *)local_60;
    v35 = local_58;
    local_68 = local_68 & 0xffff;
    v36 = v34->f0x218_64;
    v37 = v35 & 0xffff;
    if (v36 == v37 && v36 != local_68) {
        return 1;
    }
    if (v36 == v37) {
        return ((uint64_t)(v2->f0x2c_f32 > v1->f0x2c_f32) << 1) - 1;
    }
    if (v36 == local_68) {
        return 0xffffffff;
    }
    return ((uint64_t)(v2->f0x2c_f32 > v1->f0x2c_f32) << 1) - 1;
}

int32_t sub_1418c8c50(void *a1, uint64_t a2)
{
    struct s_1418c8c50_33 *v1;
    uint64_t v2, v3, v11, v12, v17, v18, v19, v20;
    struct s_1418c8c50_34 *v4;
    struct s_1418c8c50_36 *v5, *v9;
    uint32_t v6, v7, v10, v14, v15, v16, v22;
    uint16_t v8;
    void *v13;
    int32_t v21;
    bool v23;

    v1 = *(ptr_u *)&g_14a9b33c0;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a2 >> 16)) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = *(ptr_u *)(v4->f0x8_64 + 32);
            if (v5 == NULL) {
                v3 = 0;
            } else if ((uint16_t)(a2 >> 32) == 0xfffe) {
                v6 = a2 >> 48;
                v3 = VCALL(v5, 9)(v5, v6 != 0xffff ? v6 : 0);
            } else if (v5->f0x10_8 != 6) {
                v7 = a2 >> 48;
                v3 = VCALL(v5, 9)(v5, v7 != 0xffff ? v7 : 0);
            } else {
                v8 = (uint16_t)sub_1403dc2f0(v4, (uint16_t)(uint32_t)(a2 >> 32));
                if (v8 != 0xffff && v8 < v5->f0x9a_16) {
                    v9 = *(ptr_u *)(v5->f0x70_64 + ((uint64_t)v8 << 3));
                    if (__builtin_expect(!!(v9 != NULL), 0)) {
                        v10 = a2 >> 48;
                        v3 = VCALL(v9, 9)(v9, v10 != 0xffff ? v10 : 0);
                        goto L_b10;
                    }
                }
                v3 = 0;
            }
        }
    }
L_b10:
    v11 = v3 & v1->f0x10_64;
    if (__builtin_expect(!!(v11 >= v1->f0x18_32), 0)) {
        v11 = 0;
    }
    v12 = v1->f0x20_64 + v1->f0x1c_32 * v11;
    v13 = *(ptr_u *)(v12 + 16);
    v14 = *(uint32_u *)(v12 + 8) << 4;
    if (v14 == 0) {
        v15 = 0;
    } else {
        v15 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v15 >> 4) * 80 + (v15 & 0xf)))) break;
            v16 = v15 + 1;
            if (v14 == v16) {
                v15 = v14;
                break;
            }
            v15 = v16;
        }
    }
    v17 = (uint64_t)v14 * 5;
    v18 = (uint64_t)(v15 >> 4) * 80 + ((uint64_t)(v15 & 0xf) << 2);
    if (__builtin_expect(!!(v18 == v17), 1)) {
        return 0;
    }
    v19 = v17 + 16;
    v20 = v18 + 16;
    do {
        v21 = *(uint32_u *)(v13 + v20);
        if (__builtin_expect(!!(v21 > 393469084), 0)) {
            if (__builtin_expect(!!(v21 < 899021105), 0)) {
                if (v21 == 393469085) {
                    return 500;
                }
                if (v21 == 396344983) {
                    return 125;
                }
            } else {
                if (v21 == 899021105) {
                    return 150;
                }
                if (v21 == 1145624266) {
                    return 50;
                }
                if (v21 == 1404572750) {
                    return *(uint32_u *)a1;
                }
            }
        } else if (v21 < -201280568) {
            if (v21 == -1623698878) {
                return *(uint32_u *)a1 + 100;
            }
            if (v21 == -1146875784) {
                return 200;
            }
        } else {
            if (v21 == -201280568) {
                return 100;
            }
            if (v21 == -170936567) {
                return 750;
            }
            if (v21 == 379347673) {
                return 175;
            }
        }
        if (v15 == v14) {
            v22 = v14;
            goto continue_b43;
        }
        v22 = v15 + 1;
        for (;;) {
            v23 = v22 == v14;
            if (v22 >= v14) {
                if (v23) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v22 >> 4) * 80 + (v22 & 0xf)))) goto continue_b43;
            v22 = v22 + 1;
        }
        v22 = v14;
    continue_b43:
        v20 = (uint64_t)(v22 >> 4) * 80 + ((uint64_t)(v22 & 0xf) << 2) + 16;
        v15 = v22;
    } while (v20 != v19);
    return 0;
}
