#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141025240.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_142085560.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/network/network_145efbe10.h"
#include "americas/src/sub_story/game/network/network_145efbf30.h"

int8_t sub_141025240(void)
{
    sub_141025250();
    return 1;
}

void sub_141025250(void)
{
    void *v1, *v8, *v11, *v16;
    struct s_141025250_32 *v2;
    uint32_t v3, v4, v7, v13, v20, v21, v23, v24, v26, v28, v29, v30, v33, v35, v37;
    bool v5, v34, v39, v43;
    struct s_141025250_33 *v6;
    uint64_t v9, v10, v15, v32;
    struct s_141025250_34 *v12;
    struct s_141025250_35 *v14;
    uint8_t v17;
    uint128_t v18, v19;
    struct s_141025250_39 *v22;
    struct s_141025250_36 *v25;
    struct s_141025250_38 *v27;
    struct s_141025250_37 *v31;
    int64_t v36, v38, v40, v41, v42;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14ab56e38;
    local_c8 = (uint64_t)v1;
    if (v1 == NULL) {
        local_a8 = 0;
    } else {
        local_58 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_58, &local_a8);
    }
    v2 = *(ptr_u *)&g_1492d7b30;
    v3 = v2->f0x510_32;
    for (;;) {
    continue_b4:
        if ((v3 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)&v2->f0x510_32, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = *(ptr_u *)&g_1492d7b30;
            v7 = v6->f0x0_32;
            v8 = (void *)v6->f0x8_64;
            if (v7 == 0) {
                v9 = 0;
                v10 = local_c8;
            } else {
                v10 = local_c8;
                v11 = v8;
                v9 = 0;
                while (*(uint32_u *)v11 == 0) {
                    v9 = v9 + 1;
                    if (v7 == v9) {
                        sub_140465670((void *)v2 + 1296);
                        return;
                    }
                    v11 = v11 + 40;
                }
            }
            if ((uint32_t)v9 == v7) {
                sub_140465670((void *)v2 + 1296);
                return;
            }
            v12 = v8 + (uint64_t)(uint32_t)v9 * 40;
            v13 = v7;
            do {
                v14 = (struct s_141025250_35 *)sub_144f1f810(v12->f0x0_32);
                if (v14 != NULL) {
                    if (v12->f0x18_64 != 0) {
                        if ((uint8_t)sub_142085560((void *)v12 + 8) == 0) {
                            v15 = sub_144da3550(v12->f0x10_64);
                            if (v10 != 0 && (uint8_t)v15 != 0) {
                                local_b8 = local_a8;
                                v16 = (void *)v14->f0x18_64;
                                if (v16 == NULL) {
                                    v17 = 0;
                                } else {
                                    v18 = *(uint128_t *)((void *)v14 + 144);
                                    v19 = local_b8;
                                    local_78 = *(uint128_t *)((void *)v14 + 160);
                                    local_68 = v18;
                                    local_88 = v19;
                                    local_98 = v19;
                                    if ((uint8_t)sub_144ea88c0(&local_68, &local_78, &local_88, &local_98) == 0) {
                                        v17 = 0;
                                    } else {
                                        v17 = ((uint8_t (*)(FD_ANYARGS))VCALL(v16, 8))(v16, &local_b8, &local_88, &local_98);
                                    }
                                }
                                v10 = local_c8;
                                v20 = *(uint32_u *)(v12->f0x18_64 + 4);
                                if (v17 == 0) {
                                    if ((v20 & 1) != 0 && v12->f0x20_8 == 1) {
                                        VCALL(&v12->f0x8_64, 3)((void *)v12 + 8);
                                        if ((uint32_t)v9 != v13) {
                                            for (;;) {
                                                if (*(uint32_u *)(v8 + (uint64_t)(uint32_t)v9 * 40) != 0) break;
                                                v21 = (uint32_t)v9 + 1;
                                                if (v13 == v21) {
                                                    v9 = v13;
                                                    break;
                                                }
                                                v9 = v21;
                                            }
                                        }
                                        v22 = *(ptr_u *)&g_1492d7b30;
                                        sub_145efbe10(v22, v8 + (uint64_t)(uint32_t)v9 * 40);
                                        v23 = v22->f0x0_32;
                                        v8 = (void *)v22->f0x8_64;
                                        if ((uint32_t)v9 == v23) {
                                            v10 = local_c8;
                                            v13 = v9;
                                            goto continue_b53;
                                        }
                                        v10 = local_c8;
                                        for (;;) {
                                            if (*(uint32_u *)(v8 + (uint64_t)(uint32_t)v9 * 40) != 0) {
                                                v13 = v23;
                                                goto continue_b53;
                                            }
                                            v24 = (uint32_t)v9 + 1;
                                            if (v23 == v24) {
                                                v13 = v23;
                                                v9 = v13;
                                                goto continue_b53;
                                            }
                                            v9 = v24;
                                        }
                                    }
                                }
                                if (v17 != 0 && (v20 & 2) != 0 && v12->f0x20_8 == 0 && v12->f0x21_8 == 1) {
                                    VCALL(&v12->f0x8_64, 0)((void *)v12 + 8);
                                    sub_1405222d0((void *)v12 + 8);
                                    v25 = (struct s_141025250_36 *)v12->f0x18_64;
                                    sub_145efbf30((void *)v12 + 8, v25->f0x14_32, v25->f0x18_64);
                                }
                                v12->f0x20_8 = v17;
                                v12->f0x21_8 = v12->f0x21_8 | v17;
                            }
                            if ((uint32_t)v9 == v13) {
                                v13 = v9;
                                goto continue_b53;
                            }
                            for (;;) {
                                v26 = (uint32_t)v9 + 1;
                                if (v26 >= v13) {
                                    if (v26 == v13) break;
                                    v9 = v26;
                                } else {
                                    if (*(uint32_u *)(v8 + (uint64_t)v26 * 40) != 0) {
                                        v9 = v26;
                                        goto continue_b53;
                                    }
                                    v9 = v26;
                                }
                            }
                            v9 = v13;
                            goto continue_b53;
                        }
                    }
                }
                v12->f0x18_64 = 0;
                if ((uint8_t)sub_144da3550(v12->f0x10_64) != 0) {
                    VCALL(&v12->f0x8_64, 3)((void *)v12 + 8);
                }
                v27 = *(ptr_u *)&g_1492d7b30;
                if ((uint32_t)v9 != v13) {
                    for (;;) {
                        if (*(uint32_u *)(v8 + (uint64_t)(uint32_t)v9 * 40) != 0) break;
                        v28 = (uint32_t)v9 + 1;
                        if (v13 == v28) {
                            v9 = v13;
                            break;
                        }
                        v9 = v28;
                    }
                }
                sub_145efbe10(v27, v8 + (uint64_t)(uint32_t)v9 * 40);
                v29 = v27->f0x0_32;
                v8 = (void *)v27->f0x8_64;
                if ((uint32_t)v9 == v29) {
                    v13 = v9;
                } else {
                    for (;;) {
                        if (*(uint32_u *)(v8 + (uint64_t)(uint32_t)v9 * 40) != 0) {
                            v13 = v29;
                            break;
                        }
                        v30 = (uint32_t)v9 + 1;
                        if (v29 == v30) {
                            v13 = v29;
                            v9 = v13;
                            break;
                        }
                        v9 = v30;
                    }
                }
            continue_b53:
                v31 = *(ptr_u *)&g_1492d7b30;
                v12 = v8 + (uint64_t)(uint32_t)v9 * 40;
            } while ((uint64_t)v12 != (uint64_t)v31->f0x0_32 * 40 + v31->f0x8_64);
            sub_140465670((void *)v2 + 1296);
            return;
        }
        v32 = v3;
        v33 = atomic_cas32((uint64_t)&v2->f0x510_32, v3, v3 + 0x10000);
        v34 = v3 == v33;
        if (v3 != v33) {
            v3 = v34 ? v32 : (uint64_t)v33;
            continue;
        }
        v35 = ((uint32_t)v2->f0x520_64 >> 7) & 0xffffff;
        v36 = v2->f0x520_64;
        v37 = v35;
        while (v37 != 0) {
            if (v36 < 4294967296) {
                pause();
                v36 = v2->f0x520_64;
            } else {
                v38 = atomic_cas64((uint64_t)&v2->f0x520_64, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
                v39 = v36 == v38;
                v40 = v39 ? v36 : v38;
                if (v36 == v40) {
                    v3 = v32;
                    goto continue_b4;
                }
                v36 = v40;
            }
            v37 = v37 - 1;
        }
        v41 = v2->f0x520_64;
        do {
            local_c0 = v41;
            for (; v41 <= 4294967295; v41 = local_c0) {
                if ((uint8_t)sub_140006180((void *)v2 + 1312, 1, &local_c0) != 0) {
                    v3 = v32;
                    goto continue_b4;
                }
            }
            v42 = atomic_cas64((uint64_t)&v2->f0x520_64, (uint64_t)v41, (uint64_t)(v41 + -4294967296));
            v43 = v41 == v42;
            v41 = v43 ? v41 : v42;
        } while (local_c0 != (uint64_t)v41);
        v3 = v32;
    }
}
