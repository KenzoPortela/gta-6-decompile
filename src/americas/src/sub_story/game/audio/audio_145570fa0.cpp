#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145570fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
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
#include "americas/src/sub_story/game/task/ai_145220ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453348b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145334920.h"

int32_t sub_145570fa0(struct s_145570fa0_0 *a1, struct s_1453348b0_2 *a2, uint64_t a3)
{
    struct s_145334920_0 *v1;
    uint64_t v2, v7, v9, v13, v16, v17, v21, v22, v23, v32, v33, v35, v41, v42, v43, v48, v49;
    struct s_145220bc0_0 *v3;
    struct s_145570fa0_42 *v4;
    uint32_t v5, v12, v14, v15, v18, v24, v26, v27, v28, v29, v30, v36, v37, v38, v44, v46, v47;
    void *v6;
    struct s_141a1fce0_0 *v8;
    struct s_145570fa0_43 *v10;
    struct s_145570fa0_44 *v11;
    struct s_145570fa0_32 *v19;
    struct s_145570fa0_33 *v20;
    struct s_145570fa0_34 *v25;
    struct s_145570fa0_36 *v31;
    struct s_145570fa0_38 *v34;
    struct s_145570fa0_39 *v39;
    struct s_145570fa0_40 *v40;
    struct s_145570fa0_41 *v45;
    uint8_t local_178[48];
    uint128_t local_148;
    uint8_t local_138[104];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_99[89];

    v1 = (struct s_145334920_0 *)a1->f0x78_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_145334920(v1, ((void *)(a3)), a2, a1->f0x54_32);
    }
    v3 = (struct s_145220bc0_0 *)a1->f0x80_64;
    if (v3 != NULL) {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_c8))->ctor_4();
        if ((uint8_t)sub_145220bc0(v3, ((struct class_146300e48 *)(local_c8))) == 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v4 = (struct s_145570fa0_42 *)sub_1409672d0(((void *)(*(uint64_u *)&local_c8[8])));
        v5 = v4->f0x4_32;
        if (v5 == 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v6 = (void *)v4->f0x8_64;
        v7 = (uint64_t)v5 << 2;
        v8 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
        v9 = 0;
        do {
            if (v8 != NULL) {
                v10 = (struct s_145570fa0_43 *)sub_141a1fce0(v8, *(uint32_u *)(((char *)(v6)) + v9));
                if (v10 != NULL && v10->f0x19_8 == 1) {
                    v11 = (struct s_145570fa0_44 *)v10->f0x10_64;
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_1453348b0(v11->f0x14_32, ((void *)(v11->f0x18_64)), a2, ((void *)(a3))));
                    v8 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
                }
            }
            v9 = v9 + 4;
        } while (v7 != v9);
    } else {
        sub_145220ca0(((struct s_145220ca0_0 *)(local_c8)), a1);
        v12 = *(uint32_u *)&local_c8[12];
        *(uint64_u *)&local_178[32] = 0xffffffff;
        *(uint64_u *)&local_178[40] = 2;
        if (v12 != 0) {
            if (v12 > 2) {
                *(uint32_u *)&local_178[40] = v12;
            } else if (v12 == 2) {
                local_148 = local_b8;
                goto L_b7;
            }
            memcpy(&local_148, &local_b8, (uint64_t)v12 << 3);
        L_b7:
            *(uint32_u *)&local_178[44] = v12;
        }
        v13 = *(uint64_u *)&local_99[73];
        if (v13 == 0) {
            v14 = 0;
            v15 = v12;
            v16 = 0xffffffff;
        } else {
            ((fn_t)v13)(local_138, (uint64_t)local_99 & 0xfffffffffffffff0);
            v14 = *(uint32_u *)&local_178[36];
            v15 = *(uint32_u *)&local_178[44];
            v16 = *(uint32_u *)&local_178[32];
        }
        v17 = *(uint64_u *)&local_99[81];
        *(uint64_u *)&local_138[80] = *(uint64_u *)&local_99[65];
        *(uint64_u *)&local_138[88] = v13;
        *(uint64_u *)&local_138[96] = v17;
        if (v14 < v15) {
            do {
                v18 = v16 + 1;
                *(uint32_u *)&local_178[32] = v18;
                if ((int32_t)v16 >= -1) {
                    v19 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_178 + ((uint64_t)v14 << 3) + 48)));
                    if (v19 != NULL && v18 < v19->f0x10_16) {
                        v20 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v19->f0x8_64 + ((uint64_t)v18 << 3))));
                        if (v20 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 0))(v20, 0x1aca70e)   != 0) {
                                v21 = *(uint64_u *)&local_138[80];
                                if (v21 == 0) break;
                                if (v21 != (uint64_t)sub_141210280) {
                                    v22 = ((fn_t)v21)(local_138, v20);
                                } else {
                                    v23 = *(uint64_u *)local_138;
                                    if (v23 != (uint64_t)sub_145220b80) {
                                        v22 = ((fn_t)v23)(v20);
                                    } else {
                                        v22 = sub_145220b80(((struct s_140196dd0_0 *)(v20)));
                                    }
                                }
                                if ((uint8_t)v22 != 0) break;
                            }
                        }
                    }
                }
                v24 = *(uint32_u *)&local_178[36];
                v25 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_178 + ((uint64_t)v24 << 3) + 48)));
                if (v25 != NULL) {
                    v26 = *(uint32_u *)&local_178[32];
                    if (v26 < v25->f0x10_16) {
                        v14 = v24;
                        v16 = v26;
                        continue;
                    }
                }
                v27 = v24 + 1;
                *(uint32_u *)&local_178[36] = v27;
                *(uint32_u *)&local_178[32] = 0xffffffff;
                v14 = v27;
                v16 = 0xffffffff;
            } while (v14 < *(uint32_u *)&local_178[44]);
            v14 = *(uint32_u *)&local_178[36];
            v16 = *(uint32_u *)&local_178[32];
        }
        v28 = *(uint32_u *)&local_c8[12];
        for (;;) {
            v29 = v14 ^ v28;
            v30 = ~(uint32_t)v16 | v29;
            if (v30 == 0) break;
            v31 = ((struct s_145570fa0_36 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(local_178 + ((uint64_t)v14 << 3) + 48) + 8) + ((uint64_t)(uint32_t)v16 << 3))));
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
            v34 = ((struct s_14003eee0_32 *)(*(ptr_u *)(v31->f0x48_64 + 16)));
            v35 = sub_1453348b0(v34->f0x14_32, ((void *)(v34->f0x18_64)), a2, ((void *)(a3)));
            v16 = *(uint32_u *)&local_178[32];
            v36 = *(uint32_u *)&local_178[36];
            if (v36 >= *(uint32_u *)&local_178[44]) {
                v14 = v36;
                goto continue_b48;
            }
            v37 = v36;
            do {
                v38 = v16 + 1;
                *(uint32_u *)&local_178[32] = v38;
                if ((int32_t)v16 >= -1) {
                    v39 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_178 + ((uint64_t)v37 << 3) + 48)));
                    if (v39 != NULL && v38 < v39->f0x10_16) {
                        v40 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v39->f0x8_64 + ((uint64_t)v38 << 3))));
                        if (v40 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v40, 0))(v40, 0x1aca70e)   != 0) {
                                v41 = *(uint64_u *)&local_138[80];
                                if (v41 == 0) break;
                                if (v41 != (uint64_t)sub_141210280) {
                                    v42 = ((fn_t)v41)(local_138, v40);
                                } else {
                                    v43 = *(uint64_u *)local_138;
                                    if (v43 != (uint64_t)sub_145220b80) {
                                        v42 = ((fn_t)v43)(v40);
                                    } else {
                                        v42 = sub_145220b80(((struct s_140196dd0_0 *)(v40)));
                                    }
                                }
                                if ((uint8_t)v42 != 0) break;
                            }
                        }
                    }
                }
                v44 = *(uint32_u *)&local_178[36];
                v45 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_178 + ((uint64_t)v44 << 3) + 48)));
                if (v45 != NULL) {
                    v46 = *(uint32_u *)&local_178[32];
                    if (v46 < v45->f0x10_16) {
                        v37 = v44;
                        v16 = v46;
                        continue;
                    }
                }
                v47 = v44 + 1;
                *(uint32_u *)&local_178[36] = v47;
                *(uint32_u *)&local_178[32] = 0xffffffff;
                v37 = v47;
                v16 = 0xffffffff;
            } while (v37 < *(uint32_u *)&local_178[44]);
            v14 = *(uint32_u *)&local_178[36];
            v16 = *(uint32_u *)&local_178[32];
        continue_b48:
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)v35);
        }
        v48 = *(uint64_u *)&local_138[96];
        if (v48 != 0) {
            ((fn_t)v48)(local_138, v29, v30);
        }
        v49 = *(uint64_u *)&local_99[81];
        if (v49 != 0) {
            ((fn_t)v49)((uint64_t)local_99 & 0xfffffffffffffff0);
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
