#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454357e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_1409e1c40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1454357e0(void *a1, uint64_t a2, struct s_1454357e0_2 *a3)
{
    uint8_t v1, v25, v27, v28, v34, v35, v40;
    struct s_1454357e0_34 *v2, *v5, *v39;
    struct s_1454357e0_36 *v3;
    uint64_t v4, v6, v11, v23, v31, v38, v48, v51;
    void *v7;
    uint32_t v8, v9, v12, v15, v16, v41, v42, v44, v45, v47, v52;
    bool v10, v13, v18, v22, v30, v43, v46, v50, v53, v54, v56;
    int64_t v14, v17, v19, v20, v21, v36, v49, v55;
    struct s_1454357e0_37 *v24;
    struct s_1454357e0_39 *v26;
    struct s_1454357e0_40 *v29;
    uint16_t v32, v37;
    struct s_1454357e0_38 *v33;
    uint8_t local_71;
    uint8_t local_70[24];
    uint128_t local_58;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    v1 = 1;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_71 = a2;
    if (v2->f0x13a2_16 != 0) {
        v3 = NULL;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0) {
            v3 = NULL;
        } else {
            v4 = *(uint64_u *)&g_14aad4580;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v5->f0x1440_8 = 1;
                v6 = sub_1400063f0();
                v5->f0x1438_64 = v6;
                v7 = (void *)v5 + 5176;
            } else {
                v7 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v6 = *(uint64_u *)v7;
            }
            if (v6 == v4) {
                *(uint8_t *)&g_14aad4588 = *(uint8_t *)&g_14aad4588 + 1;
                v3 = (struct s_1454357e0_36 *)&g_14aad4568;
            } else {
                *(ptr_u *)&local_70[16] = a1;
                v8 = *(uint32_u *)&g_14aad4568;
                for (;;) {
                continue_b14:
                    if ((v8 & 0x10000ff) == 0) {
                        v9 = atomic_cas32((uint64_t)&g_14aad4568, v8, v8 | 0x1000000);
                        v10 = v8 == v9;
                        if (v10) break;
                        v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                    } else {
                        v11 = v8;
                        v12 = atomic_cas32((uint64_t)&g_14aad4568, v8, v8 + 0x10000);
                        v13 = v8 == v12;
                        if (v8 != v12) {
                            v8 = v13 ? v11 : (uint64_t)v12;
                            continue;
                        }
                        v14 = *(uint64_u *)&g_14aad4578;
                        v15 = ((uint32_t)*(uint64_u *)&g_14aad4578 >> 7) & 0xffffff;
                        v16 = v15;
                        while (v16 != 0) {
                            if (v14 < 4294967296) {
                                pause();
                                v14 = *(uint64_u *)&g_14aad4578;
                            } else {
                                v17 = atomic_cas64((uint64_t)&g_14aad4578, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                                v18 = v14 == v17;
                                v19 = v18 ? v14 : v17;
                                if (v14 == v19) {
                                    v8 = v11;
                                    goto continue_b14;
                                }
                                v14 = v19;
                            }
                            v16 = v16 - 1;
                        }
                        v20 = *(uint64_u *)&g_14aad4578;
                        do {
                            *(uint64_u *)local_70 = v20;
                            for (; v20 <= 4294967295; v20 = *(uint64_u *)local_70) {
                                if ((uint8_t)sub_140006180(&g_14aad4578, 1, local_70) != 0) {
                                    v8 = v11;
                                    goto continue_b14;
                                }
                            }
                            v21 = atomic_cas64((uint64_t)&g_14aad4578, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                            v22 = v20 == v21;
                            v20 = v22 ? v20 : v21;
                        } while (*(uint64_u *)local_70 != (uint64_t)v20);
                        v8 = v11;
                    }
                }
                *(uint8_t *)&g_14aad4588 = 1;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v23 = sub_1400063f0();
                    *(uint64_u *)v7 = v23;
                } else {
                    v23 = *(uint64_u *)v7;
                }
                a1 = *(ptr_u *)&local_70[16];
                *(uint64_u *)&g_14aad4580 = v23;
                v3 = (struct s_1454357e0_36 *)&g_14aad4568;
            }
            v1 = 0;
        }
    }
    v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v25 = v24->f0x8_8;
    if (v25 == 0) {
        sub_1455db994();
        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v27 = v26->f0x8_8;
    } else {
        v27 = v25;
    }
    if (v2->f0x13a2_16 != 0) {
        v28 = 0;
    } else {
        if (v27 == 0) {
            sub_1455db994();
            v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v27 = v29->f0x8_8;
        }
        v28 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0;
    }
    if (v27 == 0) {
        sub_1455db994();
    }
    v30 = v28 != 0;
    if (v30) {
        v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v32 = *(uint16_u *)v31;
        *(uint16_u *)v31 = (uint32_t)v32 + 1;
        if (v32 == 0) {
            sub_1400716e0(&g_14aad4568);
            v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            v33 = (struct s_1454357e0_38 *)&g_14aad4568;
        } else {
            v33 = (struct s_1454357e0_38 *)&g_14aad4568;
        }
    } else {
        v31 = 0;
        v33 = NULL;
    }
    v34 = local_71;
    *(uint8_t *)local_70 = a3->f0x0_8;
    *(uint32_u *)&local_70[4] = a3->f0x4_32;
    *(uint8_t *)&local_70[8] = a3->f0x8_8;
    *(uint8_t *)&local_70[10] = a3->f0xa_8;
    v35 = a3->f0xb_8;
    local_58 = 0;
    *(uint8_t *)&local_70[11] = v35;
    *(uint8_t *)&local_70[9] = v34;
    v36 = ((uint64_t (*)(FD_ANYARGS))sub_14098d540)(a1, 1, &local_58, local_70);
    if (v30) {
        v37 = *(uint16_u *)v31;
        *(uint16_u *)v31 = v37 - 1;
        if (v37 == 1) {
            v38 = v33->f0x18_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v39 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v39->f0x1440_8 = 1;
                v36 = sub_1400063f0();
                v39->f0x1438_64 = v36;
            } else {
                v36 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if ((uint64_t)v36 != v38) {
                v36 = sub_1402c59f0(v33);
            }
        }
    }
    if (v1 != 0) {
        return v36;
    }
    v40 = v3->f0x20_8;
    v3->f0x20_8 = v40 - 1;
    if (v40 != 1) {
        return v36;
    }
    v3->f0x18_64 = 0xffffffffffffffff;
    v41 = v3->f0x0_32;
    for (;;) {
        v42 = atomic_cas32((uint64_t)v3, v41, v41 & 0xfeffffff);
        v43 = v41 == v42;
        v36 = v43 ? (uint64_t)v41 : (uint64_t)v42;
        if (v41 != v42) {
            v41 = v36;
        } else {
            break;
        }
    }
    if (((uint32_t)v36 & 0xff0000) == 0) {
        if (((uint32_t)v36 & 0xff00) == 0) {
            return v36;
        }
        v44 = v3->f0x0_32;
        for (;;) {
            v45 = atomic_cas32((uint64_t)v3, v44, v44 & 0xffff00ff);
            v46 = v44 == v45;
            v36 = v46 ? (uint64_t)v44 : (uint64_t)v45;
            if (v44 != v45) {
                v44 = v36;
            } else {
                break;
            }
        }
        v47 = ((uint32_t)v36 >> 8) & 0xff;
        if (v47 == 0) {
            return v36;
        }
        v36 = v3->f0x8_64;
        v48 = (uint64_t)v47 << 32;
        *(uint64_u *)local_70 = v36;
        for (;;) {
            if (v36 < 0) {
                v36 = sub_1400062d0((void *)v3 + 8, v47, local_70);
                if ((uint8_t)v36 != 0) break;
                v36 = *(uint64_u *)local_70;
            } else {
                v49 = atomic_cas64((uint64_t)&v3->f0x8_64, (uint64_t)v36, v36 + v48);
                v50 = v36 == v49;
                v36 = v50 ? v36 : v49;
                if (*(uint64_u *)local_70 == (uint64_t)v36) break;
                *(uint64_u *)local_70 = v36;
            }
        }
    } else {
        v51 = (uint32_t)v36 & 0xfeffffff;
        do {
            if (((uint32_t)v51 & 0xff0000) == 0) {
                return v36;
            }
            v52 = atomic_cas32((uint64_t)v3, (uint32_t)v51, (uint32_t)(v51 - 0x10000));
            v53 = (uint32_t)v51 == v52;
            v36 = v53 ? (uint64_t)(uint32_t)v51 : (uint64_t)v52;
            v54 = (uint32_t)v51 != v52;
            if (v54) {
                v51 = v36;
            } else {
                v36 = v3->f0x10_64;
                for (;;) {
                    *(uint64_u *)local_70 = v36;
                    for (;;) {
                        if (v36 > -1) {
                            v55 = atomic_cas64((uint64_t)&v3->f0x10_64, (uint64_t)v36, (uint64_t)(v36 + 4294967296));
                            v56 = v36 == v55;
                            v36 = v56 ? v36 : v55;
                            if (*(uint64_u *)local_70 == (uint64_t)v36) goto break_b58;
                            break;
                        }
                        v36 = sub_1400062d0((void *)v3 + 16, 1, local_70);
                        if ((uint8_t)v36 != 0) goto break_b58;
                        v36 = *(uint64_u *)local_70;
                    }
                }
            }
        break_b58:;
        } while (v54);
    }
    return v36;
}
