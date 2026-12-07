#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546b950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/scene/scene_14097b5d0.h"
#include "americas/src/sub_story/game/script/script_140ae7b60.h"
#include "americas/src/sub_story/game/physics/physics_14185f3c0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14546b950(struct s_140ae7ce0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t rbx;
    struct s_14546b950_33 *v1;
    uint8_t v2, v3, v4;
    struct s_14546b950_36 *v5;
    bool v6;
    uint64_t v7, v10, v12;
    struct s_14546b950_35 *v8;
    uint16_t v9, v11;
    struct s_14546b950_34 *v13;

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = v1->f0x8_8;
    v3 = v2;
    if (a3 != 0) {
        v4 = 0;
    } else {
        if (v2 == 0) {
            rbx = (uint32_t)a2;
            sub_1455db994();
            v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v3 = v5->f0x8_8;
            a2 = rbx;
        }
        v4 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0;
    }
    if (v3 == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    v6 = v4 == 0;
    if (v6) {
        v7 = 0;
        v8 = NULL;
    } else {
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v9 = *(uint16_u *)v7;
        *(uint16_u *)v7 = (uint32_t)v9 + 1;
        if (v9 != 0) {
            v8 = (struct s_14546b950_35 *)&g_14aad4568;
        } else {
            sub_1400716e0(&g_14aad4568);
            a2 = (uint32_t)a2;
            v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            v8 = (struct s_14546b950_35 *)&g_14aad4568;
        }
    }
    sub_140ae7ce0(a1, a2);
    v10 = sub_14546baf0(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1);
    if (v6) {
        return v10;
    }
    v11 = *(uint16_u *)v7;
    *(uint16_u *)v7 = v11 - 1;
    if (v11 != 1) {
        return v10;
    }
    v12 = v8->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v13 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v13->f0x1440_8 = 1;
        v10 = sub_1400063f0();
        v13->f0x1438_64 = v10;
    } else {
        v10 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v10 != v12) {
        return sub_1402c59f0(v8);
    }
    return v10;
}

uint64_t sub_14546baf0(struct s_14546baf0_0 *a1, struct s_14546baf0_1 *a2)
{
    uint64_t v1, v8, v26, v36, v39;
    struct s_14546baf0_33 *v2;
    int64_t v3, v11, v14, v16, v17, v18, v37, v43;
    void *v4;
    uint32_t v5, v6, v9, v12, v13, v24, v29, v30, v32, v33, v35, v40;
    bool v7, v10, v15, v19, v31, v34, v38, v41, v42, v44;
    int16_t v20, v22;
    struct s_14546baf0_34 *v21;
    struct s_14546baf0_35 *v23;
    uint16_t v25;
    struct s_14546baf0_37 *v27;
    uint8_t v28;
    uint64_t local_48;

    v1 = *(uint64_u *)&g_149fe5f28;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
        v4 = (void *)v2 + 5176;
    } else {
        v4 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v3 = *(uint64_u *)v4;
    }
    if ((uint64_t)v3 == v1) {
        *(uint8_t *)&g_149fe5f30 = *(uint8_t *)&g_149fe5f30 + 1;
    } else {
        v5 = *(uint32_u *)&g_149fe5f10;
        for (;;) {
        continue_b7:
            if ((v5 & 0x10000ff) == 0) {
                v6 = atomic_cas32((uint64_t)&g_149fe5f10, v5, v5 | 0x1000000);
                v7 = v5 == v6;
                if (v7) break;
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
            } else {
                v8 = v5;
                v9 = atomic_cas32((uint64_t)&g_149fe5f10, v5, v5 + 0x10000);
                v10 = v5 == v9;
                if (v5 != v9) {
                    v5 = v10 ? v8 : (uint64_t)v9;
                    continue;
                }
                v11 = *(uint64_u *)&g_149fe5f20;
                v12 = ((uint32_t)*(uint64_u *)&g_149fe5f20 >> 7) & 0xffffff;
                v13 = v12;
                while (v13 != 0) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = *(uint64_u *)&g_149fe5f20;
                    } else {
                        v14 = atomic_cas64((uint64_t)&g_149fe5f20, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                        v15 = v11 == v14;
                        v16 = v15 ? v11 : v14;
                        if (v11 == v16) {
                            v5 = v8;
                            goto continue_b7;
                        }
                        v11 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = *(uint64_u *)&g_149fe5f20;
                do {
                    local_48 = v17;
                    for (; v17 <= 4294967295; v17 = local_48) {
                        if ((uint8_t)sub_140006180(&g_149fe5f20, 1, &local_48) != 0) {
                            v5 = v8;
                            goto continue_b7;
                        }
                    }
                    v18 = atomic_cas64((uint64_t)&g_149fe5f20, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v19 = v17 == v18;
                    v17 = v19 ? v17 : v18;
                } while (local_48 != (uint64_t)v17);
                v5 = v8;
            }
        }
        *(uint8_t *)&g_149fe5f30 = 1;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v3 = sub_1400063f0();
            *(uint64_u *)v4 = v3;
        } else {
            v3 = *(uint64_u *)v4;
        }
        *(uint64_u *)&g_149fe5f28 = v3;
    }
    v20 = a2->f0x132_16;
    for (;;) {
        if (v20 == -1) break;
        v3 = (uint64_t)(uint32_t)v20 << 4;
        v21 = *(ptr_u *)(a1->f0x10_64 + v3);
        v20 = v21->f0x28_16;
        if (v21->f0x16_8 == 0) {
            v3 = VCALL(v21, 8)(v21);
        }
    }
    v22 = a2->f0x134_16;
    for (;;) {
        if (v22 == -1) break;
        v3 = (uint64_t)(uint32_t)v22 << 4;
        v23 = *(ptr_u *)(a1->f0x10_64 + v3);
        v22 = v23->f0x2a_16;
        if (v23->f0x16_8 != 0) continue;
        v24 = v23->f0x18_32;
        if (v24 == v23->f0x20_32) {
            v3 = v24;
        } else {
            v3 = VCALL(v23, 8)(v23);
        }
    }
    v25 = a2->f0x136_16;
    for (;;) {
        if (v25 == 0xffff) break;
        v3 = sub_145033d30();
        v26 = *(uint64_u *)(v3 + 8) + v25 * *(uint32_u *)(v3 + 20);
        v25 = *(uint16_u *)(v26 + 72);
        v27 = *(ptr_u *)(v26 + 48);
        if (v27->f0x16_8 == 0) {
            v3 = VCALL(v27, 8)(v27);
        }
    }
    v28 = *(uint8_t *)&g_149fe5f30;
    *(uint8_t *)&g_149fe5f30 = v28 - 1;
    if (v28 != 1) {
        return v3;
    }
    *(uint64_u *)&g_149fe5f28 = 0xffffffffffffffff;
    v29 = *(uint32_u *)&g_149fe5f10;
    for (;;) {
        v30 = atomic_cas32((uint64_t)&g_149fe5f10, v29, v29 & 0xfeffffff);
        v31 = v29 == v30;
        v3 = v31 ? (uint64_t)v29 : (uint64_t)v30;
        if (v29 != v30) {
            v29 = v3;
        } else {
            break;
        }
    }
    if (((uint32_t)v3 & 0xff0000) == 0) {
        if (((uint32_t)v3 & 0xff00) == 0) {
            return v3;
        }
        v32 = *(uint32_u *)&g_149fe5f10;
        for (;;) {
            v33 = atomic_cas32((uint64_t)&g_149fe5f10, v32, v32 & 0xffff00ff);
            v34 = v32 == v33;
            v3 = v34 ? (uint64_t)v32 : (uint64_t)v33;
            if (v32 != v33) {
                v32 = v3;
            } else {
                break;
            }
        }
        v35 = ((uint32_t)v3 >> 8) & 0xff;
        if (v35 == 0) {
            return v3;
        }
        v3 = *(uint64_u *)&g_149fe5f18;
        v36 = (uint64_t)v35 << 32;
        local_48 = v3;
        for (;;) {
            if (v3 < 0) {
                v3 = sub_1400062d0(&g_149fe5f18, v35, &local_48);
                if ((uint8_t)v3 != 0) break;
                v3 = local_48;
            } else {
                v37 = atomic_cas64((uint64_t)&g_149fe5f18, (uint64_t)v3, v3 + v36);
                v38 = v3 == v37;
                v3 = v38 ? v3 : v37;
                if (local_48 == (uint64_t)v3) break;
                local_48 = v3;
            }
        }
    } else {
        v39 = (uint32_t)v3 & 0xfeffffff;
        do {
            if (((uint32_t)v39 & 0xff0000) == 0) {
                return v3;
            }
            v40 = atomic_cas32((uint64_t)&g_149fe5f10, (uint32_t)v39, (uint32_t)(v39 - 0x10000));
            v41 = (uint32_t)v39 == v40;
            v3 = v41 ? (uint64_t)(uint32_t)v39 : (uint64_t)v40;
            v42 = (uint32_t)v39 != v40;
            if (v42) {
                v39 = v3;
            } else {
                v3 = *(uint64_u *)&g_149fe5f20;
                for (;;) {
                    local_48 = v3;
                    for (;;) {
                        if (v3 > -1) {
                            v43 = atomic_cas64((uint64_t)&g_149fe5f20, (uint64_t)v3, (uint64_t)(v3 + 4294967296));
                            v44 = v3 == v43;
                            v3 = v44 ? v3 : v43;
                            if (local_48 == (uint64_t)v3) goto break_b47;
                            break;
                        }
                        v3 = sub_1400062d0(&g_149fe5f20, 1, &local_48);
                        if ((uint8_t)v3 != 0) goto break_b47;
                        v3 = local_48;
                    }
                }
            }
        break_b47:;
        } while (v42);
    }
    return v3;
}
