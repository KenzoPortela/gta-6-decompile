#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452e9080.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1400406a0.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#include "americas/src/sub_story/game/scene/scene_140071fe0.h"
#include "americas/src/sub_story/game/scene/scene_140072080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd3c0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/vfx/vfx_140518ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/peds/peds_140f56c20.h"
#include "americas/src/sub_story/game/task/ai_141437660.h"
#include "americas/src/sub_story/game/audio/audio_143b70860.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144e4bbe0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/physics/physics_14517d9b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1452e9080(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v13, v16, v17, v18, v19, v20, v21, v25, v29, v30, v31, v32, v33, v37, v40, v43, v44, v49;
    uint64_t v2, v3, v7, v8, v10, v11, v15, v35, v36, v39, v42, v46, v48;
    uint32_t v4, v5, v6, v14, v23, v26, v34, v38, v41, v47;
    void *v9, *v27;
    struct s_1452e9080_32 *v12;
    bool v22, v24;
    uint8_t v28;
    int16_t v45;
    uint8_t local_c8[8];
    uint8_t local_c0[12];
    uint8_t local_b0[12];
    uint64_t local_a0;
    uint8_t local_90[12];
    uint64_t local_80;
    uint8_t local_6c[12];
    uint8_t local_5c[28];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if (*(uint8_t *)&g_14927f920 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e4bbe0() == 0), 1)) {
            return;
        }
    }
    v1 = *(uint32_u *)&g_14927f914;
    v2 = (uint64_t)(((int64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_c8 - v2;
    __chkstk();
    *(uint64_u *)&local_5c[20] = v3 - v2;
    if (v1 == 0) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
    } else {
        v9 = *(ptr_u *)&g_14927f918;
        v10 = (uint64_t)(uint32_t)v1 << 3;
        v11 = 0;
        v7 = 0;
        v6 = 0;
        v8 = 0;
        v5 = 0;
        v4 = 0;
        do {
            v12 = *(ptr_u *)(v9 + v11);
            if (v12 == NULL) goto continue_b5;
            if (!(v12->f0x34_f32 >= 1.0f)) goto continue_b5;
            v13 = v12->f0xd0_32 + v12->f0xd4_32 - v12->f0xd8_32;
            if (v13 < 1) goto continue_b5;
            if (v12->f0x180_8 != 1) {
                v14 = v8;
                v15 = v3;
                v8 = (uint32_t)(v8 + 1);
            } else {
                v14 = v7;
                v15 = *(uint64_u *)&local_5c[20];
                v7 = (uint32_t)(v7 + 1);
                v6 = v6 + v13;
            }
            v5 = v5 + v12->f0xec_32 + v12->f0xe8_32 - v12->f0xf0_32;
            *(ptr_u *)(v15 + ((uint64_t)v14 << 3)) = v12;
            v4 = v4 + v13;
        continue_b5:
            v11 = v11 + 8;
        } while (v10 != v11);
    }
    v16 = *(uint32_u *)&g_14927f9ac;
    v18 = *(uint32_u *)&g_14927fa40;
    v17 = *(uint32_u *)&g_14927fa3c;
    v19 = v4 - v5;
    v20 = v4 - v6;
    v21 = v20 - v5;
    v22 = *(uint8_t *)&g_1492def81 == 0;
    if (!v22) {
        if (v17 >= (v17 < 30 ? v17 : 30) + v20 && v18 >= (v18 < 30 ? v18 : 30) + v19 && v16 >= (v16 < 30 ? v16 : 30) + v21) {
            v23 = *(uint32_u *)&g_14927f8a8 + 1;
            *(uint32_u *)&g_14927f8a8 = v23;
            if (v23 > 59 || *(uint8_t *)&g_14a9e8acc == 1) {
                *(uint8_t *)&g_1492def81 = 0;
            }
            return;
        }
    }
    *(uint32_u *)&g_14927f8a8 = 0;
    v24 = v19 > v18;
    v25 = v20 - v17;
    if (__builtin_expect(!!((v24 | (v21 > v16) | (v20 > v17)) != 1), 0)) {
        return;
    }
    v26 = *(uint32_u *)&g_14abbef44;
    if (v22) {
        *(uint8_t *)&g_1492def81 = 1;
        *(uint32_u *)&g_14927f8a4 = v26;
    }
    v27 = *(ptr_u *)&local_5c[20];
    if (*(uint32_u *)&g_14927f8b0 != v26 - 1) {
        *(uint32_u *)&g_14927f8ac = v26;
    }
    v28 = *(uint8_t *)&g_14a9e8acc;
    *(uint64_u *)&local_6c[4] = v26;
    v29 = v28 != 0 ? (uint32_t)32 : 8;
    v30 = v19 - v18;
    *(uint32_u *)&g_1492def90 = 0;
    *(uint32_u *)&g_14927f8b4 = 0;
    if (__builtin_expect(!!(v24), 0)) {
        v31 = v30 >= v29 ? v29 : v30;
        if ((uint32_t)v7 == 0) {
            v32 = v16;
            v33 = v29;
            v34 = 0;
        } else {
            v35 = (uint32_t)v7;
            *(uint32_u *)&local_5c[16] = v16;
            sub_140519ac0(v27, v27 + (v35 << 3), v35);
            *(uint8_t *)&local_5c[2] = 0;
            *(uint64_u *)&local_5c[4] = 0x4ffffffff;
            v36 = *(uint64_u *)&local_5c[20];
            *(uint16_u *)local_5c = 1;
            *(uint64_u *)local_c0 = v36;
            *(uint32_u *)&local_c0[8] = v7;
            v37 = (uint32_t)sub_1452e94d0((uint32_t)v31, local_c0, local_5c);
            v38 = v31 - v37;
            *(uint32_u *)&local_5c[12] = v37;
            if (v31 > v37) {
                v39 = *(uint64_u *)&local_5c[20];
                *(uint8_t *)local_5c = 0;
                *(uint64_u *)local_b0 = v39;
                *(uint32_u *)&local_b0[8] = v7;
                sub_1452e94d0(v38, local_b0, local_5c);
            }
            v40 = *(uint32_u *)&local_5c[12];
            v33 = v29 - v40;
            if (v29 <= v40) {
                return;
            }
            if (*(int32_u *)&g_1492def90 > 24 || *(int32_u *)&g_14927f8b4 > 24) {
                v41 = *(uint64_u *)&local_6c[4];
                *(uint32_u *)&g_14927f8b0 = v41;
                return;
            }
            v32 = *(uint32_u *)&local_5c[16];
            v34 = v40;
        }
    } else {
        v32 = v16;
        v33 = v29;
        v34 = 0;
    }
    v43 = v21 > v32 ? v21 - v32 : v25;
    v42 = (uint32_t)v8;
    v44 = v43 >= v33 ? v33 : v43;
    sub_140519ac0(v3, v3 + (v42 << 3), v42);
    sub_144eba160(local_6c, 1);
    v45 = *(uint16_u *)local_6c;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v45, *(uint16_u *)&local_6c[2]) != 0) {
        *(uint16_u *)local_5c = 256;
        *(uint32_u *)&local_5c[8] = 4;
        *(uint8_t *)&local_5c[2] = 0;
        local_a0 = v3;
        *(uint32_u *)&local_5c[4] = v45;
        v46 = (uint64_t)&local_a0;
        v47 = v44 - v34;
        v48 = (uint64_t)local_5c;
    } else {
        *(uint8_t *)&local_5c[2] = 0;
        *(uint64_u *)&local_5c[4] = 0x4ffffffff;
        *(uint64_u *)local_90 = v3;
        *(uint16_u *)local_5c = 1;
        *(uint32_u *)&local_90[8] = v8;
        v49 = (uint32_t)sub_1452e94d0(v44 - v34, local_90, local_5c) + v34;
        v47 = v44 - v49;
        if (v44 <= v49) goto L_b27;
        local_80 = v3;
        *(uint8_t *)local_5c = 0;
        v46 = (uint64_t)&local_80;
        v48 = (uint64_t)local_5c;
    }
    *(uint32_u *)(v46 + 8) = v8;
    sub_1452e94d0(v47, v46, v48);
L_b27:
    v41 = *(uint64_u *)&local_6c[4];
    if (*(int32_u *)&g_1492def90 > 24 || *(int32_u *)&g_14927f8b4 >= 25) {
        *(uint32_u *)&g_14927f8b0 = v41;
    }
    return;
}

int32_t sub_1452e94d0(int32_t a1, struct s_1452e94d0_1 *a2, uint64_t a3)
{
    uint8_t v1;
    uint32_t v2, v8, v15, v21, v24, v28, v32, v37, v38, v49, v50, v61, v62;
    uint32_t v3, v9, v10, v12, v18, v22, v25, v26, v29, v30, v33, v39, v40, v51, v52, v63, v64;
    uint64_t v4, v11, v13, v16, v19, v20, v23, v27, v31, v34, v36, v42, v43, v46, v48, v54, v55, v58,
        v60, v66, v67;
    void *v5, *v14, *v41, *v53, *v65;
    bool v6, v45, v57, v69;
    struct s_1452e94d0_32 *v7;
    struct s_1452e94d0_39 *v17;
    struct s_1452e94d0_37 *v35;
    struct s_1452e94d0_38 *v44;
    struct s_1452e94d0_35 *v47;
    struct s_1452e94d0_36 *v56;
    struct s_1452e94d0_33 *v59;
    struct s_1452e94d0_34 *v68;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c[12];

    local_54 = a1;
    v1 = a1 > 0;
    if (a1 < 1) {
        v2 = 0;
    } else {
        v3 = a2->f0x8_32;
        if (__builtin_expect(!!(v3 < 1), 1)) {
            v2 = 0;
        } else {
            local_50 = v3 - 1;
            v4 = 0;
            v2 = 0;
            for (;;) {
                if (*(int32_u *)&g_1492def90 > 24) {
                    return v2;
                }
                v5 = (void *)a2->f0x0_64;
                v6 = a3 == 0;
                if (v6) {
                    v7 = *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v4 << 3));
                } else {
                    v8 = *(uint32_u *)&g_14927f8ac;
                    for (;;) {
                        v7 = *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v4 << 3));
                        if ((uint32_t)sub_1452e99d0(v7, a3) < v8) break;
                        v9 = (uint32_t)v4 + 1;
                        if (v9 >= v3) goto L_b21;
                        v4 = (uint32_t)v9;
                    }
                }
                v10 = v7->f0xb4_32;
                if (v10 > 0) {
                    v11 = sub_140519500(v7, (uint32_t)v10, a3);
                    if (__builtin_expect(!!((int32_t)v11 < 1), 0)) {
                        v4 = (uint32_t)v4 + 1;
                    } else {
                        v2 = v2 + (uint32_t)v11;
                        if ((int32_t)(v4 + 1) < v3) {
                            v12 = v7->f0xd0_32 + v7->f0xd4_32 - v7->f0xd8_32;
                            v13 = (uint32_t)v4;
                            for (;;) {
                                v14 = (void *)a2->f0x0_64;
                                v15 = v13 + 1;
                                v16 = (uint64_t)v15 << 3;
                                v17 = *(ptr_u *)(v14 + v16);
                                if (v12 >= (int32_t)(v17->f0xd0_32 + v17->f0xd4_32 - v17->f0xd8_32)) break;
                                *(ptr_u *)(v14 + ((uint64_t)(uint32_t)v13 << 3)) = v17;
                                *(ptr_u *)(a2->f0x0_64 + v16) = v7;
                                if (local_50 == v15) break;
                                v13 = v15;
                            }
                        }
                    }
                } else {
                    v11 = 0;
                    v4 = (uint32_t)v4 + 1;
                }
                if (!v6 && (int32_t)v11 < v10) {
                    ((void (*)(FD_ANYARGS))sub_140518ef0)(v7, a3,   &v11);
                    if (*(int32_u *)&g_14927f8b4 >= 25) {
                        return v2;
                    }
                }
                v18 = local_54;
                v1 = (int32_t)v2 < v18;
                if ((int32_t)v2 >= v18) break;
                if ((int32_t)v4 >= v3) break;
            }
        }
    }
    if (v1 == 0) {
        return v2;
    }
L_b21:
    v19 = a3 == 0 ? (uint64_t)local_4c : a3;
    *(uint16_u *)local_4c = 0;
    *(uint8_t *)&local_4c[2] = 0;
    *(uint64_u *)&local_4c[4] = 0x4ffffffff;
    v20 = v19 + 8;
    *(uint32_u *)v20 = 0;
    if ((int32_t)v2 >= (int32_t)local_54) {
        v21 = v2;
        return v21;
    }
    v22 = a2->f0x8_32;
    v23 = 0;
    v24 = 0xffffffff;
    do {
        v25 = (int32_t)v23 > v22 ? (uint32_t)v23 : (uint32_t)v22;
        v21 = v24;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v25 == (uint32_t)v23), 0)) {
                *(uint32_u *)v20 = 1;
                if (__builtin_expect(!!((int32_t)v2 >= (int32_t)local_54), 1)) {
                    v21 = v2;
                    return v21;
                }
                v26 = a2->f0x8_32;
                v27 = 0;
                v28 = v21;
                do {
                    v29 = (int32_t)v27 > v26 ? (uint32_t)v27 : (uint32_t)v26;
                    v21 = v28;
                    for (;;) {
                        if ((uint32_t)v29 == (uint32_t)v27) {
                            *(uint32_u *)v20 = 2;
                            if ((int32_t)v2 >= (int32_t)local_54) {
                                v21 = v2;
                                return v21;
                            }
                            v30 = a2->f0x8_32;
                            v31 = 0;
                            v32 = v21;
                            do {
                                v33 = (int32_t)v31 > v30 ? (uint32_t)v31 : (uint32_t)v30;
                                v21 = v32;
                                for (;;) {
                                    if ((uint32_t)v33 == (uint32_t)v31) {
                                        v21 = v2;
                                        return v21;
                                    }
                                    if (*(int32_u *)&g_1492def90 > 24) {
                                        v21 = v2;
                                        return v21;
                                    }
                                    v34 = (uint32_t)v31;
                                    v35 = *(ptr_u *)(a2->f0x0_64 + (v34 << 3));
                                    v36 = sub_1452e99d0(v35, v19);
                                    if ((uint32_t)v36 >= *(uint32_u *)&g_14927f8ac) {
                                        v37 = 10;
                                    } else {
                                        v38 = (uint32_t)sub_1452e9ac0(v35, v19);
                                        if (v38 != 0) {
                                            v39 = v38 + v2;
                                            if ((int32_t)(v31 + 1) >= v30) break;
                                            v40 = v35->f0xd0_32 + v35->f0xd4_32 - v35->f0xd8_32;
                                            for (;;) {
                                                v41 = (void *)a2->f0x0_64;
                                                v42 = (uint32_t)(v34 + 1);
                                                v43 = v42 << 3;
                                                v44 = *(ptr_u *)(v41 + v43);
                                                if (v40 >= (int32_t)(v44->f0xd0_32 + v44->f0xd4_32 - v44->f0xd8_32)) goto break_b67;
                                                *(ptr_u *)(v41 + ((uint64_t)(uint32_t)v34 << 3)) = v44;
                                                *(ptr_u *)(a2->f0x0_64 + v43) = v35;
                                                if ((int32_t)((uint32_t)v34 + 2) >= v30) goto break_b67;
                                                v34 = v42;
                                            }
                                        }
                                        sub_140518ef0(v35, v19);
                                        v45 = *(int32_u *)&g_14927f8b4 > 24;
                                        v37 = v45;
                                        v21 = v45 ? v2 : v21;
                                    }
                                    v31 = (uint32_t)v31 + 1;
                                    if (v37 == 0) {
                                        v39 = v2;
                                        break;
                                    }
                                    if (__builtin_expect(!!(v37 != 10), 1)) {
                                        return v21;
                                    }
                                }
                            break_b67:
                                v2 = v39;
                                v32 = v21;
                            } while (v39 < (int32_t)local_54);
                            v21 = v2;
                            return v21;
                        }
                        if (*(int32_u *)&g_1492def90 > 24) {
                            v21 = v2;
                            return v21;
                        }
                        v46 = (uint32_t)v27;
                        v47 = *(ptr_u *)(a2->f0x0_64 + (v46 << 3));
                        v48 = sub_1452e99d0(v47, v19);
                        if ((uint32_t)v48 >= *(uint32_u *)&g_14927f8ac) {
                            v49 = 10;
                        } else {
                            v50 = (uint32_t)sub_1452e9ac0(v47, v19);
                            if (v50 != 0) {
                                v51 = v50 + v2;
                                if ((int32_t)(v27 + 1) >= v26) break;
                                v52 = v47->f0xd0_32 + v47->f0xd4_32 - v47->f0xd8_32;
                                for (;;) {
                                    v53 = (void *)a2->f0x0_64;
                                    v54 = (uint32_t)(v46 + 1);
                                    v55 = v54 << 3;
                                    v56 = *(ptr_u *)(v53 + v55);
                                    if (v52 >= (int32_t)(v56->f0xd0_32 + v56->f0xd4_32 - v56->f0xd8_32)) goto break_b50;
                                    *(ptr_u *)(v53 + ((uint64_t)(uint32_t)v46 << 3)) = v56;
                                    *(ptr_u *)(a2->f0x0_64 + v55) = v47;
                                    if ((int32_t)((uint32_t)v46 + 2) >= v26) goto break_b50;
                                    v46 = v54;
                                }
                            }
                            sub_140518ef0(v47, v19);
                            v57 = *(int32_u *)&g_14927f8b4 > 24;
                            v49 = v57;
                            v21 = v57 ? v2 : v21;
                        }
                        v27 = (uint32_t)v27 + 1;
                        if (v49 == 0) {
                            v51 = v2;
                            break;
                        }
                        if (v49 != 10) {
                            return v21;
                        }
                    }
                break_b50:
                    v2 = v51;
                    v28 = v21;
                } while (v51 < (int32_t)local_54);
                v21 = v2;
                return v21;
            }
            if (*(int32_u *)&g_1492def90 > 24) {
                v21 = v2;
                return v21;
            }
            v58 = (uint32_t)v23;
            v59 = *(ptr_u *)(a2->f0x0_64 + (v58 << 3));
            v60 = sub_1452e99d0(v59, v19);
            if (__builtin_expect(!!((uint32_t)v60 >= *(uint32_u *)&g_14927f8ac), 1)) {
                v61 = 10;
            } else {
                v62 = (uint32_t)sub_1452e9ac0(v59, v19);
                if (v62 != 0) {
                    v63 = v62 + v2;
                    if ((int32_t)(v23 + 1) >= v22) break;
                    v64 = v59->f0xd0_32 + v59->f0xd4_32 - v59->f0xd8_32;
                    for (;;) {
                        v65 = (void *)a2->f0x0_64;
                        v66 = (uint32_t)(v58 + 1);
                        v67 = v66 << 3;
                        v68 = *(ptr_u *)(v65 + v67);
                        if (v64 >= (int32_t)(v68->f0xd0_32 + v68->f0xd4_32 - v68->f0xd8_32)) goto break_b33;
                        *(ptr_u *)(v65 + ((uint64_t)(uint32_t)v58 << 3)) = v68;
                        *(ptr_u *)(a2->f0x0_64 + v67) = v59;
                        if ((int32_t)((uint32_t)v58 + 2) >= v22) goto break_b33;
                        v58 = v66;
                    }
                }
                sub_140518ef0(v59, v19);
                v69 = *(int32_u *)&g_14927f8b4 > 24;
                v61 = v69;
                v21 = v69 ? v2 : v21;
            }
            v23 = (uint32_t)v23 + 1;
            if (v61 == 0) {
                v63 = v2;
                break;
            }
            if (v61 != 10) {
                return v21;
            }
        }
    break_b33:
        v2 = v63;
        v24 = v21;
    } while (v63 < (int32_t)local_54);
    v21 = v2;
    return v21;
}

int32_t sub_1452e99d0(struct s_1452e99d0_0 *a1, struct s_1452e99d0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18, v19;
    void *v3, *v12;
    uint128_t v9, v13;

    v1 = a1->f0x1a0_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = (void *)a1 + 432;
    v4 = a2->f0x8_32;
    v5 = a2->f0x0_8 + ((uint64_t)a2->f0x1_8 << 1) + ((uint64_t)a2->f0x2_8 << 2) + ((uint64_t)v4 << 3);
    v6 = ((v4 << 3 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v2;
        v12 = v3 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v5) goto continue_1452e9a9c;
                v17 = (v11 << 4) | v16;
                if (__builtin_expect(!!(v17 == -1), 0)) {
                    return 0;
                }
                return *(uint32_u *)(v3 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20);
            continue_1452e9a9c:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            v19 = 0;
            break;
        }
        v10 = v11 + 1;
    }
    return v19;
}

int32_t sub_1452e9ac0(struct s_1452e9ac0_0 *a1, struct s_1452e9ac0_1 *a2)
{
    bool v1;
    uint32_t v2, v8, v10, v11;
    uint32_t v3, v7, v9, v13;
    uint64_t v4, v5, v14;
    struct s_1452e9ac0_32 *v6;
    void *v12;
    struct s_1452e9ac0_33 *v15;

    v1 = a2 == NULL;
    if (!v1) {
        if (__builtin_expect(!!((uint8_t)sub_140519170(a2->f0x0_8, a2->f0x8_32, a1) == 0), 1)) {
            return 0;
        }
    }
    v2 = a1->f0x5c_32;
    if (v2 < 1) {
        return 0;
    }
    sub_140519130(a1);
    v3 = v2 - 1;
    v4 = 0;
    do {
        v5 = (uint32_t)v4;
        v6 = *(ptr_u *)(a1->f0x60_64 + (v5 << 3));
        if (!v1) {
            if (__builtin_expect(!!((uint8_t)sub_1452e9c00(a2, v6->f0x18_64, v6->f0x70_32) == 0), 1)) {
                v7 = 0;
                v4 = (uint32_t)v4 + 1;
                goto L_b9;
            }
        }
        v8 = (uint32_t)sub_1452e9d50(v6);
        if (__builtin_expect(!!(v8 > 0), 0)) {
            a1->f0xd0_32 = a1->f0xd0_32 - v8;
            if ((uint8_t)sub_144ee5370(v6->f0x18_64) != 0) {
                a1->f0xe8_32 = a1->f0xe8_32 - v8;
                v9 = v8;
            } else {
                v9 = v8;
            }
        } else {
            v10 = (uint32_t)sub_1452e9dd0(v6);
            if (v10 < 1) {
                v7 = 0;
                v4 = (uint32_t)v4 + 1;
                goto L_b9;
            }
            a1->f0xd4_32 = a1->f0xd4_32 - v10;
            if ((uint8_t)sub_144ee5370(v6->f0x18_64) == 0) {
                v9 = v10;
            } else {
                a1->f0xec_32 = a1->f0xec_32 - v10;
                v9 = v10;
            }
        }
        v7 = v9;
        if ((int32_t)(v4 + 1) >= v2) {
            return v7;
        }
        v11 = v6->f0x58_32 + v6->f0x5c_32 - v6->f0x60_32;
        for (;;) {
            v12 = (void *)a1->f0x60_64;
            v13 = v5 + 1;
            v14 = (uint64_t)v13 << 3;
            v15 = *(ptr_u *)(v12 + v14);
            if (v11 >= (int32_t)(v15->f0x58_32 + v15->f0x5c_32 - v15->f0x60_32)) break;
            *(ptr_u *)(v12 + ((uint64_t)(uint32_t)v5 << 3)) = v15;
            *(ptr_u *)(a1->f0x60_64 + v14) = v6;
            if (v3 == v13) break;
            v5 = v13;
        }
    L_b9:
        if ((int32_t)v7 > 0) {
            return v7;
        }
    } while ((int32_t)v4 < v2);
    return v7;
}

int32_t sub_1452e9c00(struct s_1452e9c00_0 *a1, struct s_1452e9c00_1 *a2, uint32_t a3)
{
    uint64_t v1, v4, v5, v7, v9;
    uint32_t v2, v6, v8;
    uint8_t v3;

    if ((uint8_t)sub_1452e9cc0(a2) != 0) {
        return 0;
    }
    v1 = sub_1452e9cd0(a2);
    if ((uint32_t)v1 > 2) {
        return 0;
    }
    v2 = a1->f0x8_32;
    v3 = (uint32_t)v1 != v2;
    v4 = (v1 & 0xffffffffffffff00) | v3;
    if (((v2 != 4) & v3) != 0) {
        return 0;
    }
    if (a1->f0x0_8 == 1) {
        v4 = sub_1452e9cf0(a3);
        if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
            return 0;
        }
    }
    if (a1->f0x2_8 == 1) {
        if (a2 == NULL) {
            v5 = 0xffffffff;
        } else {
            v5 = sub_144eba840(a2->f0x58_64);
        }
        v6 = a1->f0x4_32;
        if (v6 != -1) {
            return sub_143b709c0(v6, (uint32_t)v5);
        }
    } else {
        if (a1->f0x1_8 != 1) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        if (__builtin_expect(!!(a2 == NULL), 0)) {
            v7 = 0xffffffff;
        } else {
            v7 = sub_144eba840(a2->f0x58_64);
        }
        v8 = a1->f0x4_32;
        if (v8 != -1) {
            v9 = sub_143b709c0(v8, (uint32_t)v7);
            return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
        }
    }
    return 0;
}

int8_t sub_1452e9cc0(struct s_1452e9cc0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x61_8;
}

int32_t sub_1452e9cd0(void *a1)
{
    if (a1 == NULL) {
        return 1;
    }
    return *(uint32_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + 40);
}

int32_t sub_1452e9cf0(int32_t a1)
{
    uint64_t rsi;
    uint32_t v1;
    int32_t v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint64_u *)&g_14927f9c8 != 0) {
        v2 = (uint32_t)sub_1452e9d30((uint32_t)a1);
        if (v2 >= 1) {
            if ((int32_t)sub_144ee5700((uint32_t)a1) < v2) {
                v1 = 0;
            }
        }
    }
    return v1;
}

int32_t sub_1452e9d30(int32_t a1)
{
    if (__builtin_expect(!!(a1 > 6), 0)) {
        return 0;
    }
    return *(uint32_u *)(g_14927f9fc + ((uint64_t)(uint32_t)a1 << 2));
}

int32_t sub_1452e9d50(struct s_1452e9d50_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_1452e9d50_32 *v4;

    v1 = a1->f0x2c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
        a1->f0x5c_32 = a1->f0x5c_32 - v2;
        return v2;
    }
    v3 = a1->f0x30_64 + ((uint64_t)v1 << 3) - 8;
    v2 = 0;
    for (;;) {
        v4 = *(ptr_u *)v3;
        if (__builtin_expect(!!((uint32_t)sub_144ee55e0(v4) == 7), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 24))(v4)   == 0) {
                v2 = v2 + v4->f0x40_32;
                sub_14075def0(v4, 39);
            }
        }
        if (v3 == a1->f0x30_64) break;
        v3 = v3 - 8;
        if ((int32_t)v2 > 0) break;
    }
    a1->f0x5c_32 = a1->f0x5c_32 - v2;
    return v2;
}

int32_t sub_1452e9dd0(struct s_1452e9dd0_0 *a1)
{
    uint32_t v1, v4, v6, v7, v8, v12, v13;
    void *v2, *v3, *v9, *v10;
    struct s_1452e9dd0_33 *v5;
    struct s_1452e9dd0_32 *v11;

    v1 = a1->f0x4c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)(a1->f0x50_64 + ((uint64_t)v1 << 3));
        v3 = v2 - 8;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)v3;
            v6 = v5->f0x44_32;
            v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 7))(v5);
            if ((uint8_t)sub_140519300(v5, 0, 0) != 0) {
                sub_14075def0(v5, 39);
                sub_140072080(a1, v2);
                sub_1400bd3c0(v5);
                v4 = v6 + v4 + v7;
            }
            if ((uint64_t)v3 == a1->f0x50_64) break;
            v2 = v2 - 8;
            v3 = v3 - 8;
            if ((int32_t)v4 > 0) break;
        }
    } else {
        v4 = 0;
    }
    v8 = a1->f0x3c_32;
    if (__builtin_expect(!!(v8 == 0 || (int32_t)v4 > 0), 1)) {
        a1->f0x58_32 = a1->f0x58_32 - v4;
        return v4;
    }
    v9 = (void *)(a1->f0x40_64 + ((uint64_t)v8 << 3));
    v10 = v9 - 8;
    do {
        v11 = *(ptr_u *)v10;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 24))(v11)   == 0) {
            v12 = v11->f0x44_32;
            v13 = ((uint32_t (*)(FD_ANYARGS))VCALL(v11, 7))(v11);
            if (__builtin_expect(!!((uint8_t)sub_140519300(v11, 0, 0) != 0), 0)) {
                sub_14075def0(v11, 39);
                sub_140071eb0(a1, v9);
                if ((uint8_t)sub_140071fe0(a1, v11) == 0) {
                    sub_1400bd3c0(v11);
                }
                v4 = v12 + v4 + v13;
            }
        }
        if ((uint64_t)v10 == a1->f0x40_64) break;
        v10 = v10 - 8;
        v9 = v9 - 8;
    } while ((int32_t)v4 < 1);
    a1->f0x58_32 = a1->f0x58_32 - v4;
    return v4;
}
