#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452eccf0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140048420.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/vfx/vfx_140523030.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/audio/audio_140b479d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee0570.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"
#include "americas/src/sub_story/game/renderer/renderer_14536d5f0.h"

void sub_1452eccf0(struct class_146501de0 *a1)
{
    struct s_1452eccf0_32 *v1;
    uint64_t v2, v4, v5, v11;
    uint32_t v3, v6, v7, v9, v18, v19;
    void *v8, *v10, *v12, *v15, *v16, *v17, *v20;
    struct s_1452eccf0_33 *v13;
    int16_t v14;
    uint64_t local_50;
    uint8_t local_42[2];

    a1->f0xb8_16 = 0;
    a1->f0xbc_32 = 0xffffffff;
    if ((uint8_t)((a1->f0x99_8 & 7) - 5) < 2) {
        return;
    }
    v1 = (struct s_1452eccf0_32 *)sub_144e91330(a1);
    if (v1 == NULL) {
        return;
    }
    if (((uint32_t)a1->f0xba_16 & 0x80) == 0) {
        return;
    }
    v2 = sub_1452ed310();
    if (v1->f0x68_64 != 0) {
        v3 = 4;
    } else if (v1->f0x60_64 != 0) {
        v3 = 3;
    } else {
        v3 = 2 - (uint32_t)(v1->f0x58_64 == 0);
    }
    v4 = sub_1452ecf70(a1);
    v5 = a1->f0xa8_64;
    v6 = (uint32_t)v2 * v3;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0xa8_64 = 0;
    a1->f0xb4_32 = v6;
    v7 = v6 + 31;
    v8 = (void *)v1 + 32;
    local_50 = (uint64_t)&a1->f0xa8_64;
    v9 = (int32_t)v7 >> 5;
    a1->f0xb0_32 = v9;
    if (v7 < 32) {
        v10 = (void *)a1 + 168;
    } else {
        v11 = (uint64_t)v9 << 2;
        v12 = (void *)sub_144f97130(v11);
        v10 = (void *)local_50;
        *(ptr_u *)v10 = v12;
        if (__builtin_expect(!!(v9 != 1), 0)) {
            memset(v12, 0, v11);
            v10 = (void *)local_50;
        } else {
            *(uint32_u *)v12 = 0;
        }
    }
    sub_1452ed040(v8, v3, v1->f0x10_64, v10, 0, (void *)a1 + 184, (uint32_t)v4);
    v13 = (struct s_1452eccf0_33 *)sub_144e4c850(a1->f0x58_32, a1->f0x84_8);
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        v14 = v13->f0xd8_16;
        v15 = (void *)v13->f0x18_64;
        if (((v15 == NULL) | (v14 == 0xffff)) == 0) {
            v16 = v15 + (uint64_t)v14 * 272;
            v17 = v16 + 32;
            v18 = *(uint64_u *)(v16 + ((uint64_t)(uint32_t)v4 << 3) + 80) != 0 ? (uint32_t)v4 : 0;
            if (__builtin_expect(!!(*(uint64_u *)(v16 + 104) != 0), 0)) {
                v19 = 4;
                v20 = (void *)local_50;
            } else {
                v20 = (void *)local_50;
                if (__builtin_expect(!!(*(uint64_u *)(v16 + 96) != 0), 0)) {
                    v19 = 3;
                } else {
                    v19 = 2 - (uint32_t)(*(uint64_u *)(v16 + 88) == 0);
                }
            }
            sub_1452ed040(v17, v19 < v3 ? v19 : v3, *(uint64_u *)(v16 + 16), v20, 0, local_42, v18);
        }
    }
    if (((uint32_t)a1->f0xb8_16 & 0x3fff) != 0 && a1->f0xa0_8 != 6 && (a1->f0x9c_8 & 0x40) == 0 && (a1->f0x9b_8 & 8) == 0) {
        if ((a1->f0x99_8 & 7) != 4) {
            if (sub_144e8f430((void *)a1 + 16, *(uint32_u *)&g_14999ee14) == 0) {
                sub_1452ed350(a1);
            }
        }
    }
    return;
}

int32_t sub_1452ecf70(struct s_1452ecf70_0 *a1)
{
    struct s_1452ecf70_32 *v1;
    uint64_t v2, v9;
    uint32_t v3, v4, v10;
    struct s_1452ecf70_34 *v5;
    uint8_t v6;
    uint16_t v7;
    void *v8;

    v1 = (struct s_1452ecf70_32 *)sub_144e91330(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_144f2b4a0();
        v2 = 0;
    } else {
        if (*(uint8_t *)&g_148fdce40 == 1) {
            v3 = (v1->f0xb8_32 >> 9) & 7;
            if (__builtin_expect(!!(v3 != 0), 0)) {
                v4 = v3 - 1;
                v2 = v4 < 3 ? v4 : 3;
                if (*(uint64_u *)((void *)v1 + (v2 << 3) + 80) != 0) {
                    return v2;
                }
            }
        }
        if (*(uint8_t *)(sub_144f2b4a0() + 350) != 1) {
            return 0;
        }
        if ((a1->f0x9c_8 & 0x10) != 0) {
            return 0;
        }
        v5 = (struct s_1452ecf70_34 *)v1->f0x58_64;
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            return 0;
        }
        v6 = a1->f0xa0_8;
        if (v6 != 3 && v6 != 1 && v6 != 7 && (a1->f0x52_8 & 2) == 0) {
            return 0;
        }
        v7 = v5->f0x8_16;
        if (v7 == 0) {
            return 0;
        }
        v8 = (void *)v5->f0x0_64;
        v9 = 1;
        do {
            v10 = (uint32_t)*(uint8_t *)(*(uint64_u *)(v8 + (v9 << 3) - 8) + 52) & 0x20;
            if (v9 >= v7) break;
            v9 = v9 + 1;
        } while ((uint8_t)v10 == 0);
        v2 = v10 >> 5;
    }
    return v2;
}

uint64_t sub_1452ed040(void *a1, uint32_t a2, struct s_1452ed040_2 *a3, void *a4, uint8_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v4, v5, v6, v14, v19, v25, v30, v34;
    int32_t v2, v7, v8, v12, v21, v22, v23, v32, v36, v37;
    uint8_t v3;
    struct s_1452ed040_32 *v9;
    uint16_t v10, v16, v27, v33, v35;
    void *v11, *v13, *v17, *v18, *v24, *v28, *v29, *v38;
    struct s_1452ed040_36 *v15;
    struct s_1452ed040_37 *v20;
    struct s_1452ed040_33 *v26;
    struct s_1452ed040_34 *v31;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    v4 = sub_1452ed310();
    if ((uint32_t)v4 == 0) {
        return v4;
    }
    v5 = a2 < 4 ? a2 : 4;
    v6 = 0;
    v7 = 0xffffffff;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(a1 + (v6 << 3) + 48);
        if (v9 == NULL) break;
        v10 = v9->f0x8_16;
        if (v10 == 0) goto continue_b21;
        v11 = (void *)v9->f0x0_64;
        v12 = (v3 != 0 ? 0 : (uint32_t)v6) * (uint32_t)v4;
        v13 = (void *)a3->f0x10_64;
        if (__builtin_expect(!!(v6 < v2), 0)) {
            v14 = 0;
            for (;;) {
                v15 = *(ptr_u *)(v11 + (v14 << 3));
                if (v15 != NULL && (v15->f0x34_8 & 0x20) != 0) {
                    v16 = v15->f0x36_16;
                    if (v16 != 0) {
                        v17 = (void *)v15->f0x20_64;
                        v18 = *(ptr_u *)a4;
                        v19 = 0;
                        do {
                            v20 = *(ptr_u *)(v13 + ((uint64_t)*(uint16_u *)(v17 + (v19 << 1)) << 3));
                            v21 = ~v20->f0x3c_32;
                            if ((((v21 & 0x2001) != 0) & ((v21 & 0x2008) != 0)) != 0) goto continue_b34;
                            v7 = v7;
                            v22 = (uint32_t)sub_1452ed320(*(uint16_u *)(v20->f0x0_64 + 3348));
                            if (__builtin_expect(!!(v22 != 1023), 0)) {
                                v23 = v22 + v12;
                                v24 = v18 + ((uint64_t)(v23 >> 5) << 2);
                                *(uint32_u *)v24 = *(uint32_u *)v24 | ((uint32_t)1 << ((uint8_t)v23 & 0x1f));
                            }
                        continue_b34:
                            v19 = v19 + 1;
                        } while (v16 != v19);
                    }
                }
                v14 = v14 + 1;
                if (v14 == v10) break;
            }
        } else {
            v25 = 0;
            do {
                v26 = *(ptr_u *)(v11 + (v25 << 3));
                if (v26 == NULL || (v26->f0x34_8 & 0x20) == 0) goto continue_b20;
                v27 = v26->f0x36_16;
                if (v27 == 0) goto continue_b20;
                v28 = (void *)v26->f0x20_64;
                v29 = *(ptr_u *)a4;
                v30 = 0;
                do {
                    v31 = *(ptr_u *)(v13 + ((uint64_t)*(uint16_u *)(v28 + (v30 << 1)) << 3));
                    v32 = ~v31->f0x3c_32;
                    if ((((v32 & 0x2001) != 0) & ((v32 & 0x2008) != 0)) != 0) goto continue_b17;
                    v33 = *(uint16_u *)(v31->f0x0_64 + 3348);
                    v34 = v7;
                    if (((v7 != -1) & (v6 != v34)) == 0) {
                        if ((uint8_t)sub_14536f4c0(v33) != 0) {
                            v35 = (uint32_t)(uint8_t)sub_144d9db40(*(uint64_u *)(*(uint64_u *)(v26->f0x8_64 + (v30 << 3)) + 64)) + 1;
                        } else {
                            v35 = 1;
                        }
                        v34 = (uint32_t)v6;
                        v8 = v35 + v8;
                    }
                    v36 = (uint32_t)sub_1452ed320(v33);
                    if (v36 != 1023) {
                        v37 = v36 + v12;
                        v38 = v29 + ((uint64_t)(v37 >> 5) << 2);
                        *(uint32_u *)v38 = *(uint32_u *)v38 | ((uint32_t)1 << ((uint8_t)v37 & 0x1f));
                    }
                    v7 = v34;
                continue_b17:
                    v30 = v30 + 1;
                } while (v27 != v30);
            continue_b20:
                v25 = v25 + 1;
            } while (v25 < v10);
        }
    continue_b21:
        v6 = v6 + 1;
    } while (v6 != v5);
    if (v1 == 0 || (uint16_t)v8 == 0) {
        v4 = v1;
    } else {
        *(uint16_u *)v1 = (v8 & 0x3fff) | (v7 << 14);
        v4 = v1;
    }
    return v4;
}

int32_t sub_1452ed310(void)
{
    return (*(uint32_u *)&g_148420a54 + 31) & 0xffffffe0;
}

int32_t sub_1452ed320(uint16_t a1)
{
    if (__builtin_expect(!!(*(uint32_u *)&g_148420a44 <= a1), 0)) {
        return 1023;
    }
    return *(uint32_u *)(*(uint64_u *)&g_148420a48 + ((uint32_t)((uint64_t)a1 * 3) << 4) + 4);
}

void sub_1452ed350(struct class_146501de0 *a1)
{
    int32_t v1, v3, v17, v19, v22, v24, v25, v26;
    uint8_t v2, v23;
    uint64_t v4, v5, v8, v9, v10, v15, v18;
    struct s_1452ed350_32 *v6;
    uint16_t v7, v11, v13, v14, v21;
    struct s_1452ed350_33 *v12;
    struct s_1452ed350_35 *v16;
    struct s_1452ed350_36 *v20;
    uint32_t local_108;
    uint8_t local_104[28];
    uint8_t local_e8[164];

    v1 = a1->f0xb8_16;
    v3 = v1 & 0x3fff;
    v2 = a1->f0x9c_8;
    v4 = sub_144e91330(a1);
    v5 = sub_1405234d0(v3, local_104);
    *(uint64_u *)&local_104[12] = v5;
    if (v5 == 0) {
        return;
    }
    v6 = *(ptr_u *)(v4 + ((uint64_t)(v1 >> 14) << 3) + 80);
    if ((v2 & 0x10) != 0) {
        local_108 = 0x30000;
    } else {
        local_108 = (a1->f0x52_8 & 1) == 0 ? (uint32_t)0 : 0x30000;
    }
    v7 = v6->f0x8_16;
    if (v7 == 0) {
        a1->f0xbc_32 = *(uint32_u *)local_104;
        return;
    }
    v8 = *(uint64_u *)(v4 + 16);
    *(ptr_u *)&local_104[4] = v6;
    *(uint64_u *)&local_104[20] = v8;
    v9 = 0;
    v10 = 0;
    v11 = v7;
    do {
        v12 = *(ptr_u *)(v6->f0x0_64 + (v9 << 3));
        if ((v12->f0x34_8 & 0x20) == 0) goto continue_b15;
        v13 = v12->f0x36_16;
        if (v13 == 0) {
            v6 = *(ptr_u *)&local_104[4];
        } else {
            v14 = v13;
            v15 = 0;
            do {
                v16 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_104[20] + 16) + ((uint64_t)*(uint16_u *)(v12->f0x20_64 + (v15 << 1)) << 3));
                v17 = ~v16->f0x3c_32;
                if ((((v17 & 0x2001) != 0) & ((v17 & 0x2008) != 0)) != 0) {
                    v18 = v14;
                    goto continue_b13;
                }
                v19 = local_108;
                v20 = *(ptr_u *)(v12->f0x8_64 + (v15 << 3));
                *(ptr_u *)local_e8 = v16;
                *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_e8[72] = v256(0, 0, 0, 0);
                *(v256_u *)&local_e8[40] = v256(0, 0, 0, 0);
                *(v256_u *)&local_e8[8] = v256(0, 0, 0, 0);
                *(ptr_u *)&local_e8[128] = v20;
                *(uint32_u *)&local_e8[136] = v19;
                *(uint64_u *)&local_e8[140] = 0xffff00000000;
                *(uint32_u *)&local_e8[148] = 0xffffffff;
                *(uint8_t *)&local_e8[153] = 0;
                *(uint32_u *)&local_e8[160] = 0;
                *(ptr_u *)&local_e8[16] = a1;
                v21 = v12->f0x16_16;
                if (v21 != 0) {
                    v22 = v21;
                } else {
                    v23 = v12->f0x35_8;
                    v22 = (v12->f0x14_16 != 0 ? 0 : ((v23 & 1) != 0 ? 0 : (uint64_t)((uint32_t)v12->f0x30_8 << 7))) | ((uint32_t)v23 >> 1);
                }
                v24 = v10 + 1;
                v25 = v24;
                *(uint8_t *)&local_e8[152] = v15 >= v14 - v22;
                sub_144ee0570(local_e8, (uint64_t)(uint16_t)v10 * 116 + *(uint64_u *)&local_104[12], 8196, 8200, 0, 0);
                if ((uint8_t)sub_14536f4c0(*(uint16_u *)(v16->f0x0_64 + 3348)) != 0) {
                    if ((uint8_t)sub_144d9db40(v20->f0x40_64) != 0) {
                        *(uint32_u *)&local_e8[140] = 64;
                        v26 = (uint32_t)v10 + 2;
                        sub_144ee0570(local_e8, (uint64_t)(uint16_t)v24 * 116 + *(uint64_u *)&local_104[12], 8196, 8200, 0, 0);
                        v25 = v26;
                    }
                }
                v18 = v12->f0x36_16;
                v14 = v18;
                v10 = v25;
            continue_b13:
                v15 = v15 + 1;
            } while (v15 < v18);
            v6 = *(ptr_u *)&local_104[4];
            v11 = v6->f0x8_16;
        }
    continue_b15:
        v9 = v9 + 1;
    } while (v9 < v11);
    a1->f0xbc_32 = *(uint32_u *)local_104;
    return;
}
