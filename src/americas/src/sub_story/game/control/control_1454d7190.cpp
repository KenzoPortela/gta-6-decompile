#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1454d7190.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/control/control_1406ac220.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/system/system_140f3c900.h"
#include "americas/src/sub_story/game/control/control_1417f70e0.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/control/control_142a55fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/physics/physics_1459fe5d0.h"
#include "americas/src/sub_story/game/control/control_145ea94e0.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"

void sub_1454d7190(struct s_1454d7190_0 *a1)
{
    struct s_140004b40_0 *v1;
    uint32_t v2, v4, v5, v6, v9, v19, v23, v24, v25, v27, v28, v30, v40, v43;
    void *v3, *v20, *v36, *v39, *v44;
    uint64_t v7, v10, v12, v14, v21, v22, v26, v29, v32, v38, v41, v46, v47;
    struct s_1454d7190_32 *v8;
    struct s_1454d7190_33 *v11;
    uint8_t v13, v16, v17, v31, v34;
    struct s_140f3cd40_0 *v15;
    bool v18;
    struct s_1454d7190_35 *v33;
    struct s_1454d7190_36 *v35;
    struct s_1417f70e0_0 *v37;
    struct s_1454d7190_34 *v42;
    struct s_140c1bb10_0 *v45;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 160));
    sub_140004b40(v1);
    v2 = a1->f0x0_32;
    v3 = (void *)a1->f0x8_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v7 == (uint64_t)(v2 & 0xfffffff) * 400) {
        sub_144d9dab0(v1); return;
    }
    local_90 = 0;
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)local_70 = 0;
    local_a8 = 0;
    *(uint64_u *)local_a0 = 0;
    local_78 = 0;
    local_98 = (uint64_t)v1;
    local_b0 = (uint64_t)a1;
    v8 = ((struct s_1402ad380_34 *)(((char *)(v3)) + (v7 + 16)));
    do {
        v9 = v8->f0xc_32;
        if (v9 != 0) {
            local_60 = v8->f0x10_64;
            local_80 = (uint64_t)v9 << 3;
            v10 = 0;
            do {
                v11 = ((struct s_1401afbd0_36 *)(*(ptr_u *)(local_60 + v10)));
                if (v11 == NULL) {
                    v12 = local_80;
                    a1 = (struct s_1454d7190_0 *)local_b0;
                    v1 = (struct s_140004b40_0 *)local_98;
                } else {
                    v13 = v11->f0xc7c_8;
                    v14 = v11->f0xc0_64;
                    v15 = (struct s_140f3cd40_0 *)local_b0;
                    local_68 = (uint64_t)v11;
                    v16 = v13 & 8;
                    v17 = v16 >> 3;
                    v18 = !((v14 >> 56) & 1);
                    sub_140f3cc60(v15, v11);
                    if ((v18 | v17) == 0) {
                        v19 = *(uint64_u *)local_88;
                        if (v19 != *(uint32_u *)local_70) {
                            v20 = (void *)local_90;
                            v12 = local_80;
                            a1 = (struct s_1454d7190_0 *)local_b0;
                            v1 = (struct s_140004b40_0 *)local_98;
                        } else {
                            v21 = (v19 < 2 ? 1 : v19 >> 1) + v19;
                            *(uint64_u *)local_70 = v21;
                            v20 = (void *)sub_144d9c140(8, v21 << 3);
                            a1 = (struct s_1454d7190_0 *)local_b0;
                            v12 = local_80;
                            v1 = (struct s_140004b40_0 *)local_98;
                            if (v19 != 0) {
                                memcpy(v20, ((void *)(local_90)), (uint64_t)*(uint32_u *)local_88 << 3);
                            }
                            v22 = local_90;
                            if (v22 != 0) {
                                sub_144d9c130(v22);
                            }
                        }
                        v23 = *(uint64_u *)local_88;
                        *(uint64_u *)local_88 = v23 + 1;
                        local_90 = (uint64_t)v20;
                        v24 = v23;
                    } else {
                        if (((v16 == 0) | (uint8_t)((uint32_t)(v14 >> 56) & 1)) != 0) {
                            v12 = local_80;
                            a1 = (struct s_1454d7190_0 *)local_b0;
                            v1 = (struct s_140004b40_0 *)local_98;
                            goto continue_b14;
                        }
                        if (*(uint32_u *)local_a0 != (uint32_t)local_78) {
                            v20 = (void *)local_a8;
                        } else {
                            v25 = *(uint64_u *)local_a0;
                            v26 = (v25 > 1 ? v25 >> 1 : 1) + v25;
                            local_78 = v26;
                            v20 = (void *)sub_144d9c140(8, v26 << 3);
                            if (v25 != 0) {
                                memcpy(v20, ((void *)(local_a8)), (uint64_t)*(uint32_u *)local_a0 << 3);
                            }
                            if (local_a8 != 0) {
                                sub_144d9c130(local_a8);
                            }
                        }
                        v27 = *(uint64_u *)local_a0;
                        *(uint64_u *)local_a0 = v27 + 1;
                        local_a8 = (uint64_t)v20;
                        v24 = v27;
                        v12 = local_80;
                        a1 = (struct s_1454d7190_0 *)local_b0;
                        v1 = (struct s_140004b40_0 *)local_98;
                    }
                    *(uint64_u *)(((char *)(v20)) + ((uint64_t)v24 << 3)) = local_68;
                }
            continue_b14:
                v10 = v10 + 8;
            } while (v12 != v10);
        }
        if (v5 == v4) {
            v28 = v4;
            goto continue_b22;
        }
        v28 = v5 + 1;
        for (;;) {
            if (v28 >= v4) {
                if (v28 == v4) {
                    v28 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) break;
            v28 = v28 + 1;
        }
    continue_b22:
        v29 = (uint64_t)(v28 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v28 & 0xf) * 24;
        v8 = (struct s_1454d7190_32 *)(v29 + 16);
        v5 = v28;
    } while (v29 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64);
    v30 = *(uint64_u *)local_a0;
    if (v30 != 0) {
        v1 = (struct s_140004b40_0 *)local_98;
        a1 = (struct s_1454d7190_0 *)local_b0;
        v31 = v4;
        v32 = v30;
        for (;;) {
            v33 = ((struct s_1401afbd0_36 *)(*(ptr_u *)(local_a8 + (v32 << 3) - 8)));
            if ((v33->f0xca_8 & 1) != 0) {
                v31 = 1;
            } else {
                v31 = v33->f0xcc0_32 == 3;
            }
            *(uint64_u *)local_58 = v33->f0xbe0_64;
            *(uint32_u *)&local_58[8] = v33->f0xbe8_32;
            *(uint64_u *)&local_58[16] = v33->f0xbf0_64;
            if ((uint8_t)sub_140bb6f40(((struct s_140bb6f40_0 *)(local_58))) == 0) {
                if (v31 != 0) goto L_b61;
            } else {
                v34 = v31 | ((uint8_t)sub_142a55fe0(((struct s_140bb6f40_0 *)(local_58))) ^ 1);
                v31 = v34;
                if (v34 != 0) goto L_b61;
            }
            sub_1427f5900(((struct s_140598160_0 *)(local_b0)), v33);
            ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1406ac820(v33);
            goto L_b56;
        L_b61:
            ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1406ac820(v33);
            sub_144ec8b40();
            v35 = (struct s_1454d7190_36 *)sub_145ea94e0();
            sub_1459fe5d0(((void *)(v35->f0x0_64)), v35->f0x8_32, ((struct s_1459fe5d0_2 *)(v33)));
            if (v33->f0xcc0_32 == 1) {
                v36 = (void *)sub_140f3ccd0();
                v37 = (struct s_1417f70e0_0 *)sub_140c1a850(v36, (uint32_t)sub_140f3cd40(((struct s_1406ac9c0_0 *)(local_b0)), v33));
                if (v37 != NULL) {
                    sub_1417f70e0(v37, *(uint32_u *)&g_14999ab30);
                    sub_1417f70e0(v37, *(uint32_u *)&g_14999ab34);
                }
            }
        L_b56:
            v38 = v32 - 1;
            if (v32 == 1) break;
            v32 = v38;
        }
    }
    v39 = (void *)local_90;
    v40 = *(uint64_u *)local_88;
    if (((v40 == 0) | (a1->f0x44_32 != 0)) == 0) {
        v41 = v40;
        for (;;) {
            v42 = ((struct s_1401afbd0_36 *)(*(ptr_u *)(((char *)(v39)) + (v41 << 3) - 8)));
            sub_140f3cda0(((struct s_140117760_1 *)(((char *)((void *)v42)) + 3040)));
            v43 = v42->f0xcc0_32;
            if ((v43 & 0xfffffffd) == 1 && a1->f0x98_8 != 0) {
                v42->f0xcc0_32 = 0;
            }
            if (v43 == 1) {
                v44 = (void *)sub_140f3ccd0();
                v45 = (struct s_140c1bb10_0 *)sub_140c1a850(v44, (uint32_t)sub_140f3cd40(a1, v42));
                if (v45 != NULL) {
                    sub_140c1bb10(v45, *(uint32_u *)&g_14999ab34);
                }
            }
            v46 = v41 - 1;
            ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_14050a080(v42);
            if (v41 == 1) break;
            v41 = v46;
        }
    }
    sub_144d9dab0(v1);
    v47 = local_a8;
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    if (v39 != NULL) {
        sub_144d9c130(((uint64_t)(v39))); return;
    }
    return;
}
