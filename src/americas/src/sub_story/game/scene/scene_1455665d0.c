#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1455665d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/scene/scene_1405e9f40.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/physics/physics_1409e1c40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1455665d0(struct s_1455665d0_0 *a1)
{
    struct s_1455665d0_33 *v1;
    uint32_t v2, v13, v22, v23, v26, v29, v30, v40, v45;
    uint64_t v3, v4, v11, v15, v17, v19, v21, v25, v37, v39, v51, v53;
    void *v5, *v20, *v42, *v49;
    int16_t v6, v38, v43, v44, v46;
    struct s_1455665d0_34 *v7;
    uint8_t v8, v10;
    struct s_1455665d0_38 *v9;
    struct s_1455665d0_39 *v12;
    struct s_1455665d0_37 *v14;
    uint16_t v16, v41, v47, v50;
    struct s_1455665d0_35 *v18, *v52;
    bool v24, v27, v32, v36;
    int64_t v28, v31, v33, v34, v35;
    struct s_1455665d0_41 *v48;
    uint8_t local_60[20];
    uint8_t local_48[17];

    v1 = (struct s_1455665d0_33 *)a1->f0x170_64;
    if (v1 == NULL) {
        return 0;
    }
    *(ptr_u *)&local_60[8] = a1;
    *(uint16_u *)&local_60[16] = 0;
    v2 = v1->f0x154_32;
    *(uint16_u *)&local_60[18] = v2;
    if ((int16_t)v2 < 1) {
        v3 = 0;
    } else {
        v4 = v2 & 0x7fff;
        v5 = (void *)(v1->f0x158_64 + 8);
        v3 = 0;
        for (;;) {
            v6 = *(uint16_u *)v5;
            if (v6 != -1) {
                if (*(uint16_u *)(v1->f0x180_64 + ((uint64_t)(uint32_t)v6 << 1)) != 0xffff) break;
            }
            v3 = v3 + 1;
            if (v4 == v3) {
                v3 = v2;
                break;
            }
            v5 = v5 + 24;
        }
        *(uint16_u *)&local_60[16] = v3;
    }
    *(uint128_u *)local_48 = 0;
    *(uint8_t *)&local_48[16] = 1;
    v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v8 = v7->f0x8_8;
    if (v8 == 0) {
        sub_1455db994();
        v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v10 = v9->f0x8_8;
    } else {
        v10 = v8;
    }
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (*(uint16_u *)v11 == 0) {
        if (v10 == 0) {
            sub_1455db994();
            v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v10 = v12->f0x8_8;
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) == 0) goto L_b15;
    }
    if (v10 == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v11 != 0) {
        v13 = v2;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) == 0) {
            v13 = v2;
            goto L_b50;
        }
        v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v10 = v14->f0x8_8;
    L_b15:
        if (v10 == 0) {
            sub_1455db994();
        }
        *(ptr_u *)local_48 = (void *)&g_14aad4568;
        v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v16 = *(uint16_u *)v15;
        *(uint64_u *)&local_48[8] = v15;
        *(uint16_u *)v15 = (uint32_t)v16 + 1;
        if (v16 != 0) {
            v13 = v2;
        } else {
            v17 = *(uint64_u *)&g_14aad4580;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v18 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v18->f0x1440_8 = 1;
                v19 = sub_1400063f0();
                v18->f0x1438_64 = v19;
                v20 = (void *)v18 + 5176;
            } else {
                v20 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v19 = *(uint64_u *)v20;
            }
            if (v19 == v17) {
                v13 = v2;
            } else {
                v21 = *(uint64_u *)&g_14aad4580;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v19 = sub_1400063f0();
                    *(uint64_u *)v20 = v19;
                }
                if (v19 == v21) {
                    v13 = v2;
                } else {
                    v22 = *(uint32_u *)&g_14aad4568;
                    for (;;) {
                    continue_b34:
                        if ((v22 & 0x1ff0000) == 0) {
                            v23 = atomic_cas32((uint64_t)&g_14aad4568, v22, v22 + 1);
                            v24 = v22 == v23;
                            if (v24) break;
                            v22 = v24 ? (uint64_t)v22 : (uint64_t)v23;
                        } else {
                            v25 = v22;
                            v26 = atomic_cas32((uint64_t)&g_14aad4568, v22, v22 + 256);
                            v27 = v22 == v26;
                            if (v22 != v26) {
                                v22 = v27 ? v25 : (uint64_t)v26;
                                continue;
                            }
                            v28 = *(uint64_u *)&g_14aad4570;
                            v29 = ((uint32_t)*(uint64_u *)&g_14aad4570 >> 7) & 0xffffff;
                            v30 = v29;
                            while (v30 != 0) {
                                if (v28 < 4294967296) {
                                    pause();
                                    v28 = *(uint64_u *)&g_14aad4570;
                                } else {
                                    v31 = atomic_cas64((uint64_t)&g_14aad4570, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                                    v32 = v28 == v31;
                                    v33 = v32 ? v28 : v31;
                                    if (v28 == v33) {
                                        v22 = v25;
                                        goto continue_b34;
                                    }
                                    v28 = v33;
                                }
                                v30 = v30 - 1;
                            }
                            v34 = *(uint64_u *)&g_14aad4570;
                            do {
                                *(uint64_u *)local_60 = v34;
                                for (; v34 <= 4294967295; v34 = *(uint64_u *)local_60) {
                                    if ((uint8_t)sub_140006180(&g_14aad4570, 1, local_60) != 0) {
                                        v22 = v25;
                                        goto continue_b34;
                                    }
                                }
                                v35 = atomic_cas64((uint64_t)&g_14aad4570, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
                                v36 = v34 == v35;
                                v34 = v36 ? v34 : v35;
                            } while (*(uint64_u *)local_60 != (uint64_t)v34);
                            v22 = v25;
                        }
                    }
                    v3 = *(uint16_u *)&local_60[16];
                    v13 = *(uint16_u *)&local_60[18];
                }
            }
        }
    }
L_b50:
    if ((int16_t)v3 < (int16_t)v13) {
        v37 = *(uint64_u *)(*(uint64_u *)&local_60[8] + 368);
        if (v37 == 0) {
            for (;;) {
                if ((uint16_t)v3 == 0xffff) goto continue_145566b20;
                v38 = *(uint16_u *)(v1->f0x180_64 + ((uint64_t)(uint32_t)(int16_t)v3 << 1));
                if (v38 != -1) {
                    v39 = (uint32_t)v38;
                    if (0.0f > *(float_u *)(v1->f0x158_64 + v39 * 24)) {
                        v37 = v39 * 3;
                        break;
                    }
                }
            continue_145566b20:
                v40 = (uint32_t)v3 + 1;
                if ((uint16_t)v13 == (uint16_t)v40) {
                    v41 = v13;
                    *(uint16_u *)&local_60[16] = v41;
                    goto L_b62;
                }
                v3 = v40;
            }
        } else {
            v42 = *(ptr_u *)(v37 + 344);
            for (;;) {
                v43 = *(uint16_u *)(v42 + (uint64_t)(uint32_t)(int16_t)v3 * 24 + 8);
                if (v43 != -1) {
                    v44 = *(uint16_u *)(v1->f0x180_64 + ((uint64_t)(uint32_t)v43 << 1));
                    if (v44 != -1) {
                        if (0.0f > *(float_u *)(v1->f0x158_64 + (uint64_t)(uint32_t)v44 * 24)) break;
                    }
                }
                v45 = (uint32_t)v3 + 1;
                if ((int16_t)v45 >= (int16_t)v13) {
                    v3 = v45;
                    goto continue_b60;
                }
                v3 = (int16_t)v45;
                for (;;) {
                    v46 = *(uint16_u *)(v42 + (uint64_t)(uint32_t)v3 * 24 + 8);
                    if (v46 != -1) {
                        if (*(uint16_u *)(*(uint64_u *)(v37 + 384) + ((uint64_t)(uint32_t)v46 << 1)) != 0xffff) break;
                    }
                    v3 = v3 + 1;
                    if ((uint64_t)(int16_t)v13 == v3) {
                        v47 = v13;
                        *(uint16_u *)&local_60[16] = v47;
                        goto L_b62;
                    }
                }
            continue_b60:
                if ((int16_t)v3 >= (int16_t)v13) {
                    *(uint16_u *)&local_60[16] = v3;
                    goto L_b62;
                }
            }
        }
        *(uint16_u *)&local_60[16] = v3;
        if (*(uint64_u *)local_48 != 0) {
            ((void (*)(FD_ANYARGS))sub_1405e9f40)(local_48,   &v37);
        }
        return 1;
    }
L_b62:
    v48 = *(ptr_u *)local_48;
    if (v48 == NULL) {
        return 0;
    }
    v49 = *(ptr_u *)&local_48[8];
    v50 = *(uint16_u *)v49;
    *(uint16_u *)v49 = v50 - 1;
    if (v50 != 1) {
        return 0;
    }
    v51 = v48->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v52 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v52->f0x1440_8 = 1;
        v53 = sub_1400063f0();
        v52->f0x1438_64 = v53;
    } else {
        v53 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v53 != v51) {
        sub_1402c59f0(v48);
    }
    return 0;
}
