#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1452206a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404bf860.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/task/ai_145220b80.h"
#include "americas/src/sub_story/game/system/system_145220bc0.h"
#include "americas/src/sub_story/game/task/ai_145220c30.h"
#include "americas/src/sub_story/game/task/ai_145220ca0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

int32_t sub_1452206a0(struct s_1452206a0_0 *a1, struct s_1452206a0_1 *a2)
{
    struct s_145220bc0_0 *v1;
    uint64_t v2, v4, v7, v10, v11, v12, v16, v17, v18, v26, v30, v31, v32, v39, v40, v41, v47, v48;
    struct s_1452206a0_40 *v3;
    struct s_1452206a0_41 *v5;
    uint32_t v6, v8, v9, v13, v19, v21, v22, v23, v24, v27, v34, v35, v36, v42, v44, v45, v46;
    struct s_1452206a0_32 *v14;
    struct s_1452206a0_33 *v15;
    struct s_1452206a0_34 *v20;
    uint8_t v25;
    struct s_1452206a0_36 *v28;
    struct s_1452206a0_35 *v29;
    int32_t v33;
    struct s_1452206a0_37 *v37;
    struct s_1452206a0_38 *v38;
    struct s_1452206a0_39 *v43;
    uint8_t local_178[48];
    uint128_t local_148;
    uint8_t local_138[104];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_99[89];

    if ((int32_t)a2->f0x14_32 <= -1) {
        if ((uint8_t)sub_145220c30(((struct s_1400b2bd0_32 *)(a1->f0x78_64)), ((struct class_146300e48 *)(a2))) != 0) {
            a1 = (struct s_1452206a0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            return (uint64_t)a1;
        }
        a2->f0x14_32 = 0;
    }
    v1 = (struct s_145220bc0_0 *)a1->f0x80_64;
    if (v1 != NULL) {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_c8))->ctor_4();
        if ((uint8_t)sub_145220bc0(v1, ((struct class_146300e48 *)(local_c8))) != 0) {
            v2 = a2->f0x14_32;
            for (;;) {
                v3 = (struct s_1452206a0_40 *)sub_1409672d0(((void *)(*(uint64_u *)&local_c8[8])));
                v4 = v3->f0x4_32;
                a1 = (struct s_1452206a0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v2 < v4));
                if (v2 >= v4) break;
                v5 = (struct s_1452206a0_41 *)sub_141a1fce0(((struct s_140049890_33 *)(*(uint64_u *)&g_14a922f88)), *(uint32_u *)(v3->f0x8_64 + (v2 << 2)));
                if (v5->f0x19_8 == 0) {
                    v5 = NULL;
                }
                if ((uint8_t)sub_145220bc0(v5, ((struct class_146300e48 *)(a2))) != 0) {
                    v4 = (uint32_t)v2;
                    break;
                }
                v2 = v2 + 1;
            }
            a2->f0x14_32 = v4;
            return (uint64_t)a1;
        }
    }
    sub_145220ca0(((struct s_145220ca0_0 *)(local_c8)), a1);
    v6 = *(uint32_u *)&local_c8[12];
    *(uint64_u *)&local_178[32] = 0xffffffff;
    *(uint64_u *)&local_178[40] = 2;
    if (v6 != 0) {
        if (v6 > 2) {
            *(uint32_u *)&local_178[40] = v6;
            memcpy(&local_148, &local_b8, (uint64_t)v6 << 3);
            *(uint32_u *)&local_178[44] = v6;
        } else if (v6 != 2) {
            memcpy(&local_148, &local_b8, (uint64_t)v6 << 3);
            *(uint32_u *)&local_178[44] = v6;
        } else {
            local_148 = local_b8;
            *(uint32_u *)&local_178[44] = v6;
        }
    }
    v7 = *(uint64_u *)&local_99[73];
    if (v7 == 0) {
        v8 = 0;
        v9 = v6;
        v10 = 0xffffffff;
    } else {
        v11 = (uint64_t)local_99 & 0xfffffffffffffff0;
        if (v7 != (uint64_t)sub_145220e00) {
            ((fn_t)v7)(local_138, v11);
        } else {
            sub_145220e00(local_138, ((void *)(v11)));
        }
        v8 = *(uint32_u *)&local_178[36];
        v9 = *(uint32_u *)&local_178[44];
        v10 = *(uint32_u *)&local_178[32];
    }
    v12 = *(uint64_u *)&local_99[81];
    *(uint64_u *)&local_138[80] = *(uint64_u *)&local_99[65];
    *(uint64_u *)&local_138[88] = v7;
    *(uint64_u *)&local_138[96] = v12;
    if (v8 < v9) {
        do {
            v13 = v10 + 1;
            *(uint32_u *)&local_178[32] = v13;
            if ((int32_t)v10 >= -1) {
                v14 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_178 + ((uint64_t)v8 << 3) + 48)));
                if (v14 != NULL && v13 < v14->f0x10_16) {
                    v15 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v14->f0x8_64 + ((uint64_t)v13 << 3))));
                    if (v15 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 0))(v15, 0x1aca70e)   != 0) {
                            v16 = *(uint64_u *)&local_138[80];
                            if (v16 == 0) break;
                            if (v16 != (uint64_t)sub_141210280) {
                                v17 = ((fn_t)v16)(local_138, v15);
                            } else {
                                v18 = *(uint64_u *)local_138;
                                if (v18 != (uint64_t)sub_145220b80) {
                                    v17 = ((fn_t)v18)(v15);
                                } else {
                                    v17 = sub_145220b80(((struct s_140196dd0_0 *)(v15)));
                                }
                            }
                            if ((uint8_t)v17 != 0) break;
                        }
                    }
                }
            }
            v19 = *(uint32_u *)&local_178[36];
            v20 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_178 + ((uint64_t)v19 << 3) + 48)));
            if (v20 != NULL) {
                v21 = *(uint32_u *)&local_178[32];
                if (v21 < v20->f0x10_16) {
                    v8 = v19;
                    v10 = v21;
                    continue;
                }
            }
            v22 = v19 + 1;
            *(uint32_u *)&local_178[36] = v22;
            *(uint32_u *)&local_178[32] = 0xffffffff;
            v8 = v22;
            v10 = 0xffffffff;
        } while (v8 < *(uint32_u *)&local_178[44]);
        v8 = *(uint32_u *)&local_178[36];
        v10 = *(uint32_u *)&local_178[32];
    }
    v23 = *(uint32_u *)&local_c8[12];
    v24 = ~(uint32_t)v10 | (v8 ^ v23);
    if (v24 == 0) {
        v25 = 0;
    } else {
        v26 = v24;
        v27 = 0xffffffff;
        do {
            if ((int32_t)v10 < 0) {
                v28 = NULL;
            } else if (v8 >= *(uint32_u *)&local_178[44]) {
                v28 = NULL;
            } else {
                v29 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_178 + ((uint64_t)v8 << 3) + 48)));
                if (v29 == NULL) {
                    v28 = NULL;
                } else if ((uint32_t)v10 >= v29->f0x10_16) {
                    v28 = NULL;
                } else {
                    v28 = ((struct s_140532480_36 *)(*(ptr_u *)(v29->f0x8_64 + ((uint64_t)(uint32_t)v10 << 3))));
                    if (v28 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 0))(v28, 0x1aca70e, v26)   == 0) {
                            v28 = NULL;
                        } else {
                            v30 = *(uint64_u *)&local_138[80];
                            if (v30 != 0) {
                                if (v30 != (uint64_t)sub_141210280) {
                                    v31 = ((fn_t)v30)(local_138, v28);
                                } else {
                                    v32 = *(uint64_u *)local_138;
                                    if (v32 != (uint64_t)sub_145220b80) {
                                        v31 = ((fn_t)v32)(v28);
                                    } else {
                                        v31 = sub_145220b80(((struct s_140196dd0_0 *)(v28)));
                                    }
                                }
                                if ((uint8_t)v31 == 0) {
                                    v28 = NULL;
                                }
                            }
                        }
                    }
                }
            }
            v33 = v27 + 1;
            if (v33 >= (int32_t)a2->f0x14_32) {
                if ((uint8_t)sub_145220bc0(((struct s_140531b60_38 *)(v28->f0x48_64)), ((struct class_146300e48 *)(a2))) != 0) {
                    a2->f0x14_32 = v33;
                    v25 = 1;
                    goto L_b65;
                }
            }
            v10 = *(uint32_u *)&local_178[32];
            v34 = *(uint32_u *)&local_178[36];
            if (v34 >= *(uint32_u *)&local_178[44]) {
                v8 = v34;
                goto continue_b61;
            }
            v35 = v34;
            do {
                v36 = v10 + 1;
                *(uint32_u *)&local_178[32] = v36;
                if ((int32_t)v10 >= -1) {
                    v37 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_178 + ((uint64_t)v35 << 3) + 48)));
                    if (v37 != NULL && v36 < v37->f0x10_16) {
                        v38 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v37->f0x8_64 + ((uint64_t)v36 << 3))));
                        if (v38 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v38, 0))(v38, 0x1aca70e)   != 0) {
                                v39 = *(uint64_u *)&local_138[80];
                                if (v39 == 0) break;
                                if (v39 != (uint64_t)sub_141210280) {
                                    v40 = ((fn_t)v39)(local_138, v38);
                                } else {
                                    v41 = *(uint64_u *)local_138;
                                    if (v41 != (uint64_t)sub_145220b80) {
                                        v40 = ((fn_t)v41)(v38);
                                    } else {
                                        v40 = sub_145220b80(((struct s_140196dd0_0 *)(v38)));
                                    }
                                }
                                if ((uint8_t)v40 != 0) break;
                            }
                        }
                    }
                }
                v42 = *(uint32_u *)&local_178[36];
                v43 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_178 + ((uint64_t)v42 << 3) + 48)));
                if (v43 != NULL) {
                    v44 = *(uint32_u *)&local_178[32];
                    if (v44 < v43->f0x10_16) {
                        v35 = v42;
                        v10 = v44;
                        continue;
                    }
                }
                v45 = v42 + 1;
                *(uint32_u *)&local_178[36] = v45;
                *(uint32_u *)&local_178[32] = 0xffffffff;
                v35 = v45;
                v10 = 0xffffffff;
            } while (v35 < *(uint32_u *)&local_178[44]);
            v8 = *(uint32_u *)&local_178[36];
            v10 = *(uint32_u *)&local_178[32];
        continue_b61:
            v46 = ~(uint32_t)v10 | (v8 ^ v23);
            v26 = v46;
            v27 = v33;
        } while (v46 != 0);
        v25 = 0;
    }
L_b65:
    v47 = *(uint64_u *)&local_138[96];
    if (v47 != 0) {
        ((fn_t)v47)(local_138);
    }
    v48 = *(uint64_u *)&local_99[81];
    if (v48 != 0) {
        ((fn_t)v48)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    if (v25 != 0) {
        a1 = (struct s_1452206a0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
        return (uint64_t)a1;
    }
    a2->f0x14_32 = a1->f0x10_16;
    a1 = NULL;
    return (uint64_t)a1;
}
