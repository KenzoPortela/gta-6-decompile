#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141090b40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1452206a0.h"
#include "americas/src/sub_story/game/task/ai_145220b80.h"
#include "americas/src/sub_story/game/system/system_145220bc0.h"
#include "americas/src/sub_story/game/task/ai_145220ca0.h"

int32_t sub_141090b40(struct s_1452206a0_0 *a1, uint8_t a2)
{
    uint64_t rbp;
    uint32_t v1, v2, v4, v5, v8, v14, v16, v17, v18, v24, v25, v26, v32, v34, v35;
    uint64_t v3, v6, v7, v11, v12, v13, v20, v21, v23, v29, v30, v31, v36, v37;
    struct s_141090b40_32 *v9;
    struct s_141090b40_33 *v10;
    struct s_141090b40_34 *v15;
    struct s_141090b40_36 *v19;
    uint8_t v22;
    struct s_141090b40_37 *v27;
    struct s_141090b40_38 *v28;
    struct s_141090b40_39 *v33;
    uint8_t local_1c8[64];
    uint128_t local_188;
    uint8_t local_178[104];
    uint8_t local_108[28];
    uint8_t local_e8[17];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_99[89];

    *(uint8_t *)&local_1c8[47] = a2;
    ((struct class_146300e48 *)((struct class_146300e48 *)local_e8))->ctor_4();
    if ((uint8_t)sub_1452206a0(a1, ((struct s_140050480_35 *)(local_e8))) != 0) {
        v1 = (rbp & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)&local_e8[16] == *(uint8_t *)&local_1c8[47]);
    } else {
        sub_145220ca0(((struct s_145220ca0_0 *)(local_c8)), a1);
        v2 = *(uint32_u *)&local_c8[12];
        *(uint64_u *)&local_1c8[48] = 0xffffffff;
        *(uint64_u *)&local_1c8[56] = 2;
        if (v2 != 0) {
            if (v2 > 2) {
                *(uint32_u *)&local_1c8[56] = v2;
            } else if (v2 == 2) {
                local_188 = local_b8;
                goto L_b5;
            }
            memcpy(&local_188, &local_b8, (uint64_t)v2 << 3);
        L_b5:
            *(uint32_u *)&local_1c8[60] = v2;
        }
        v3 = *(uint64_u *)&local_99[73];
        if (v3 == 0) {
            v4 = 0;
            v5 = v2;
            v6 = 0xffffffff;
        } else {
            ((fn_t)v3)(local_178, (uint64_t)local_99 & 0xfffffffffffffff0);
            v4 = *(uint32_u *)&local_1c8[52];
            v5 = *(uint32_u *)&local_1c8[60];
            v6 = *(uint32_u *)&local_1c8[48];
        }
        v7 = *(uint64_u *)&local_99[81];
        *(uint64_u *)&local_178[80] = *(uint64_u *)&local_99[65];
        *(uint64_u *)&local_178[88] = v3;
        *(uint64_u *)&local_178[96] = v7;
        if (v4 < v5) {
            do {
                v8 = v6 + 1;
                *(uint32_u *)&local_1c8[48] = v8;
                if ((int32_t)v6 >= -1) {
                    v9 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_1c8 + ((uint64_t)v4 << 3) + 64)));
                    if (v9 != NULL && v8 < v9->f0x10_16) {
                        v10 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v9->f0x8_64 + ((uint64_t)v8 << 3))));
                        if (v10 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x1aca70e)   != 0) {
                                v11 = *(uint64_u *)&local_178[80];
                                if (v11 == 0) break;
                                if (v11 != (uint64_t)sub_141210280) {
                                    v12 = ((fn_t)v11)(local_178, v10);
                                } else {
                                    v13 = *(uint64_u *)local_178;
                                    if (v13 != (uint64_t)sub_145220b80) {
                                        v12 = ((fn_t)v13)(v10);
                                    } else {
                                        v12 = sub_145220b80(((struct s_140196dd0_0 *)(v10)));
                                    }
                                }
                                if ((uint8_t)v12 != 0) break;
                            }
                        }
                    }
                }
                v14 = *(uint32_u *)&local_1c8[52];
                v15 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_1c8 + ((uint64_t)v14 << 3) + 64)));
                if (v15 != NULL) {
                    v16 = *(uint32_u *)&local_1c8[48];
                    if (v16 < v15->f0x10_16) {
                        v4 = v14;
                        v6 = v16;
                        continue;
                    }
                }
                v17 = v14 + 1;
                *(uint32_u *)&local_1c8[52] = v17;
                *(uint32_u *)&local_1c8[48] = 0xffffffff;
                v4 = v17;
                v6 = 0xffffffff;
            } while (v4 < *(uint32_u *)&local_1c8[60]);
            v4 = *(uint32_u *)&local_1c8[52];
            v6 = *(uint32_u *)&local_1c8[48];
        }
        v18 = *(uint32_u *)&local_c8[12];
        if ((~(uint32_t)v6 | (v4 ^ v18)) == 0) {
            v1 = 0;
        } else {
            do {
                v19 = ((struct s_140532480_36 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(local_1c8 + ((uint64_t)v4 << 3) + 64) + 8) + ((uint64_t)(uint32_t)v6 << 3))));
                VCALL(v19, 0)(v19, 0x1aca70e);
                v20 = *(uint64_u *)&local_178[80];
                if (v20 != 0) {
                    if (v20 != (uint64_t)sub_141210280) {
                        ((fn_t)v20)(local_178, v19);
                    } else {
                        v21 = *(uint64_u *)local_178;
                        if (v21 != (uint64_t)sub_145220b80) {
                            ((fn_t)v21)(v19);
                        }
                    }
                }
                v22 = *(uint8_t *)&local_1c8[47];
                *(ptr_u *)local_108 = (void *)&g_146300e48;
                *(uint64_u *)&local_108[8] = 0;
                *(uint8_t *)&local_108[16] = v22;
                *(uint64_u *)&local_108[20] = 0xffffffffffffffff;
                v23 = sub_145220bc0(((struct s_140531b60_38 *)(v19->f0x48_64)), ((struct class_146300e48 *)(local_108)));
                v1 = v23;
                if ((uint8_t)v23 != 0) break;
                v6 = *(uint32_u *)&local_1c8[48];
                v24 = *(uint32_u *)&local_1c8[52];
                if (v24 >= *(uint32_u *)&local_1c8[60]) {
                    v4 = v24;
                    continue;
                }
                v25 = v24;
                do {
                    v26 = v6 + 1;
                    *(uint32_u *)&local_1c8[48] = v26;
                    if ((int32_t)v6 >= -1) {
                        v27 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_1c8 + ((uint64_t)v25 << 3) + 64)));
                        if (v27 != NULL && v26 < v27->f0x10_16) {
                            v28 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v27->f0x8_64 + ((uint64_t)v26 << 3))));
                            if (v28 != NULL) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 0))(v28, 0x1aca70e)   != 0) {
                                    v29 = *(uint64_u *)&local_178[80];
                                    if (v29 == 0) break;
                                    if (v29 != (uint64_t)sub_141210280) {
                                        v30 = ((fn_t)v29)(local_178, v28);
                                    } else {
                                        v31 = *(uint64_u *)local_178;
                                        if (v31 != (uint64_t)sub_145220b80) {
                                            v30 = ((fn_t)v31)(v28);
                                        } else {
                                            v30 = sub_145220b80(((struct s_140196dd0_0 *)(v28)));
                                        }
                                    }
                                    if ((uint8_t)v30 != 0) break;
                                }
                            }
                        }
                    }
                    v32 = *(uint32_u *)&local_1c8[52];
                    v33 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_1c8 + ((uint64_t)v32 << 3) + 64)));
                    if (v33 != NULL) {
                        v34 = *(uint32_u *)&local_1c8[48];
                        if (v34 < v33->f0x10_16) {
                            v25 = v32;
                            v6 = v34;
                            continue;
                        }
                    }
                    v35 = v32 + 1;
                    *(uint32_u *)&local_1c8[52] = v35;
                    *(uint32_u *)&local_1c8[48] = 0xffffffff;
                    v25 = v35;
                    v6 = 0xffffffff;
                } while (v25 < *(uint32_u *)&local_1c8[60]);
                v4 = *(uint32_u *)&local_1c8[52];
                v6 = *(uint32_u *)&local_1c8[48];
            } while (v4 != v18 || (uint32_t)v6 != -1);
        }
        v36 = *(uint64_u *)&local_178[96];
        if (v36 != 0) {
            ((fn_t)v36)(local_178);
        }
        v37 = *(uint64_u *)&local_99[81];
        if (v37 != 0) {
            ((fn_t)v37)((uint64_t)local_99 & 0xfffffffffffffff0);
        }
    }
    return v1;
}
