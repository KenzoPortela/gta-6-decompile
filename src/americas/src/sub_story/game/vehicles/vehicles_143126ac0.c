#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143126ac0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/stats/stats_141ba8fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf62b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_1454432a0.h"

uint64_t sub_143126ac0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 == 0) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        if (*(uint32_u *)(a1 + (v1 << 2)) == a3) break;
        v1 = v1 + 1;
        if (a2 == v1) {
            return 0;
        }
    }
    return sub_143126af0(a3);
}

uint64_t sub_143126af0(uint32_t a1)
{
    struct s_143126af0_32 *v1;
    int16_t v2;
    void *v3;
    uint64_t v4;

    v1 = *(ptr_u *)*(uint64_u *)&g_14a4acaa8;
    v2 = v1->f0x28_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x20_64;
        v4 = v2;
        do {
            if (*(uint32_u *)v3 == a1) {
                return (uint64_t)v3;
            }
            v3 = v3 + 32;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return 0;
}

uint64_t sub_143126b20(struct s_143126b20_0 *a1, struct s_143126b20_1 *a2, uint32_t a3)
{
    uint16_t v1, v19, v26;
    uint32_t v2, v3, v4, v6, v7, v9, v10, v12, v16, v20, v23, v27;
    bool v5, v22;
    uint8_t v8, v21;
    void *v11, *v13, *v14, *v15, *v30;
    uint64_t v17, v24, v29;
    struct s_143126b20_32 *v18;
    struct s_143126b20_33 *v25;
    struct s_143126b20_34 *v28;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = a1->f0x58_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = a2->f0x10_32;
    v3 = a2->f0x14_32;
    v4 = a2->f0x4c_32;
    v5 = (a2->f0x2b4_8 & 1) != 0;
    v6 = v5 ? v3 : v2;
    v7 = v5 ? v2 : v3;
    v8 = v7 == a3;
    if (v4 == 0) {
        v9 = v7;
    } else {
        v10 = a2->f0x268_32;
        v11 = (void *)a2 + 80;
        if (*(uint64_u *)(v11 + ((uint64_t)v10 << 4)) == (uint64_t)a1) {
            v9 = v7;
        } else {
            v12 = v10 + 1;
            if (v4 <= v12) {
                v9 = v7;
            } else {
                v13 = v11 + ((uint64_t)v12 << 4);
                if (*(uint64_u *)v13 != (uint64_t)a1) {
                    v9 = v7;
                } else {
                    v14 = (void *)a1 + ((uint64_t)((uint32_t)*(uint8_t *)(v13 + 8) ^ 1) << 2);
                    v6 = *(uint32_u *)v14;
                    v9 = *(uint32_u *)(v14 + 8);
                    v8 = 0;
                }
            }
        }
    }
    v15 = *(ptr_u *)&g_14a9e88c0;
    v16 = v6 & 0xffff;
    if (v16 == 0xffff) {
        v17 = 0;
    } else if (v16 > 4799) {
        v17 = 0;
    } else {
        v18 = *(ptr_u *)(v15 + ((uint64_t)v16 << 3) + 3120);
        if (v18 == NULL) {
            v17 = 0;
        } else {
            v19 = v18->f0x8_16;
            v20 = v6 >> 16;
            v21 = v19 != 0;
            v22 = v18->f0x48_16 != 0;
            if (v20 >= v19 || (v21 | v22) == 0) {
                v17 = 0;
            } else {
                v17 = (uint64_t)v20 * 52 + v18->f0x0_64;
            }
        }
    }
    local_50 = v17;
    v23 = v9 & 0xffff;
    if (v23 == 0xffff) {
        v24 = 0;
    } else if (v23 > 4799) {
        v24 = 0;
    } else {
        v25 = *(ptr_u *)(v15 + ((uint64_t)v23 << 3) + 3120);
        if (v25 == NULL) {
            v24 = 0;
        } else {
            v26 = v25->f0x8_16;
            if (((v25->f0x48_16 != 0) | (v26 != 0)) != 1) {
                v24 = 0;
            } else {
                v27 = v9 >> 16;
                if (v27 >= v26) {
                    v24 = 0;
                } else {
                    v24 = (uint64_t)v27 * 52 + v25->f0x0_64;
                }
            }
        }
    }
    local_58 = v24;
    if (v8 != 0) {
        sub_1454432a0(v15, &local_58, &local_50, local_48, v17);
        v24 = local_58;
    }
    if (__builtin_expect(!!(v24 == 0), 0)) {
        return 0;
    }
    for (;;) {
        v28 = (struct s_143126b20_34 *)local_58;
        if ((v28->f0xe_8 & 8) != 0) {
            v29 = sub_143126ac0(a1->f0x50_64, v1, v28->f0x14_32);
            if (v29 == 0) break;
            return v29;
        }
        if ((uint8_t)sub_1454432a0(v15, &local_58, &local_50, local_48, v17) == 0) {
            v28 = (struct s_143126b20_34 *)local_58;
            break;
        }
    }
    if (((v28 != NULL) & a1->f0x32_8) == 1) {
        if (((v1 != 1) | (v28->f0x2c_8 > 2)) == 0) {
            v30 = (void *)a1->f0x50_64;
            v29 = sub_143126ac0(v30, 1, *(uint32_u *)v30);
            return v29;
        }
    }
    return 0;
}

uint64_t sub_143126d40(struct s_143126d40_0 *a1, struct s_143126d40_1 *a2, uint64_t a3)
{
    uint64_t v1, v2;

    if (a1->f0x28_16 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x20_64;
    }
    v2 = a3 - v1;
    return (int32_t)(uint32_t)(v2 >> 5) < 0 ? 0 : (a2->f0x8_16 <= (int32_t)(uint32_t)(v2 >> 5) ? 0 : ((v2 << 1) & 0x3fffffffc0) + a2->f0x0_64);
}

uint64_t sub_143126d90(uint32_t a1, void *a2, void *a3)
{
    return sub_141bf62b0(a1, 0, a2, a3);
}

uint64_t sub_143126da0(uint64_t a1)
{
    struct s_143126da0_32 *v1;
    struct s_143126da0_33 *v2;
    uint16_t v3, v8, v18;
    uint32_t v4, v9, v15, v19;
    uint64_t v5, v14, v16, v26;
    void *v6, *v12, *v13, *v22, *v23;
    struct s_143126da0_34 *v7;
    bool v10, v11, v20, v21;
    struct s_143126da0_35 *v17;
    struct s_143126da0_36 *v24;
    float v25, v28;
    struct s_143126da0_37 *v27;
    struct s_143126da0_39 *v29;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (struct s_143126da0_32 *)sub_140c45dd0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x4c_32 == 0) {
        v2 = (struct s_143126da0_33 *)sub_143126d90(v1->f0x10_32, &local_70, &local_80);
    } else {
        v2 = *(ptr_u *)((void *)v1 + ((uint64_t)v1->f0x268_32 << 4) + 80);
    }
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x58_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = v1->f0x14_32;
    v5 = (uint64_t)v4 & 0xffff;
    if (v5 == 0xffff) {
        return 0;
    }
    if ((uint32_t)v5 > 4799) {
        return 0;
    }
    v6 = *(ptr_u *)&g_14a9e88c0;
    v7 = *(ptr_u *)(v6 + (v5 << 3) + 3120);
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x8_16;
    v9 = v4 >> 16;
    v10 = v8 != 0;
    v11 = v7->f0x48_16 != 0;
    if (v9 >= v8) {
        return 0;
    }
    if ((v10 | v11) == 0) {
        return 0;
    }
    v12 = (void *)v7->f0x0_64;
    if (v12 == NULL) {
        return 0;
    }
    v13 = v12 + (uint64_t)v9 * 52;
    if ((*(uint8_t *)(v13 + 14) & 8) != 0) {
        v14 = sub_143126ac0(v2->f0x50_64, v3, v4);
        if (v14 != 0) {
            return v14;
        }
    }
    v15 = v1->f0x10_32;
    v16 = (uint64_t)v15 & 0xffff;
    if (v16 == 0xffff || (uint32_t)v16 > 4799) {
        return 0;
    }
    v17 = *(ptr_u *)(v6 + (v16 << 3) + 3120);
    if (v17 == NULL) {
        return 0;
    }
    v18 = v17->f0x8_16;
    v19 = v15 >> 16;
    v20 = v18 != 0;
    v21 = v17->f0x48_16 != 0;
    if (v19 >= v18) {
        return 0;
    }
    if ((v20 | v21) == 0) {
        return 0;
    }
    v22 = (void *)v17->f0x0_64;
    if (v22 == NULL) {
        return 0;
    }
    v14 = sub_143126ac0(v2->f0x50_64, v3, v15);
    if (v14 != 0) {
        return v14;
    }
    v23 = v22 + (uint64_t)v19 * 52;
    local_80 = (uint64_t)v13;
    local_70 = (uint64_t)v23;
    v24 = (struct s_143126da0_36 *)sub_144eb5520(v6, v23, v13);
    local_78 = (uint64_t)v24;
    if (v24 == NULL) {
        v25 = 0.0f;
    } else {
        v25 = (float)(int32_t)(uint32_t)v24->f0x1c_8;
    }
    for (;;) {
        if ((uint8_t)sub_1454432a0(v6, &local_80, &local_70, &local_78, v23) == 0) {
            v26 = 0;
            break;
        }
        v27 = (struct s_143126da0_37 *)local_80;
        if ((v27->f0xe_8 & 8) != 0) {
            v26 = sub_143126ac0(v2->f0x50_64, v2->f0x58_16, v27->f0x14_32);
            break;
        }
        v25 = v25 + (float)(int32_t)(uint32_t)*(uint8_t *)(local_78 + 28);
    }
    local_80 = (uint64_t)v23;
    local_78 = 0;
    local_70 = (uint64_t)v13;
    v28 = 0.0f;
    for (;;) {
        if ((uint8_t)sub_1454432a0(v6, &local_80, &local_70, &local_78, v13) == 0) break;
        v29 = (struct s_143126da0_39 *)local_80;
        if ((v29->f0xe_8 & 8) == 0) goto continue_143127022;
        v14 = sub_143126ac0(v2->f0x50_64, v2->f0x58_16, v29->f0x14_32);
        if (__builtin_expect(!!(v26 == 0 || v26 == v14), 0)) {
            return v14;
        }
        if (v14 == 0) break;
        return v28 > v25 ? v26 : v14;
    continue_143127022:
        v28 = v28 + (float)(int32_t)(uint32_t)*(uint8_t *)(local_78 + 28);
    }
    return v26;
}
