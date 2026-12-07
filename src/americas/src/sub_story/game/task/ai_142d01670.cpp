#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d01670.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/stats/stats_14026a960.h"
#include "americas/src/sub_story/game/system/system_14032ac60.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/task/ai_140577310.h"
#include "americas/src/sub_story/game/peds/peds_1406508e0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3c60.h"
#include "americas/src/sub_story/game/script/script_140aed2f0.h"
#include "americas/src/sub_story/game/camera/camera_140b70d80.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_14115b1e0.h"
#include "americas/src/sub_story/game/network/network_14120aea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ffb60.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ffc80.h"
#include "americas/src/sub_story/game/network/network_142085f50.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e59a0.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/camera/camera_143b648e0.h"
#include "americas/src/sub_story/game/task/ai_143c58970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e92980.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_144e92a30.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f8020.h"
#include "americas/src/sub_story/game/scene/scene_1451f8910.h"
#include "americas/src/sub_story/game/control/control_145357620.h"

int32_t sub_142d01670(struct s_142d016a0_0 *a1, uint32_t a2)
{
    return sub_142d016a0(a1, 0, a2, 0, 0, 0);
}

int32_t sub_142d016a0(struct s_142d016a0_0 *a1, uint64_t a2, uint32_t a3, struct s_142d016a0_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v5, v7, v10, v15, v16, v17, v20, v22, v24, v25, v31;
    uint8_t v2, v3, v6, v9, v29;
    struct s_142d016a0_32 *v4;
    uint64_t v8, v13, v18, v23, v28, v32, v33, v35;
    uint16_t v11;
    void *v12, *v26, *v36;
    struct s_142d016a0_33 *v14;
    struct s_142d016a0_3 *v19;
    struct s_142d016a0_34 *v21;
    struct s_1413ffc80_0 *v27;
    struct s_1406508e0_0 *v30;
    struct s_142d016a0_35 *v34;
    struct s_140b70d80_0 *v37;
    struct s_140b70d80_1 *v38;
    uint8_t local_208[8];
    uint8_t local_200[12];
    uint8_t local_1f0[258];
    uint8_t local_e8[128];

    v1 = a3;
    if ((~a3 & 0x3fffff) == 0) {
        sub_140e2a370(local_1f0, a2);
        if ((~*(uint32_u *)local_1f0 & 0x3fffff) != 0) {
            v2 = 0;
            v3 = 0;
            v4 = NULL;
            goto L_b5;
        }
        *(uint32_u *)local_1f0 = 0x3fffff;
        sub_1400bf810(a2, local_1f0, 0);
        v5 = *(uint32_u *)local_1f0;
        if ((~v5 & 0x3fffff) == 0) {
            return 1;
        }
        v1 = v5;
    }
    v4 = (struct s_142d016a0_32 *)sub_144e929d0(v1);
    v6 = v4->f0x99_8 & 7;
    a2 = v4->f0x60_64;
    v2 = v6 == 5;
    v3 = v6 == 6;
L_b5:
    if ((uint8_t)sub_1433e59a0(((void *)(a1->f0x40_64)), a1->f0x68_32, a2) != 0) {
        return 6;
    }
    if ((v2 | v3) == 1) {
        if (a1->f0x75_8 == 0) {
            if ((uint8_t)sub_144e92980(v1, 0) != 0) {
                return 8;
            }
        }
        if (a1->f0x72_8 == 1) {
            if ((uint8_t)sub_144e92980(v1, 1) == 0) {
                return 13;
            }
        }
    }
    v7 = a5;
    if (v3 != 0) {
        if (a1->f0x6f_8 != 0 || a1->f0x70_8 == 1) {
            if (a4 == NULL) {
                v8 = 0;
            } else {
                v8 = a4->f0xc_32;
            }
            v9 = (uint8_t)sub_14032ac60(v1, ((struct s_140214c90_1 *)(&g_14aaeb6ec)), v8);
            if (v9 == 0) {
                if (a1->f0x6f_8 != 0) {
                    return 11;
                }
            }
            if ((a1->f0x70_8 & v9) != 0) {
                return 12;
            }
        }
        if (a1->f0x71_8 == 1) {
            if ((uint8_t)sub_144e92a30(v1) != 0) {
                return 23;
            }
        }
        if (a1->f0x78_8 != 1) {
            if (a1->f0x79_8 == 1) {
                if ((v4->f0x294_8 & 4) != 0) {
                    return 2;
                }
            }
        } else if ((v4->f0x294_8 & 4) == 0) {
            return 2;
        }
        if (a1->f0x7a_8 != 1) {
            if (a1->f0x7b_8 == 1) {
                if ((uint8_t)sub_144ead9f0(v4->f0x264_32) == 0) {
                    return 37;
                }
            }
        } else if ((uint8_t)sub_144ead9f0(v4->f0x264_32) != 0) {
            return 36;
        }
        if (a1->f0x0_32 != 0) {
            return 4;
        }
        if (a1->f0x6e_8 == 1) {
            v10 = v4->f0x23c_32;
            if (v10 != 0) {
                v11 = *(uint16_u *)&g_1499ff430;
                if (v11 != 0) {
                    v12 = *(ptr_u *)&g_1499ff428;
                    v13 = 0;
                    do {
                        v14 = ((struct s_14120c280_41 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3))));
                        if (v14->f0x0_32 == v10) goto L_b40;
                        v13 = v13 + 1;
                    } while (v11 != v13);
                }
            }
            v14 = ((struct s_14120c280_41 *)(*(ptr_u *)&g_1499ff438));
            if (v14 == NULL) goto L_b41;
        L_b40:
            if ((v14->f0xc5_8 & 1) != 0) {
                return 7;
            }
        }
    L_b41:
        v15 = a1->f0x84_32;
        if (v15 != 0) {
            if (v4->f0x264_32 != v15) {
                return 19;
            }
        }
        v16 = a1->f0x88_32;
        v17 = v4->f0x264_32;
        if (v16 != 0) {
            if (v17 == v16) {
                return 20;
            }
        }
        *(uint32_u *)local_208 = v17;
        if ((uint8_t)sub_144ead9f0(v17) == 0) {
            v18 = *(uint32_u *)local_208;
        } else {
            if ((uint8_t)sub_143c58970() == 0) {
                return 14;
            }
            v18 = *(uint32_u *)local_208;
        }
        if (a1->f0x76_8 == 1) {
            if ((uint8_t)sub_142085f50(v18) != 0) {
                return 15;
            }
        }
        if (a1->f0x7c_8 == 0) {
            if ((uint8_t)sub_1450f8020(v4->f0x244_32) != 0) {
                return 22;
            }
        }
        if (a4 == NULL) {
            v19 = NULL;
        } else {
            v19 = ((uint8_t (*)(FD_ANYARGS))VCALL(a4, 0))(a4, 0xdc4c43fa)   != 0 ? a4 : NULL;
        }
        if (a1->f0x7d_8 == 1) {
            if ((uint8_t)sub_143b5b920(v4, ((struct s_140057c80_38 *)(v19)), v7, ((struct s_1403d4aa0_0 *)(&g_1492db2c0))) != 0) {
                return 24;
            }
            if ((uint8_t)sub_143b5b920(v4, ((struct s_140057c80_38 *)(v19)), v7, ((struct s_1403d4aa0_0 *)(&g_149276360))) != 0) {
                return 25;
            }
            if ((uint8_t)sub_143b5b920(v4, ((struct s_140057c80_38 *)(v19)), v7, ((struct s_1403d4aa0_0 *)(&g_1492db338))) != 0) {
                return 26;
            }
        }
        v20 = a6;
        if (v20 == 0) {
            v21 = (struct s_142d016a0_34 *)sub_1401a3430(v7);
            if (v21 == NULL) goto L_b65;
            v22 = v21->f0x2c_32;
            if (v22 == 0) goto L_b65;
            v23 = v22;
        } else {
            v23 = v20;
        }
        if (a1->f0x80_8 != 0) {
            return 28;
        }
        v24 = a1->f0x8c_32;
        if (((uint8_t)v24 & 4) != 0) {
            if ((uint8_t)sub_143b65570(v23, v24) == 0) {
                return 29;
            }
        }
    L_b65:
        if (v19 != NULL) {
            v25 = v19->f0xc_32;
            if (v25 != 0) {
                v26 = ((char *)((void *)a1)) + 160;
                *(ptr_u *)local_208 = v26;
                if ((uint8_t)sub_1451f8910(((struct s_1413ffb60_0 *)(v26))) != 0) goto L_b71;
                sub_14115b1e0(((struct s_1405e81e0_0 *)(local_1f0)), v4->f0x60_64, v25);
                *(uint32_u *)&local_200[8] = *(uint32_u *)&local_1f0[8];
                v27 = ((struct s_1413ffb60_0 *)(*(ptr_u *)local_208));
                *(uint64_u *)local_200 = *(uint64_u *)local_1f0;
                v28 = sub_1413ffc80(v27, ((struct s_1401807d0_0 *)(local_200)), v1);
                if ((uint32_t)v28 != 0) {
                    return v28;
                }
                goto L_b71;
            }
        }
        if ((uint8_t)sub_1451f8910(((struct s_1413ffb60_0 *)(((char *)((void *)a1)) + 160))) == 0) {
            return 34;
        }
    }
L_b71:
    if (v2 != 0) {
        if (a1->f0x6f_8 != 0 || a1->f0x70_8 == 1) {
            v29 = (uint8_t)sub_140577310(v1);
            if (v29 == 0) {
                if (a1->f0x6f_8 != 0) {
                    return 11;
                }
            }
            if ((a1->f0x70_8 & v29) != 0) {
                return 12;
            }
        }
        if (a1->f0x74_8 == 1) {
            if ((uint8_t)sub_1433e58e0(((struct s_14031a940_35 *)(v4->f0xf8_64)), (uint16_t)v4->f0x408_32) == 0) {
                return 18;
            }
        }
    }
    v30 = (struct s_1406508e0_0 *)a1->f0x28_64;
    if (v30 == NULL) {
        v31 = v7;
    } else {
        *(uint16_u *)local_1f0 = 0;
        *(uint8_t *)&local_1f0[2] = 1;
        *(v256_u *)&local_1f0[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1f0[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_1f0[72] = 0;
        *(v256_u *)&local_1f0[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_1f0[112] = 0;
        *(v256_u *)&local_1f0[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1f0[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1f0[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1f0[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1f0[226] = v256(0, 0, 0, 0);
        ((struct class_146713e68 *)((struct class_146713e68 *)local_e8))->ctor(((struct s_1453576a0_0 *)(local_1f0)));
        *(uint32_u *)&local_e8[84] = v1;
        v32 = sub_1406508e0(v30, ((struct s_14002fbc0_0 *)(local_1f0)));
        *(ptr_u *)local_e8 = (void *)&g_146713e68;
        *(uint32_u *)&local_e8[116] = 0;
        v33 = *(uint64_u *)&local_e8[120];
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
        if ((uint8_t)v32 == 0) {
            return 5;
        }
        v31 = a5;
    }
    v34 = (struct s_142d016a0_35 *)a1->f0x30_64;
    if (v34 != NULL) {
        if ((v3 & (v31 != 0)) != 1) {
            v35 = sub_1404a2380(v34, a2, 0);
        } else {
            v35 = sub_14026a960(((struct s_1400bf7d0_0 *)(v34->f0x10_64)), v34->f0x18_16, v31);
        }
        if ((uint8_t)v35 == 0) {
            return 16;
        }
    }
    v36 = (void *)a1->f0x38_64;
    if (v36 != NULL) {
        if ((uint8_t)sub_14020cf90(((void *)(*(uint64_u *)v36)), ((void *)(a2))) == 0) {
            return 27;
        }
    }
    v37 = (struct s_140b70d80_0 *)a1->f0x90_64;
    if (v37 == NULL) {
        return 0;
    }
    v38 = (struct s_140b70d80_1 *)sub_1401a3430(v31);
    if (v38 != NULL) {
        if ((uint8_t)sub_140b70d80(v37, v38) == 0) {
            return 32;
        }
    }
    return 0;
}

uint64_t sub_142d01cd0(uint32_t a1, struct s_142d01cd0_1 *a2, struct s_142d01cd0_2 *a3, uint32_t a4)
{
    uint64_t rax;
    bool v1;
    uint64_t v2, v4;
    struct s_142d01cd0_32 *v3;
    uint16_t v5;
    uint32_t v6;
    uint16_t local_22;

    v1 = a3 == NULL;
    if (v1 || a3->f0x4_32 == 0) {
        v2 = (rax & 0xffffffffffffff00) | 1;
        if (a2 == NULL || a2->f0x4_32 == 0) {
            return v2;
        }
    }
    if (a1 == 0) {
        return 0;
    }
    v3 = (struct s_142d01cd0_32 *)sub_144e929d0(a4);
    if (v3 == NULL) {
        return 0;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1427a7200)(&local_22, v3->f0x60_64, a1,   &v4);
    v5 = local_22;
    if (v5 == 0xffff) {
        return 0;
    }
    if (a2 == NULL) {
        if (v1) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
    } else {
        v4 = sub_1427a71b0(v5, a2->f0x4_32, ((void *)(a2->f0x8_64)));
        if ((v1 | (uint8_t)v4) != 0) {
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
        }
    }
    v6 = a3->f0x4_32;
    if (v6 == 0) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_1427a71b0(v5, v6, ((void *)(a3->f0x8_64)));
    return v2;
}

int32_t sub_142d01d80(struct s_142d016a0_0 *a1, uint64_t a2, struct s_142d016a0_3 *a3, uint32_t a4, uint32_t a5)
{
    return sub_142d016a0(a1, a2, 0x3fffff, a3, a4, a5);
}
