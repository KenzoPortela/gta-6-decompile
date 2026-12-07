#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee4170.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_145220b80.h"
#include "americas/src/sub_story/game/system/system_145220bc0.h"
#include "americas/src/sub_story/game/task/ai_145220ca0.h"

void sub_142ee4170(struct s_142ee4170_0 *a1, struct s_142ee4170_1 *a2)
{
    struct s_145220bc0_0 *v1;
    struct s_142ee4170_32 *v2;
    uint32_t v3, v8, v10, v11, v14, v20, v22, v23, v24, v25, v26, v27, v35, v36, v37, v43, v45, v46, v47,
        v48;
    uint64_t v4, v6, v7, v9, v12, v13, v17, v18, v19, v28, v29, v30, v32, v33, v40, v41, v42, v49, v50;
    void *v5, *v34;
    struct s_142ee4170_33 *v15;
    struct s_142ee4170_34 *v16;
    struct s_142ee4170_35 *v21;
    struct s_142ee4170_37 *v31;
    struct s_142ee4170_39 *v38;
    struct s_142ee4170_40 *v39;
    struct s_142ee4170_41 *v44;
    uint8_t local_178[48];
    uint128_t local_148;
    uint8_t local_138[104];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_99[89];

    a2->f0x0_32 = 40;
    v1 = (struct s_145220bc0_0 *)a1->f0x80_64;
    if (v1 != NULL) {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_c8))->ctor_4();
        if ((uint8_t)sub_145220bc0(v1, ((struct class_146300e48 *)(local_c8))) != 0) {
            v2 = (struct s_142ee4170_32 *)sub_1409672d0(((void *)(*(uint64_u *)&local_c8[8])));
            v3 = v2->f0x4_32;
            if (v3 == 0) {
                v4 = 0;
            } else {
                v5 = (void *)v2->f0x8_64;
                v4 = 0;
                v6 = (uint64_t)v3 << 2;
                do {
                    v7 = v4 << 2;
                    *(uint32_u *)(((char *)((void *)a2)) + v7 + 8) = *(uint32_u *)(((char *)(v5)) + v7);
                    v4 = v4 + 1;
                    v6 = v6 - 4;
                } while (v6 != 0);
            }
            a2->f0x4_32 = v4;
            return;
        }
    }
    sub_145220ca0(((struct s_145220ca0_0 *)(local_c8)), a1);
    v8 = *(uint32_u *)&local_c8[12];
    *(uint64_u *)&local_178[32] = 0xffffffff;
    *(uint64_u *)&local_178[40] = 2;
    if (v8 != 0) {
        if (v8 > 2) {
            *(uint32_u *)&local_178[40] = v8;
        } else if (v8 == 2) {
            local_148 = local_b8;
            goto L_b10;
        }
        memcpy(&local_148, &local_b8, (uint64_t)v8 << 3);
    L_b10:
        *(uint32_u *)&local_178[44] = v8;
    }
    v9 = *(uint64_u *)&local_99[73];
    if (v9 == 0) {
        v10 = 0;
        v11 = v8;
        v12 = 0xffffffff;
    } else {
        ((fn_t)v9)(local_138, (uint64_t)local_99 & 0xfffffffffffffff0);
        v10 = *(uint32_u *)&local_178[36];
        v11 = *(uint32_u *)&local_178[44];
        v12 = *(uint32_u *)&local_178[32];
    }
    v13 = *(uint64_u *)&local_99[81];
    *(uint64_u *)&local_138[80] = *(uint64_u *)&local_99[65];
    *(uint64_u *)&local_138[88] = v9;
    *(uint64_u *)&local_138[96] = v13;
    if (v10 < v11) {
        for (;;) {
            v14 = v12 + 1;
            *(uint32_u *)&local_178[32] = v14;
            if ((int32_t)v12 >= -1) {
                v15 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_178 + ((uint64_t)v10 << 3) + 48)));
                if (v15 != NULL && v14 < v15->f0x10_16) {
                    v16 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v15->f0x8_64 + ((uint64_t)v14 << 3))));
                    if (v16 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 0x1aca70e)   != 0) {
                            v17 = *(uint64_u *)&local_138[80];
                            if (v17 == 0) break;
                            if (v17 != (uint64_t)sub_141210280) {
                                v18 = ((fn_t)v17)(local_138, v16);
                            } else {
                                v19 = *(uint64_u *)local_138;
                                if (v19 != (uint64_t)sub_145220b80) {
                                    v18 = ((fn_t)v19)(v16);
                                } else {
                                    v18 = sub_145220b80(((struct s_140196dd0_0 *)(v16)));
                                }
                            }
                            if ((uint8_t)v18 != 0) break;
                        }
                    }
                }
            }
            v20 = *(uint32_u *)&local_178[36];
            v21 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_178 + ((uint64_t)v20 << 3) + 48)));
            if (v21 != NULL) {
                v22 = *(uint32_u *)&local_178[32];
                if (v22 < v21->f0x10_16) {
                    v10 = v20;
                    v12 = v22;
                    goto continue_b29;
                }
            }
            v23 = v20 + 1;
            *(uint32_u *)&local_178[36] = v23;
            *(uint32_u *)&local_178[32] = 0xffffffff;
            v10 = v23;
            v12 = 0xffffffff;
        continue_b29:
            if (v10 >= *(uint32_u *)&local_178[44]) break;
        }
        v10 = *(uint32_u *)&local_178[36];
        v12 = *(uint32_u *)&local_178[32];
    }
    v24 = *(uint32_u *)&local_c8[12];
    v25 = v10 ^ v24;
    v26 = ~(uint32_t)v12 | v25;
    if (v26 == 0) {
        v27 = 0;
        v28 = v25;
        v29 = v26;
    } else {
        v30 = v26;
        v27 = 0;
        do {
            v31 = ((struct s_142ee4170_37 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(local_178 + ((uint64_t)v10 << 3) + 48) + 8) + ((uint64_t)(uint32_t)v12 << 3))));
            VCALL(v31, 0)(v31, 0x1aca70e, v30);
            v32 = *(uint64_u *)&local_138[80];
            if (v32 != 0) {
                if (v32 != (uint64_t)sub_141210280) {
                    ((fn_t)v32)(local_138, v31);
                } else {
                    v33 = *(uint64_u *)local_138;
                    if (v33 != (uint64_t)sub_145220b80) {
                        ((fn_t)v33)(v31);
                    }
                }
            }
            if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v31->f0x44_8) != 0) {
                if ((uint8_t)sub_140d157a0(((struct s_140531b60_38 *)(v31->f0x48_64)), *(uint32_u *)(a1->f0x78_64 + 112)) == 0) {
                    v34 = (void *)v31->f0x38_64;
                    *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v27 << 2) + 8) = *(uint32_u *)(v34 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v34 + 8);
                    v27 = v27 + 1;
                }
            }
            v12 = *(uint32_u *)&local_178[32];
            v35 = *(uint32_u *)&local_178[36];
            if (v35 >= *(uint32_u *)&local_178[44]) {
                v10 = v35;
                goto continue_b61;
            }
            v36 = v35;
            for (;;) {
                v37 = v12 + 1;
                *(uint32_u *)&local_178[32] = v37;
                if ((int32_t)v12 >= -1) {
                    v38 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_178 + ((uint64_t)v36 << 3) + 48)));
                    if (v38 != NULL && v37 < v38->f0x10_16) {
                        v39 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v38->f0x8_64 + ((uint64_t)v37 << 3))));
                        if (v39 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v39, 0))(v39, 0x1aca70e)   != 0) {
                                v40 = *(uint64_u *)&local_138[80];
                                if (v40 == 0) break;
                                if (v40 != (uint64_t)sub_141210280) {
                                    v41 = ((fn_t)v40)(local_138, v39);
                                } else {
                                    v42 = *(uint64_u *)local_138;
                                    if (v42 != (uint64_t)sub_145220b80) {
                                        v41 = ((fn_t)v42)(v39);
                                    } else {
                                        v41 = sub_145220b80(((struct s_140196dd0_0 *)(v39)));
                                    }
                                }
                                if ((uint8_t)v41 != 0) break;
                            }
                        }
                    }
                }
                v43 = *(uint32_u *)&local_178[36];
                v44 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_178 + ((uint64_t)v43 << 3) + 48)));
                if (v44 != NULL) {
                    v45 = *(uint32_u *)&local_178[32];
                    if (v45 < v44->f0x10_16) {
                        v36 = v43;
                        v12 = v45;
                        goto continue_b56;
                    }
                }
                v46 = v43 + 1;
                *(uint32_u *)&local_178[36] = v46;
                *(uint32_u *)&local_178[32] = 0xffffffff;
                v36 = v46;
                v12 = 0xffffffff;
            continue_b56:
                if (v36 >= *(uint32_u *)&local_178[44]) break;
            }
            v10 = *(uint32_u *)&local_178[36];
            v12 = *(uint32_u *)&local_178[32];
        continue_b61:
            v47 = v10 ^ v24;
            v48 = ~(uint32_t)v12 | v47;
            v30 = v48;
        } while (v48 != 0);
        v28 = v47;
        v29 = v48;
    }
    v49 = *(uint64_u *)&local_138[96];
    a2->f0x4_32 = v27;
    if (v49 != 0) {
        ((fn_t)v49)(local_138, v28, v29);
    }
    v50 = *(uint64_u *)&local_99[81];
    if (v50 == 0) {
        return;
    }
    ((fn_t)v50)((uint64_t)local_99 & 0xfffffffffffffff0);
    return;
}
