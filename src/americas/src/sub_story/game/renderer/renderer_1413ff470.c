#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ff470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/animation/animation_140073540.h"
#include "americas/src/sub_story/game/animation/animation_1400735c0.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/system/system_1409d2a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3f9a0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa530.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/physics/physics_1452fb970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"

int32_t sub_1413ff470(struct s_1413ff470_0 *a1, struct s_1413ff470_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rsi;
    void *v1, *v2, *v17, *v21, *v25;
    uint32_t v3;
    struct s_1413ff470_32 *v4;
    uint64_t v5, v11, v13, v15, v18, v19, v22, v23, v24, v26;
    struct s_1413ff470_33 *v6;
    struct s_1413ff470_34 *v7, *v14;
    struct s_1413ff470_35 *v8;
    struct s_1413ff470_37 *v9;
    struct s_144f515e0_0 *v10;
    struct s_1413ff470_36 *v12;
    uint16_t v16;
    bool v20;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a2->f0x9c_32;
    v4 = (struct s_1413ff470_32 *)sub_1450449c0(v3);
    if (v4 != NULL) {
        if ((v4->f0x10_8 & 1) != 0) {
            return (rsi & 0xffffffffffffff00) | 1;
        }
    }
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2->f0x100_8 & 0x30) != 0) {
        return v5;
    }
    if ((uint8_t)sub_144f40600(v3) != 0 || a2 == a4) {
        return v5;
    }
    v6 = (struct s_1413ff470_33 *)a2->f0x38_64;
    if (v6 == NULL || (a2->f0xb0_8 & 0x20) != 0) {
        return v5;
    }
    v7 = (struct s_1413ff470_34 *)a2->f0x20_64;
    if (v7 != NULL && (v7->f0x53_8 & 0x10) != 0) {
        return v5;
    }
    if (sub_144eaa530(v3) != 0) {
        return v5;
    }
    v8 = (struct s_1413ff470_35 *)v6->f0x8_64;
    if (v8 != NULL && (v8->f0x2a_8 & 8) != 0) {
        return v5;
    }
    if (a3 != 0) {
        if ((uint8_t)sub_144e3f9a0(v3) == 0) {
            v9 = (struct s_1413ff470_37 *)sub_144e23bb0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v9 != NULL && (v9->f0x10_8 & 3) != 0) {
                return v5;
            }
        }
    }
    v10 = (struct s_144f515e0_0 *)sub_144f515e0(a2);
    if (v10 == v2) {
        return v5;
    }
    v11 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((uint64_t)v10 == v11 || a2 == v1) {
        return v5;
    }
    v12 = (struct s_1413ff470_36 *)sub_144e63d10(*(uint32_u *)(v11 + 156));
    if (v12 != NULL) {
        v13 = sub_1450d9470(v3);
        if (v13 != 0) {
            if (v13 == (uint64_t)v1) {
                return v5;
            }
            if ((v12->f0xb79_8 & 8) != 0) {
                if (v13 == sub_1450021b0(v12->f0x688_64)) {
                    return v5;
                }
            }
        }
    }
    if ((uint8_t)sub_1413ff6e0(a2) != 0) {
        return v5;
    }
    if ((uint8_t)sub_1413ff740(a2->f0x9c_32, *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
        return v5;
    }
    v14 = (struct s_1413ff470_34 *)a2->f0x20_64;
    if (v14 == NULL) {
        v15 = 0;
    } else {
        v15 = v14->f0x60_64;
    }
    v16 = *(uint16_u *)&g_149097008;
    if (*(uint8_t *)&g_149096ff8 == 0) {
        if (v16 == 0) {
            return 0;
        }
        v17 = *(ptr_u *)&g_149097000;
        v18 = (uint64_t)((uint32_t)v16 << 4) - 16;
        v19 = 0;
        for (;;) {
            v20 = *(uint64_u *)(v17 + v19) == v15;
            v5 = (v5 & 0xffffffffffffff00) | (uint8_t)v20;
            if (v20) {
                return v5;
            }
            if (v18 != v19) {
                v19 = v19 + 16;
            } else {
                break;
            }
        }
        return v5;
    }
    if (v16 == 0) {
        return 0;
    }
    v21 = *(ptr_u *)&g_149097000;
    v22 = v16;
    v23 = (uint64_t)v21;
    do {
        v24 = v22 >> 1;
        v25 = (void *)(v23 + (v24 << 4));
        v26 = *(uint64_u *)v25;
        v22 = v26 >= v15 ? v24 : ~v24 + v22;
        v23 = v26 < v15 ? (uint64_t)v25 + 16 : v23;
    } while ((int64_t)v22 > 0);
    if (v23 != (uint64_t)v21 + ((uint32_t)v16 << 4) && *(uint64_u *)v23 == v15) {
        return v5;
    }
    return 0;
}

int8_t sub_1413ff6e0(struct s_1413ff6e0_0 *a1)
{
    struct s_1413ff6e0_32 *v1;
    struct s_1452fbe00_1 *v2;
    struct s_1413ff6e0_33 *v3;

    v1 = (struct s_1413ff6e0_32 *)sub_144de6230(a1->f0x9c_32);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = (struct s_1452fbe00_1 *)sub_144f3f020(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1413ff6e0_33 *)sub_1452fb970(v2, a1);
        if (v3->f0x0_64 != 0) {
            if ((v3->f0x34_8 & 0xa) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1413ff740(uint32_t a1, uint32_t a2)
{
    struct s_1413ff740_32 *v1;
    struct s_1413ff740_33 *v2;
    uint32_t v3, v12, v16, v24, v35, v44;
    void *v4, *v8, *v13, *v17, *v20, *v25, *v29, *v32, *v37, *v39, *v43, *v45, *v47;
    uint64_t v5, v6, v7, v9, v10, v11, v14, v15, v18, v19, v21, v22, v23, v26, v27, v33, v34, v36, v38,
        v40, v42, v46;
    int32_t v28, v30;
    uint8_t v31, v41, v48;
    uint64_t local_1e8;
    uint8_t local_1e0[8];
    uint64_t local_1d8;
    uint8_t local_1d0[208];
    uint8_t local_100[192];

    v1 = (struct s_1413ff740_32 *)sub_144eda390(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1413ff740_33 *)sub_144eda390(a2);
    if (v2 == NULL) {
        return 0;
    }
    sub_1400735c0(&g_14ab43058);
    local_1d8 = (uint64_t)local_1d0;
    *(uint64_u *)local_1e0 = 3;
    v3 = v1->f0x24_32;
    if (v3 != 0) {
        v4 = (void *)v1->f0x28_64;
        v5 = (uint64_t)v3 << 6;
        if (v3 > 3) {
            v6 = sub_144d9c140(8, v5);
            if (v6 == 0) {
                v6 = (uint64_t)local_1d0;
            }
            local_1d8 = v6;
            *(uint32_u *)local_1e0 = v3;
        } else {
            v6 = (uint64_t)local_1d0;
        }
        v7 = v5 + (uint64_t)v4;
        v8 = v4 + 16;
        v9 = v6 + 24;
        for (;;) {
            *(uint64_u *)(v9 - 24) = *(uint64_u *)(v8 - 16);
            v10 = v9 - 8;
            *(uint64_u *)v10 = v9;
            v11 = v9 - 16;
            *(uint64_u *)v11 = 3;
            v12 = *(uint32_u *)(v8 - 4);
            if (v12 == 0) goto continue_b10;
            v13 = *(ptr_u *)v8;
            v14 = ((uint64_t)v12 << 2) + ((uint64_t)v12 << 3);
            if (v12 > 3) {
                local_1e8 = (uint64_t)v13;
                v15 = sub_144d9c140(4, v14);
                if (v15 == 0) {
                    v15 = v9;
                }
                v13 = (void *)local_1e8;
                *(uint64_u *)v10 = v15;
                *(uint32_u *)v11 = v12;
            } else {
                v15 = v9;
            }
            memcpy(v15, v13, v14);
            *(uint32_u *)(v9 - 12) = v12;
        continue_b10:
            if ((uint64_t)v8 + 48 != v7) {
                v8 = v8 + 64;
                v9 = v9 + 64;
            } else {
                break;
            }
        }
        *(uint32_u *)&local_1e0[4] = v3;
    }
    sub_140073540(&g_14ab43058);
    sub_1400735c0(&g_14ab43058);
    *(ptr_u *)&local_1d0[200] = local_100;
    *(uint64_u *)&local_1d0[192] = 3;
    v16 = v2->f0x24_32;
    if (v16 != 0) {
        v17 = (void *)v2->f0x28_64;
        v18 = (uint64_t)v16 << 6;
        if (v16 > 3) {
            v19 = sub_144d9c140(8, v18);
            if (v19 == 0) {
                v19 = (uint64_t)local_100;
            }
            *(uint64_u *)&local_1d0[200] = v19;
            *(uint32_u *)&local_1d0[192] = v16;
        } else {
            v19 = (uint64_t)local_100;
        }
        v2 = v17 + v18;
        v20 = v17 + 16;
        v21 = v19 + 24;
        for (;;) {
            *(uint64_u *)(v21 - 24) = *(uint64_u *)(v20 - 16);
            v22 = v21 - 8;
            *(uint64_u *)v22 = v21;
            v23 = v21 - 16;
            *(uint64_u *)v23 = 3;
            v24 = *(uint32_u *)(v20 - 4);
            if (v24 == 0) goto continue_b18;
            v25 = *(ptr_u *)v20;
            v26 = ((uint64_t)v24 << 2) + ((uint64_t)v24 << 3);
            if (v24 > 3) {
                local_1e8 = (uint64_t)v25;
                v27 = sub_144d9c140(4, v26);
                if (v27 == 0) {
                    v27 = v21;
                }
                v25 = (void *)local_1e8;
                *(uint64_u *)v22 = v27;
                *(uint32_u *)v23 = v24;
            } else {
                v27 = v21;
            }
            memcpy(v27, v25, v26);
            *(uint32_u *)(v21 - 12) = v24;
        continue_b18:
            if ((uint64_t)v20 + 48 != (uint64_t)v2) {
                v20 = v20 + 64;
                v21 = v21 + 64;
            } else {
                break;
            }
        }
        *(uint32_u *)&local_1d0[196] = v16;
    }
    sub_140073540(&g_14ab43058);
    v28 = *(uint32_u *)&local_1e0[4];
    v29 = *(ptr_u *)&local_1d0[200];
    v30 = *(uint32_u *)&local_1d0[196];
    if (v28 < 1 || v30 < 1) {
        v31 = 0;
    } else {
        v32 = (void *)local_1d8;
        v33 = (uint64_t)(uint32_t)v30 << 6;
        v34 = 0;
        v31 = 1;
        do {
            v35 = *(uint32_u *)(v32 + (v34 << 6));
            v36 = 0;
            do {
                if (*(uint32_u *)(v29 + v36) == v35) goto break_b27;
                v36 = v36 + 64;
            } while (v33 != v36);
            v34 = v34 + 1;
            v31 = v34 < (uint64_t)v28;
        } while (v34 != (uint64_t)v28);
    }
break_b27:
    if (v30 != 0) {
        v37 = v29 + 24;
        v38 = (uint64_t)(uint32_t)v30 << 6;
        do {
            *(uint32_u *)(v37 - 12) = 0;
            v39 = v37 - 8;
            v40 = *(uint64_u *)v39;
            if ((uint64_t)v37 != v40 && v40 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v40,   &v40);
            }
            *(uint32_u *)(v37 - 16) = 3;
            *(uint64_u *)v39 = 0;
            v37 = v37 + 64;
            v38 = v38 - 64;
        } while (v38 != 0);
        v29 = *(ptr_u *)&local_1d0[200];
    } else {
        v40 = v28;
    }
    *(uint32_u *)&local_1d0[196] = 0;
    v41 = (void *)local_100 == v29;
    if (((v29 == NULL) | v41) == 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v29,   &v42);
    } else {
        v42 = (v40 & 0xffffffffffffff00) | v41;
    }
    v43 = (void *)local_1d8;
    v44 = *(uint32_u *)&local_1e0[4];
    if (v44 != 0) {
        v45 = v43 + 24;
        v46 = (uint64_t)v44 << 6;
        do {
            *(uint32_u *)(v45 - 12) = 0;
            v47 = v45 - 8;
            v42 = *(uint64_u *)v47;
            if ((uint64_t)v45 != v42 && v42 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v42,   &v42);
            }
            *(uint32_u *)(v45 - 16) = 3;
            *(uint64_u *)v47 = 0;
            v45 = v45 + 64;
            v46 = v46 - 64;
        } while (v46 != 0);
        v43 = (void *)local_1d8;
    }
    *(uint32_u *)&local_1e0[4] = 0;
    v48 = (void *)local_1d0 == v43;
    if (((v43 == NULL) | v48) == 0) {
        sub_144d9c130(v43);
    }
    if ((v31 & 1) != 0) {
        return 1;
    }
    return 0;
}
