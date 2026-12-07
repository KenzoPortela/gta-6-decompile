#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453b1680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1453b1680_0 *sub_1453b1680(struct s_1453b1680_0 *a1, struct class_1466228f0 *a2, uint64_t a3)
{
    uint64_t v1, v7, v9, v10, v12, v14, v18, v30, v44;
    uint16_t v2, v34;
    struct s_1453b1680_35 *v3;
    uint8_t v4, v6, v8, v32, v35, v38;
    struct s_1453b1680_36 *v5;
    struct s_1453b1680_34 *v11;
    void *v13;
    uint32_t v15, v16, v19, v22, v23, v36, v41, v42, v45, v47, v49;
    bool v17, v20, v25, v29, v43, v46, v51, v55;
    int64_t v21, v24, v26, v27, v28, v48, v50, v52, v53, v54;
    struct s_1453b1680_37 *v31;
    struct s_1453b1680_40 *v33;
    struct s_1453b1680_41 *v37;
    struct s_1453b1680_42 *v39;
    struct s_1453b1680_39 *v40;
    uint64_t local_48;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v2 = *(uint16_u *)v1;
    *(uint16_u *)v1 = (uint32_t)v2 + 1;
    if (v2 == 0) {
        sub_1400716e0(&g_14aad4568);
    }
    v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v4 = v3->f0x8_8;
    if (v4 == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v6 = v5->f0x8_8;
    } else {
        v6 = v4;
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v7 != 0) {
        v8 = 0;
    } else {
        if (v6 == 0) {
            sub_1455db994();
        }
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v9 == 0) {
            v10 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v11->f0x1440_8 = 1;
                v12 = sub_1400063f0();
                v11->f0x1438_64 = v12;
                v13 = (void *)v11 + 5176;
            } else {
                v13 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v12 = *(uint64_u *)v13;
            }
            if (v12 != v10) {
                v14 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v12 = sub_1400063f0();
                    *(uint64_u *)v13 = v12;
                }
                if (v12 != v14) {
                    v15 = *(uint32_u *)&g_14a95deb8;
                    for (;;) {
                    continue_b20:
                        if ((v15 & 0x1ff0000) == 0) {
                            v16 = atomic_cas32((uint64_t)&g_14a95deb8, v15, v15 + 1);
                            v17 = v15 == v16;
                            if (v17) break;
                            v15 = v17 ? (uint64_t)v15 : (uint64_t)v16;
                        } else {
                            v18 = v15;
                            v19 = atomic_cas32((uint64_t)&g_14a95deb8, v15, v15 + 256);
                            v20 = v15 == v19;
                            if (v15 != v19) {
                                v15 = v20 ? v18 : (uint64_t)v19;
                                continue;
                            }
                            v21 = *(uint64_u *)&g_14a95dec0;
                            v22 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                            v23 = v22;
                            while (v23 != 0) {
                                if (v21 < 4294967296) {
                                    pause();
                                    v21 = *(uint64_u *)&g_14a95dec0;
                                } else {
                                    v24 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                                    v25 = v21 == v24;
                                    v26 = v25 ? v21 : v24;
                                    if (v21 == v26) {
                                        v15 = v18;
                                        goto continue_b20;
                                    }
                                    v21 = v26;
                                }
                                v23 = v23 - 1;
                            }
                            v27 = *(uint64_u *)&g_14a95dec0;
                            do {
                                local_48 = v27;
                                for (; v27 <= 4294967295; v27 = local_48) {
                                    if ((uint8_t)sub_140006180(&g_14a95dec0, 1, &local_48) != 0) {
                                        v15 = v18;
                                        goto continue_b20;
                                    }
                                }
                                v28 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                                v29 = v27 == v28;
                                v27 = v29 ? v27 : v28;
                            } while (local_48 != (uint64_t)v27);
                            v15 = v18;
                        }
                    }
                }
            }
        }
        v30 = *(uint64_t __seg_gs *)0x58;
        v31 = *(ptr_u *)(v30 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v32 = v31->f0x8_8;
        v6 = v32;
        if (v32 == 0) {
            sub_1455db994();
            v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v34 = *(uint16_u *)v9;
            v35 = v33->f0x8_8;
            v6 = v35;
            *(uint16_u *)v9 = (uint64_t)v34 + 1;
            if (v35 != 0) {
                v36 = (uint32_t)v34 + 2;
                *(uint16_u *)v9 = v36;
                v30 = v36;
            } else {
                sub_1455db994();
                v30 = *(uint64_t __seg_gs *)0x58;
                v37 = *(ptr_u *)(v30 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint16_u *)v9 = *(uint16_u *)v9 + 1;
                v38 = v37->f0x8_8;
                if (v38 != 0) {
                    v6 = v38;
                } else {
                    sub_1455db994();
                    v30 = *(uint64_t __seg_gs *)0x58;
                    v39 = *(ptr_u *)(v30 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v6 = v39->f0x8_8;
                }
            }
        } else {
            *(uint16_u *)v9 = *(uint16_u *)v9 + 2;
        }
        *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
        v8 = 1;
    }
    a1->f0x10_8 = v8;
    if (v6 == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) == 0) {
            return a1;
        }
    }
    v40 = *(ptr_u *)(a1->f0x0_64 + 0x141a8);
    v41 = v40->f0x48_32;
    for (;;) {
    continue_b45:
        if ((v41 & 0x1ff0000) == 0) {
            v42 = atomic_cas32((uint64_t)&v40->f0x48_32, v41, v41 + 1);
            v43 = v41 == v42;
            if (v41 == v42) {
                return a1;
            }
            v41 = v43 ? (uint64_t)v41 : (uint64_t)v42;
        } else {
            v44 = v41;
            v45 = atomic_cas32((uint64_t)&v40->f0x48_32, v41, v41 + 256);
            v46 = v41 == v45;
            if (v41 != v45) {
                v41 = v46 ? v44 : (uint64_t)v45;
                continue;
            }
            v47 = ((uint32_t)v40->f0x50_64 >> 7) & 0xffffff;
            v48 = v40->f0x50_64;
            v49 = v47;
            while (v49 != 0) {
                if (v48 < 4294967296) {
                    pause();
                    v48 = v40->f0x50_64;
                } else {
                    v50 = atomic_cas64((uint64_t)&v40->f0x50_64, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
                    v51 = v48 == v50;
                    v52 = v51 ? v48 : v50;
                    if (v48 == v52) {
                        v41 = v44;
                        goto continue_b45;
                    }
                    v48 = v52;
                }
                v49 = v49 - 1;
            }
            v53 = v40->f0x50_64;
            do {
                local_48 = v53;
                for (; v53 <= 4294967295; v53 = local_48) {
                    if ((uint8_t)sub_140006180((void *)v40 + 80, 1, &local_48) != 0) {
                        v41 = v44;
                        goto continue_b45;
                    }
                }
                v54 = atomic_cas64((uint64_t)&v40->f0x50_64, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
                v55 = v53 == v54;
                v53 = v55 ? v53 : v54;
            } while (local_48 != (uint64_t)v53);
            v41 = v44;
        }
    }
}
