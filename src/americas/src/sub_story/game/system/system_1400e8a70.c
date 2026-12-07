#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140610570.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/peds/peds_1414b29a0.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9df60.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/scene/scene_144f66610.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"
#include "americas/src/sub_story/game/audio/audio_1454bd9c0.h"
#include "americas/src/sub_story/game/task/ai_1454bde90.h"
#include "americas/src/sub_story/game/renderer/renderer_145560bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ae050.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ae0a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1400e8a70(void)
{
    struct s_1400e8a70_32 *v1;
    uint32_t v2, v4, v5, v7, v9, v10;
    uint64_t v3, v8;
    struct s_1400e8a70_33 *v6;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[12];
    uint64_t local_38;

    local_38 = (uint64_t)&g_14aad3da0;
    sub_145350ed0(&local_38, local_48);
    v1 = *(ptr_u *)local_48;
    v2 = *(uint32_u *)&local_48[8];
    if (((v2 != -1) | (v1 != NULL)) == 1) {
        v3 = v2;
        do {
            sub_144eaa740(v1->f0xc_32, v3, &local_4c);
            v4 = local_4c;
            if (__builtin_expect(!!((uint8_t)sub_144f66610(&g_14aad3da0, v4) != 0), 0)) {
                sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_50, v4);
                sub_144f66640(local_50, 1);
                sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_50, v4);
                sub_144f665e0(local_50);
            }
            sub_144eaa760(local_48);
            v1 = *(ptr_u *)local_48;
            v5 = *(uint32_u *)&local_48[8];
            v3 = v5;
        } while (((v5 != -1) | (v1 != NULL)) != 0);
    }
    local_38 = (uint64_t)&g_14aad3da0;
    sub_145350ed0(&local_38, local_48);
    v6 = *(ptr_u *)local_48;
    v7 = *(uint32_u *)&local_48[8];
    if (((v7 != -1) | (v6 != NULL)) != 1) {
        return (uint64_t)v6;
    }
    v8 = v7;
    do {
        sub_144eaa740(v6->f0xc_32, v8, &local_4c);
        v9 = local_4c;
        if ((uint8_t)sub_1400e9ba0(v9) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_50, v9);
            sub_144f66640(local_50, 1);
            sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_50, v9);
            sub_144f665e0(local_50);
        }
        sub_144eaa760(local_48);
        v6 = *(ptr_u *)local_48;
        v10 = *(uint32_u *)&local_48[8];
        v8 = v10;
    } while (((v10 != -1) | (v6 != NULL)) != 0);
    return (uint64_t)v6;
}

void sub_1400e8c20(struct s_1400e8c20_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = atomic_and8((uint64_t)&a1->f0x19_8, (uint8_t)~a2);
    return;
}

void sub_1400e8c30(struct s_1400e8c30_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v15, v22, v23, v25, v26, v27, v29, v30, v36;
    uint16_t v2;
    bool v7, v13, v16, v18, v21, v24, v28, v34, v37, v39, v42;
    int64_t v10, v12, v19, v20, v31, v33, v40, v41;
    uint64_t v11, v14, v17, v32, v35, v38;
    uint64_t local_30;

    if (a1->f0x4_8 != 1) {
        return;
    }
    v1 = a1->f0x8_32;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = v1;
    } else {
        sub_1455ae050(0);
        v2 = a1->f0x8_32;
    }
    if (((uint8_t)v2 & 2) != 0) {
        sub_1455ae050(1);
        v2 = a1->f0x8_32;
    }
    if (((uint8_t)v2 & 4) != 0) {
        sub_1455ae050(2);
        v2 = a1->f0x8_32;
    }
    if (((uint8_t)v2 & 8) != 0) {
        sub_1455ae050(3);
        v2 = a1->f0x8_32;
    }
    if (((uint8_t)v2 & 0x10) != 0) {
        sub_1455ae050(4);
        v2 = a1->f0x8_32;
    }
    if (((uint8_t)v2 & 0x20) != 0) {
        sub_1455ae050(5);
        v2 = a1->f0x8_32;
    }
    if (((uint8_t)v2 & 0x40) != 0) {
        sub_1455ae050(6);
        v2 = a1->f0x8_32;
    }
    if ((int8_t)v2 <= -1) {
        sub_1455ae050(7);
        v2 = a1->f0x8_32;
    }
    if ((v2 >> 8) & 1) {
        sub_1455ae050(8);
    }
    if (a1->f0x0_32 == 0) {
        v3 = atomic_add32((uint64_t)&g_14764b248, 0xffffffff);
        v4 = v3 - 1;
        if ((uint8_t)v4 != 0) {
            return;
        }
        if ((v4 & 0xff0000) == 0) {
            if ((v4 & 0xff00) == 0) {
                return;
            }
            v5 = *(uint32_u *)&g_14764b248;
            for (;;) {
                v6 = atomic_cas32((uint64_t)&g_14764b248, v5, v5 & 0xffff00ff);
                v7 = v5 == v6;
                v8 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                if (v5 != v6) {
                    v5 = v8;
                } else {
                    break;
                }
            }
            v9 = (v8 >> 8) & 0xff;
            if (v9 == 0) {
                return;
            }
            v10 = *(uint64_u *)&g_14764b250;
            v11 = (uint64_t)v9 << 32;
            local_30 = v10;
            for (;;) {
                if (v10 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_14764b250, v9, &local_30) != 0) break;
                    v10 = local_30;
                } else {
                    v12 = atomic_cas64((uint64_t)&g_14764b250, (uint64_t)v10, v10 + v11);
                    v13 = v10 == v12;
                    v10 = v13 ? v10 : v12;
                    if (local_30 == (uint64_t)v10) break;
                    local_30 = v10;
                }
            }
        } else {
            v14 = v4;
            do {
                if (((uint32_t)v14 & 0xff0000) == 0) {
                    return;
                }
                v15 = atomic_cas32((uint64_t)&g_14764b248, (uint32_t)v14, (uint32_t)(v14 - 0x10000));
                v16 = (uint32_t)v14 == v15;
                v17 = v16 ? (uint64_t)(uint32_t)v14 : (uint64_t)v15;
                v18 = (uint32_t)v14 != v15;
                if (v18) {
                    v14 = v17;
                } else {
                    v19 = *(uint64_u *)&g_14764b258;
                    for (;;) {
                        local_30 = v19;
                        for (;;) {
                            if (v19 > -1) {
                                v20 = atomic_cas64((uint64_t)&g_14764b258, (uint64_t)v19, (uint64_t)(v19 + 4294967296));
                                v21 = v19 == v20;
                                v19 = v21 ? v19 : v20;
                                if (local_30 == (uint64_t)v19) goto break_b49;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_14764b258, 1, &local_30) != 0) goto break_b49;
                            v19 = local_30;
                        }
                    }
                }
            break_b49:;
            } while (v18);
        }
    } else {
        v22 = *(uint32_u *)&g_14764b248;
        for (;;) {
            v23 = atomic_cas32((uint64_t)&g_14764b248, v22, v22 & 0xfeffffff);
            v24 = v22 == v23;
            v25 = v24 ? (uint64_t)v22 : (uint64_t)v23;
            if (v22 != v23) {
                v22 = v25;
            } else {
                break;
            }
        }
        if ((v25 & 0xff0000) == 0) {
            if ((v25 & 0xff00) == 0) {
                return;
            }
            v26 = *(uint32_u *)&g_14764b248;
            for (;;) {
                v27 = atomic_cas32((uint64_t)&g_14764b248, v26, v26 & 0xffff00ff);
                v28 = v26 == v27;
                v29 = v28 ? (uint64_t)v26 : (uint64_t)v27;
                if (v26 != v27) {
                    v26 = v29;
                } else {
                    break;
                }
            }
            v30 = (v29 >> 8) & 0xff;
            if (v30 == 0) {
                return;
            }
            v31 = *(uint64_u *)&g_14764b250;
            v32 = (uint64_t)v30 << 32;
            local_30 = v31;
            for (;;) {
                if (v31 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_14764b250, v30, &local_30) != 0) break;
                    v31 = local_30;
                } else {
                    v33 = atomic_cas64((uint64_t)&g_14764b250, (uint64_t)v31, v31 + v32);
                    v34 = v31 == v33;
                    v31 = v34 ? v31 : v33;
                    if (local_30 == (uint64_t)v31) break;
                    local_30 = v31;
                }
            }
        } else {
            v35 = v25 & 0xfeffffff;
            do {
                if (((uint32_t)v35 & 0xff0000) == 0) {
                    return;
                }
                v36 = atomic_cas32((uint64_t)&g_14764b248, (uint32_t)v35, (uint32_t)(v35 - 0x10000));
                v37 = (uint32_t)v35 == v36;
                v38 = v37 ? (uint64_t)(uint32_t)v35 : (uint64_t)v36;
                v39 = (uint32_t)v35 != v36;
                if (v39) {
                    v35 = v38;
                } else {
                    v40 = *(uint64_u *)&g_14764b258;
                    for (;;) {
                        local_30 = v40;
                        for (;;) {
                            if (v40 > -1) {
                                v41 = atomic_cas64((uint64_t)&g_14764b258, (uint64_t)v40, (uint64_t)(v40 + 4294967296));
                                v42 = v40 == v41;
                                v40 = v42 ? v40 : v41;
                                if (local_30 == (uint64_t)v40) goto break_b34;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_14764b258, 1, &local_30) != 0) goto break_b34;
                            v40 = local_30;
                        }
                    }
                }
            break_b34:;
            } while (v39);
        }
    }
    return;
}

void sub_1400e8f70(struct s_1400e8f70_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v6, v8, v10, v17, v20, v22, v24, v32, v34, v35, v36, v37, v39, v40, v46, v53, v54,
        v56, v57, v58, v60, v61, v67;
    bool v2, v4, v7, v12, v16, v18, v21, v26, v30, v38, v44, v47, v49, v52, v55, v59, v65, v68, v70, v73;
    uint64_t v5, v19, v42, v45, v48, v63, v66, v69;
    int64_t v9, v11, v13, v14, v15, v23, v25, v27, v28, v29, v41, v43, v50, v51, v62, v64, v71, v72;
    struct s_1400e8f70_37 *v31;
    uint16_t v33;
    uint8_t local_50[16];

    a1->f0x0_32 = a2;
    a1->f0x4_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x8_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(a2 >> 5) << 2) + 1960) >> (a2 & 0x1f)) & 1) {
        return;
    }
    *(ptr_u *)&local_50[8] = a1;
    for (;;) {
        v1 = *(uint32_u *)&g_14764b248;
        v2 = a2 == 0;
        if (__builtin_expect(!!(v2), 1)) {
            for (;;) {
                if (!((v1 & 0x1ff0000) == 0)) {
                    v5 = v1;
                    v6 = atomic_cas32((uint64_t)&g_14764b248, v1, v1 + 256);
                    v7 = v1 == v6;
                    if (v1 != v6) {
                        v1 = v7 ? v5 : (uint64_t)v6;
                        continue;
                    }
                    v8 = ((uint32_t)*(uint64_u *)&g_14764b250 >> 7) & 0xffffff;
                    if (__builtin_expect(!!(v1 != v6), 0)) {
                        v9 = *(uint64_u *)&g_14764b250;
                        v10 = v8;
                        for (;;) {
                            if (v9 < 4294967296) {
                                pause();
                                v9 = *(uint64_u *)&g_14764b250;
                            } else {
                                v11 = atomic_cas64((uint64_t)&g_14764b250, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                                v12 = v9 == v11;
                                v13 = v12 ? v9 : v11;
                                if (v9 == v13) goto L_b32;
                                v9 = v13;
                            }
                            if (v10 == 1) break;
                            v10 = v10 - 1;
                        }
                    }
                    v14 = *(uint64_u *)&g_14764b250;
                    do {
                        *(uint64_u *)local_50 = v14;
                        for (; v14 <= 4294967295; v14 = *(uint64_u *)local_50) {
                            if ((uint8_t)sub_140006180(&g_14764b250, 1, local_50) != 0) goto L_b32;
                        }
                        v15 = atomic_cas64((uint64_t)&g_14764b250, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                        v16 = v14 == v15;
                        v14 = v16 ? v14 : v15;
                    } while (*(uint64_u *)local_50 != (uint64_t)v14);
                L_b32:
                    v1 = v5;
                } else {
                    v3 = atomic_cas32((uint64_t)&g_14764b248, v1, v1 + 1);
                    v4 = v1 == v3;
                    if (v1 == v3) break;
                    v1 = v4 ? (uint64_t)v1 : (uint64_t)v3;
                }
            }
        } else {
            for (;;) {
                if ((v1 & 0x10000ff) == 0) {
                    v17 = atomic_cas32((uint64_t)&g_14764b248, v1, v1 | 0x1000000);
                    v18 = v1 == v17;
                    if (v1 == v17) break;
                    v1 = v18 ? (uint64_t)v1 : (uint64_t)v17;
                } else {
                    v19 = v1;
                    v20 = atomic_cas32((uint64_t)&g_14764b248, v1, v1 + 0x10000);
                    v21 = v1 == v20;
                    if (v1 != v20) {
                        v1 = v21 ? v19 : (uint64_t)v20;
                        continue;
                    }
                    v22 = ((uint32_t)*(uint64_u *)&g_14764b258 >> 7) & 0xffffff;
                    if (v22 != 0) {
                        v23 = *(uint64_u *)&g_14764b258;
                        v24 = v22;
                        for (;;) {
                            if (__builtin_expect(!!(v23 < 4294967296), 0)) {
                                pause();
                                v23 = *(uint64_u *)&g_14764b258;
                            } else {
                                v25 = atomic_cas64((uint64_t)&g_14764b258, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                                v26 = v23 == v25;
                                v27 = v26 ? v23 : v25;
                                if (v23 == v27) goto L_b25;
                                v23 = v27;
                            }
                            if (v24 == 1) break;
                            v24 = v24 - 1;
                        }
                    }
                    v28 = *(uint64_u *)&g_14764b258;
                    do {
                        *(uint64_u *)local_50 = v28;
                        for (; v28 <= 4294967295; v28 = *(uint64_u *)local_50) {
                            if ((uint8_t)sub_140006180(&g_14764b258, 1, local_50) != 0) goto L_b25;
                        }
                        v29 = atomic_cas64((uint64_t)&g_14764b258, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                        v30 = v28 == v29;
                        v28 = v30 ? v28 : v29;
                    } while (*(uint64_u *)local_50 != (uint64_t)v28);
                L_b25:
                    v1 = v19;
                }
            }
        }
        if (*(uint32_u *)(sub_144d9eda0() + 16) == 0) {
            v31 = *(ptr_u *)&local_50[8];
            v31->f0x4_8 = 1;
            v31->f0x8_32 = ((uint32_t)(a2 != 0) << 4) | v31->f0x8_32 | 1;
            sub_1455ae0a0(0);
            v32 = v31->f0x8_32;
            if (((uint8_t)v32 & 2) == 0) {
                v33 = v32;
            } else {
                sub_1455ae0a0(1);
                v33 = v31->f0x8_32;
            }
            if (((uint8_t)v33 & 4) != 0) {
                sub_1455ae0a0(2);
                v33 = v31->f0x8_32;
            }
            if (((uint8_t)v33 & 8) != 0) {
                sub_1455ae0a0(3);
                v33 = v31->f0x8_32;
            }
            if (((uint8_t)v33 & 0x10) != 0) {
                sub_1455ae0a0(4);
                v33 = v31->f0x8_32;
            }
            if (((uint8_t)v33 & 0x20) != 0) {
                sub_1455ae0a0(5);
                v33 = v31->f0x8_32;
            }
            if (((uint8_t)v33 & 0x40) != 0) {
                sub_1455ae0a0(6);
                v33 = v31->f0x8_32;
            }
            if ((int8_t)v33 <= -1) {
                sub_1455ae0a0(7);
                v33 = v31->f0x8_32;
            }
            if ((v33 >> 8) & 1) {
                sub_1455ae0a0(8);
            }
            if (v2) break;
            sub_145560bb0(sub_144d9eda0());
            break;
        }
        if (v2) {
            v34 = atomic_add32((uint64_t)&g_14764b248, 0xffffffff);
            v35 = v34 - 1;
            if ((uint8_t)v35 != 0) goto continue_b94;
            if ((v35 & 0xff0000) == 0) {
                if ((v35 & 0xff00) == 0) goto continue_b94;
                v36 = *(uint32_u *)&g_14764b248;
                for (;;) {
                    v37 = atomic_cas32((uint64_t)&g_14764b248, v36, v36 & 0xffff00ff);
                    v38 = v36 == v37;
                    v39 = v38 ? (uint64_t)v36 : (uint64_t)v37;
                    if (v36 != v37) {
                        v36 = v39;
                    } else {
                        break;
                    }
                }
                v40 = (v39 >> 8) & 0xff;
                if (v40 == 0) goto continue_b94;
                v41 = *(uint64_u *)&g_14764b250;
                *(uint64_u *)local_50 = v41;
                v42 = (uint64_t)v40 << 32;
                for (;;) {
                    if (v41 < 0) {
                        if ((uint8_t)sub_1400062d0(&g_14764b250, v40, local_50) != 0) break;
                        v41 = *(uint64_u *)local_50;
                    } else {
                        v43 = atomic_cas64((uint64_t)&g_14764b250, (uint64_t)v41, v41 + v42);
                        v44 = v41 == v43;
                        v41 = v44 ? v41 : v43;
                        if (*(uint64_u *)local_50 == (uint64_t)v41) break;
                        *(uint64_u *)local_50 = v41;
                    }
                }
            } else {
                v45 = v35;
                for (;;) {
                    if (((uint32_t)v45 & 0xff0000) == 0) break;
                    v46 = atomic_cas32((uint64_t)&g_14764b248, (uint32_t)v45, (uint32_t)(v45 - 0x10000));
                    v47 = (uint32_t)v45 == v46;
                    v48 = v47 ? (uint64_t)(uint32_t)v45 : (uint64_t)v46;
                    v49 = (uint32_t)v45 != v46;
                    if (v49) {
                        v45 = v48;
                    } else {
                        v50 = *(uint64_u *)&g_14764b258;
                        for (;;) {
                            *(uint64_u *)local_50 = v50;
                            for (;;) {
                                if (v50 > -1) {
                                    v51 = atomic_cas64((uint64_t)&g_14764b258, (uint64_t)v50, (uint64_t)(v50 + 4294967296));
                                    v52 = v50 == v51;
                                    v50 = v52 ? v50 : v51;
                                    if (*(uint64_u *)local_50 == (uint64_t)v50) goto break_b72;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(&g_14764b258, 1, local_50) != 0) goto break_b72;
                                v50 = *(uint64_u *)local_50;
                            }
                        }
                    }
                break_b72:
                    if (!v49) break;
                }
            }
        } else {
            v53 = *(uint32_u *)&g_14764b248;
            for (;;) {
                v54 = atomic_cas32((uint64_t)&g_14764b248, v53, v53 & 0xfeffffff);
                v55 = v53 == v54;
                v56 = v55 ? (uint64_t)v53 : (uint64_t)v54;
                if (v53 != v54) {
                    v53 = v56;
                } else {
                    break;
                }
            }
            if ((v56 & 0xff0000) == 0) {
                if ((v56 & 0xff00) == 0) goto continue_b94;
                v57 = *(uint32_u *)&g_14764b248;
                for (;;) {
                    v58 = atomic_cas32((uint64_t)&g_14764b248, v57, v57 & 0xffff00ff);
                    v59 = v57 == v58;
                    v60 = v59 ? (uint64_t)v57 : (uint64_t)v58;
                    if (v57 != v58) {
                        v57 = v60;
                    } else {
                        break;
                    }
                }
                v61 = (v60 >> 8) & 0xff;
                if (v61 == 0) goto continue_b94;
                v62 = *(uint64_u *)&g_14764b250;
                *(uint64_u *)local_50 = v62;
                v63 = (uint64_t)v61 << 32;
                for (;;) {
                    if (v62 < 0) {
                        if ((uint8_t)sub_1400062d0(&g_14764b250, v61, local_50) != 0) break;
                        v62 = *(uint64_u *)local_50;
                    } else {
                        v64 = atomic_cas64((uint64_t)&g_14764b250, (uint64_t)v62, v62 + v63);
                        v65 = v62 == v64;
                        v62 = v65 ? v62 : v64;
                        if (*(uint64_u *)local_50 == (uint64_t)v62) break;
                        *(uint64_u *)local_50 = v62;
                    }
                }
            } else {
                v66 = v56 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v66 & 0xff0000) == 0) break;
                    v67 = atomic_cas32((uint64_t)&g_14764b248, (uint32_t)v66, (uint32_t)(v66 - 0x10000));
                    v68 = (uint32_t)v66 == v67;
                    v69 = v68 ? (uint64_t)(uint32_t)v66 : (uint64_t)v67;
                    v70 = (uint32_t)v66 != v67;
                    if (v70) {
                        v66 = v69;
                    } else {
                        v71 = *(uint64_u *)&g_14764b258;
                        for (;;) {
                            *(uint64_u *)local_50 = v71;
                            for (;;) {
                                if (v71 > -1) {
                                    v72 = atomic_cas64((uint64_t)&g_14764b258, (uint64_t)v71, (uint64_t)(v71 + 4294967296));
                                    v73 = v71 == v72;
                                    v71 = v73 ? v71 : v72;
                                    if (*(uint64_u *)local_50 == (uint64_t)v71) goto break_b58;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(&g_14764b258, 1, local_50) != 0) goto break_b58;
                                v71 = *(uint64_u *)local_50;
                            }
                        }
                    }
                break_b58:
                    if (!v70) break;
                }
            }
        }
    continue_b94:
        pause();
    }
    return;
}

int32_t sub_1400e9520(struct s_1400e9520_0 *a1, uint32_t a2, void *a3)
{
    uint64_t rbp;
    uint32_t v1, v3, v5, v10, v14, v15, v18, v20, v24, v26, v27, v33, v36, v46, v47, v53, v56, v64, v67,
        v72, v76;
    uint64_t v2, v4, v6, v9, v13, v17, v21, v23, v25, v28, v29, v35, v39, v40, v43, v44, v45, v52, v55,
        v57, v58, v60, v61, v62, v71, v74, v75;
    void *v7, *v8, *v11, *v32, *v34, *v37, *v38, *v42, *v48, *v59, *v63, *v70, *v73;
    struct s_1400e9520_33 *v12;
    uint8_t v16, v30, v31, v54;
    uint16_t v19;
    struct s_1400e9520_34 *v22;
    uint128_t v41;
    v256_t v49, v50, v51, v68, v69;
    struct s_1409db960_0 *v65;
    struct s_1400e9520_35 *v66;
    uint8_t local_518[96];
    uint8_t local_4b8[104];
    uint8_t local_450[1033];

    v1 = a2 & 0xfffffff;
    if (v1 != 0xfffffff) {
        v2 = sub_144e51f40(a2);
        v3 = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 == 0) {
            return v3;
        }
        sub_1400e8f70(local_4b8, 3);
        v4 = (uint64_t)v1 * 0x104949cd;
        v5 = v4 >> 37;
        v6 = (uint64_t)(v1 - v5 * 503) * 160;
        v7 = (void *)a1 + v6;
        v8 = v7 + 32;
        v9 = ((uint64_t)a1->f0x14_32 << 4) + (uint64_t)v8;
        v10 = *(uint32_u *)(v9 + 4);
        if (v10 == 0) {
            sub_1400e8c30(local_4b8);
            return v3;
        }
        *(ptr_u *)&local_518[88] = a3;
        v11 = (void *)a1 + 32;
        v12 = *(ptr_u *)(v9 + 8);
        v13 = (uint64_t)v10 * 9 + (uint64_t)v10 * 18 + v10;
        for (;;) {
            v14 = v12->f0x0_32 & 0xfffffff;
            if (((v14 != 0xfffffff) & (v1 == v14)) != 0) break;
            if (__builtin_expect(!!(v13 == 28), 0)) {
                sub_1400e8c30(local_4b8);
                return v3;
            }
            v12 = (void *)v12 + 28;
            v13 = v13 - 28;
        }
        v15 = ((uint32_t)v12->f0x1a_16 >> 5) & 0xf;
        if ((uint16_t)v15 <= 4 && ((uint32_t)v12->f0x18_8 & 1) + 3 <= v15) {
            v3 = 0;
            sub_1400e8c30(local_4b8);
            return v3;
        }
        if (v12->f0x14_16 != 0) {
            v3 = 0;
            sub_1400e8c30(local_4b8);
            return v3;
        }
        *(ptr_u *)&local_518[64] = v11;
        if (v12->f0xc_16 != 0) {
            v3 = 0;
            sub_1400e8c30(local_4b8);
            return v3;
        }
        v16 = v12->f0x16_8;
        v17 = sub_144e4f4e0(v16);
        v18 = v12->f0x0_32;
        *(uint64_u *)&local_518[56] = v17;
        sub_144e4f4b0(v18, v16, local_450);
        v19 = v12->f0x1a_16;
        *(uint32_u *)&local_518[44] = *(uint32_u *)local_450;
        if ((v12->f0x19_8 & 0xf1) == 0) {
            v20 = v19;
        } else {
            sub_1400e8c20(v12, 241);
            v20 = v12->f0x1a_16;
        }
        v21 = (uint32_t)v19 & 0x1f;
        *(uint64_u *)&local_518[48] = v21;
        if ((uint16_t)(v20 & 0x1e0) == 160) {
            if (!((*(uint32_u *)(a1->f0x16850_64 + ((uint64_t)(v1 >> 5) << 2)) >> (a2 & 0x1f)) & 1)) {
                if ((v12->f0x18_8 & 0x20) == 0) {
                    v3 = 0;
                    sub_1400e8c30(local_4b8);
                    return v3;
                }
                sub_1425768c0(a1, v12);
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v22 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v22->f0x1440_8 = 1;
                    v23 = sub_1400063f0();
                    v22->f0x1438_64 = v23;
                    v21 = *(uint64_u *)&local_518[48];
                } else {
                    v23 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                a1->f0x8_64 = v23;
                sub_1409d9750(a1, (uint32_t)v21);
                a1->f0x8_64 = 0;
            }
        }
        *(uint64_u *)local_450 = 128;
        *(uint8_t *)&local_450[1032] = 0;
        sub_1414b2b40(local_450, v12);
        v24 = (uint32_t)v12->f0x1a_16 & 0x1e0;
        if ((uint16_t)v24 != 160) {
            sub_142576ce0(v12);
        }
        v25 = *(uint64_u *)(*(uint64_u *)&local_518[64] + v6 + 72) + ((uint64_t)(v5 >> 5) << 2);
        v26 = atomic_and32(v25, rol32(0xfffffffe, (uint8_t)(v4 >> 37) & 0x1f));
        v27 = *(uint32_u *)&local_450[4];
        if (v27 == 0) {
            v28 = v27;
        } else {
            v28 = (uint64_t)v27 << 3;
            v29 = 0;
            do {
                sub_1454bde90(*(uint64_u *)(local_518 + v29 + 208), 1);
                v29 = v29 + 8;
            } while (v28 != v29);
        }
        v30 = v12->f0x18_8;
        if (sub_144d9e070(v12->f0x10_16, v30) != 0) {
            v31 = 1;
        } else {
            v31 = sub_144d9e090(v12->f0x12_16, v30) != 0;
        }
        if ((v30 & 0x40) != 0) {
            v32 = *(ptr_u *)(v7 + 176);
            v33 = *(uint32_u *)(v7 + 172);
            if (v33 != 0) {
                v34 = v32 + (uint64_t)v33 * 40;
                v35 = ((uint64_t)v33 << 3) + ((uint64_t)v33 << 5);
                for (;;) {
                    v36 = *(uint32_u *)(v32 + 24) & 0xfffffff;
                    if (((v36 != 0xfffffff) & (v1 == v36)) != 0) break;
                    if (v35 == 40) {
                        v32 = v34;
                        break;
                    }
                    v32 = v32 + 40;
                    v35 = v35 - 40;
                }
            }
            sub_14501e9e0(v32 + 8);
        }
        v37 = v8 + ((uint64_t)a1->f0x14_32 << 4);
        v38 = v37 + 4;
        v39 = *(uint32_u *)v38 - 1;
        v40 = v39 * 9 + v39 * 18 + v39 + *(uint64_u *)(v37 + 8);
        if (v40 != (uint64_t)v12) {
            v41 = *(uint128_u *)v40;
            *(uint128_u *)&v12->f0xc_16 = *(uint128_u *)(v40 + 12);
            v39 = *(uint32_u *)v38 - 1;
            *(uint128_u *)v12 = v41;
        }
        *(uint32_u *)v38 = v39;
        sub_1400e8c30(local_4b8);
        if ((uint16_t)v24 != 160) {
            v42 = *(ptr_u *)&local_518[56];
            VCALL(v42, 12)(v42, *(uint32_u *)&local_518[44]);
            v43 = v24;
        } else {
            if (v31 == 0) {
                v44 = 0;
                v45 = 0;
                v46 = 0;
                v47 = 0;
            } else {
                v48 = *(ptr_u *)&local_518[56];
                VCALL(v48, 14)(v48, local_450, *(uint32_u *)&local_518[44]);
                v50 = *(v256_u *)&local_450[40];
                v49 = *(v256_u *)&local_450[8];
                v51 = *(v256_u *)&local_450[72];
                v45 = *(uint16_u *)&local_450[2];
                v47 = (__clobbered_r11 & 0xffffffffffffff00) | *(uint8_t *)local_450;
                v44 = *(uint32_u *)&local_450[4];
                v46 = (__clobbered_r10 & 0xffffffffffffff00) | *(uint8_t *)&local_450[1];
                *(uint64_u *)&local_4b8[96] = *(uint64_u *)&local_450[104];
                *(v256_u *)local_4b8 = v49;
                *(v256_u *)&local_4b8[32] = v50;
                *(v256_u *)&local_4b8[64] = v51;
            }
            v52 = *(uint64_u *)&local_518[48];
            *(uint32_u *)&local_518[64] = v44;
            *(uint32_u *)&local_518[84] = v45;
            *(uint32_u *)&local_518[80] = v46;
            *(uint32_u *)&local_518[76] = v47;
            v53 = v52 - 7;
            if (__builtin_expect(!!((uint16_t)v52 != 13), 0)) {
                if (v53 > 1) {
                    if (((uint32_t)*(uint64_u *)&local_518[48] & 0xfffffffe) != 14) {
                        v54 = 0;
                    } else {
                        sub_14444bd20();
                        v54 = 0;
                    }
                } else {
                    v55 = *(uint64_u *)&g_14764b3f8;
                    if (v55 == 0) {
                        v54 = 0;
                    } else {
                        ((fn_t)*(uint64_u *)*(uint64_u *)&g_146c5b050)(v55, __noarg, v44, v45);
                        v54 = 0;
                    }
                }
            } else {
                v56 = a1->f0x168f0_32;
                if (v56 != 0) {
                    v57 = (uint64_t)v56 << 3;
                    v58 = 0;
                    do {
                        if (*(uint8_t *)((void *)a1 + v58 + 0x168f8) != 0) {
                            v54 = 0;
                            goto L_b56;
                        }
                        v58 = v58 + 8;
                    } while (v57 != v58);
                }
                v54 = 1;
                a1->f0x168f0_32 = v56 + 1;
                sub_1409dad30((void *)a1 + ((uint64_t)v56 << 3) + 0x168f4, 32, 1);
                a1->f0x16914_8 = 0;
            }
        L_b56:
            v59 = *(ptr_u *)&local_518[56];
            v60 = *(uint32_u *)&local_518[44];
            v61 = VCALL(v59, 13)(v59, v60);
            VCALL(v59, 8)(v59, v60);
            VCALL(v59, 9)(v59, v61);
            if (v53 > 1) {
                if (((uint32_t)*(uint64_u *)&local_518[48] & 0xfffffffe) == 14) {
                    sub_14444bd50();
                }
            } else {
                v62 = *(uint64_u *)&g_14764b3f8;
                if (v62 != 0) {
                    ((fn_t)*(uint64_u *)*(uint64_u *)&g_146c5b050)(v62);
                }
            }
            if (*(uint64_u *)&local_518[88] == 0) {
                v63 = *(ptr_u *)&local_518[56];
                VCALL(v63, 10)(v63, v61);
                sub_1454bd9c0(a1, a2, 0);
            }
            if (v54 != 0) {
                v64 = a1->f0x168f0_32 - 1;
                a1->f0x168f0_32 = v64;
                sub_1409daae0((void *)a1 + ((uint64_t)v64 << 3) + 0x168f4);
            }
            if (((v31 ^ 1) | (*(uint64_u *)&local_518[88] != 0)) != 0) {
                v43 = v53;
                return (v43 & 0xffffffffffffff00) | 1;
            }
            v65 = *(ptr_u *)&g_147bc5d90;
            if (v65 == NULL) {
                __trap("bp");
            }
            v66 = (struct s_1400e9520_35 *)sub_1409db960(v65, a2, 1);
            v67 = *(uint32_u *)&local_518[64];
            v66->f0x8_8 = *(uint32_u *)&local_518[76];
            v66->f0x9_8 = *(uint32_u *)&local_518[80];
            v66->f0xa_16 = *(uint32_u *)&local_518[84];
            v66->f0xc_32 = v67;
            v68 = *(v256_u *)&local_4b8[32];
            v69 = *(v256_u *)&local_4b8[64];
            *(v256_u *)((void *)v66 + 16) = *(v256_u *)local_4b8;
            *(v256_u *)((void *)v66 + 48) = v68;
            *(v256_u *)((void *)v66 + 80) = v69;
            v66->f0x70_64 = *(uint64_u *)&local_4b8[96];
            v66->f0xa0_8 = 3;
            v70 = *(ptr_u *)&g_147bc5d90;
            if (v70 == NULL) {
                __trap("bp");
            }
            v71 = v66->f0x89_8 == 0 ? (uint64_t)v70 + 24 : (uint64_t)v70 + 176;
            v72 = ((uint64_t)v66 - *(uint64_u *)v71) / *(uint32_u *)(v71 + 8);
            v73 = (void *)(v71 + 144);
            v74 = atomic_add64((uint64_t)v73, 1);
            v66->f0x98_64 = v74;
            v75 = *(uint64_u *)(v71 + 56) + ((uint64_t)(v72 >> 5) << 2);
            v76 = atomic_or32(v75, (uint32_t)1 << ((uint8_t)v72 & 0x1f));
            v43 = v53;
        }
        return (v43 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t sub_1400e9ba0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 & 0x3fffff;
    if (v1 == 0x3fffff || *(uint32_u *)&g_14aad3de4 <= v1) {
        v2 = 0;
    } else {
        v2 = (*(uint64_u *)&g_14aad3dd8 != 0) & (((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14aad3e00 + (v1 >> 3)) >> (a1 & 7)) & 1);
    }
    return v2;
}
