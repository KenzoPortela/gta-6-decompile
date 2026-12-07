#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_14006de60.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144ecc7f0.h"
#include "americas/src/sub_story/game/system/system_1454dbda0.h"

uint64_t sub_141647220(struct s_141647220_0 *a1, struct s_141647220_1 *a2, struct s_141647630_2 *a3)
{
    struct s_141647220_32 *v1;
    uint64_t v2;
    uint8_t v3, v4, v5, v6;
    struct s_141647220_33 *v7;
    uint16_t v8;
    uint32_t v9, v10;
    uint64_t local_30;
    uint8_t local_26[6];

    if (a1 == NULL) {
        __trap("bp");
    }
    if ((a1->f0x10_8 & 4) == 0) {
        v1 = (struct s_141647220_32 *)a1->f0x30_64;
        while (v1 != NULL) {
            v2 = v1->f0x0_64;
            if (((uint32_t)v2 & 7) != 2) goto continue_14164726e;
            if (v1->f0x11_8 == 255) break;
            return sub_141647630(a1, a2, a3);
        continue_14164726e:
            v1 = (struct s_141647220_32 *)(v2 & 0xfffffffffffffff8);
        }
    }
    if (a3 != NULL) {
        local_30 = (uint64_t)a3;
        sub_141b788d0(a3);
    } else {
        sub_1406eb8b0(&local_30);
    }
    v3 = a2->f0x19_8;
    if (v3 == 0) {
        v4 = a1->f0x3e_8;
        if (v4 != 1) {
            if (v4 != 0) {
                if (v4 != 2) {
                    if (v4 != 3) {
                        a2->f0x19_8 = 1;
                        v5 = 1;
                        v6 = 4;
                    } else {
                        a2->f0x19_8 = 10;
                        v5 = 10;
                        v6 = 3;
                    }
                    v7 = (struct s_141647220_33 *)local_30;
                    v7->f0x8_64 = (uint64_t)a1;
                } else {
                    if (a1->f0x3c_16 > 6) {
                        v5 = 9;
                    } else if ((int8_t)a1->f0x45_8 < 0) {
                        v5 = 9;
                    } else {
                        v5 = 8;
                    }
                    a2->f0x19_8 = v5;
                    v7 = (struct s_141647220_33 *)local_30;
                    v7->f0x8_64 = (uint64_t)a1;
                    v6 = 2;
                }
            } else {
                if (a1->f0x3c_16 > 1) {
                    v5 = 3;
                } else if ((int8_t)a1->f0x45_8 < 0) {
                    v5 = 3;
                } else {
                    v5 = 2;
                }
                a2->f0x19_8 = v5;
                v7 = (struct s_141647220_33 *)local_30;
                v7->f0x8_64 = (uint64_t)a1;
                v6 = 0;
            }
        } else {
            v8 = a1->f0x3c_16;
            if (a1->f0x41_8 != 0) {
                if (v8 > 1) {
                    v5 = 7;
                } else if ((int8_t)a1->f0x45_8 > -1) {
                    v5 = 5;
                } else {
                    v5 = 7;
                }
            } else if (v8 > 1) {
                v5 = 6;
            } else if ((int8_t)a1->f0x45_8 < 0) {
                v5 = 6;
            } else {
                v5 = 4;
            }
            a2->f0x19_8 = v5;
            v7 = (struct s_141647220_33 *)local_30;
            v7->f0x8_64 = (uint64_t)a1;
            v6 = 1;
        }
    } else {
        v7 = (struct s_141647220_33 *)local_30;
        v9 = (uint64_t)v3 - 4;
        v7->f0x8_64 = (uint64_t)a1;
        if (v9 > 3) {
            v6 = 5;
            v10 = (uint32_t)v3 - 1;
            if (v10 > 11) {
                v5 = v3;
            } else {
                switch ((uint64_t)v10) {
                case 0: case 11:
                    v5 = v3;
                    v6 = 4;
                    break;
                case 1:
                    v5 = v3;
                    v6 = 0;
                    break;
                case 2:
                    v5 = v3;
                    v6 = 0;
                    break;
                case 3: case 4: case 5: case 6:
                    v5 = v3;
                    break;
                case 7:
                    v5 = v3;
                    v6 = 2;
                    break;
                case 8:
                    v5 = v3;
                    v6 = 2;
                    break;
                case 9: case 10:
                    v5 = v3;
                    v6 = 3;
                    break;
                default:
                    __unreachable();
                }
            }
        } else {
            v5 = v3;
            v6 = 1;
        }
    }
    v7->f0x10_8 = (v5 << 4) | v6;
    v7->f0x12_32 = 0xffffffff;
    v7->f0x16_16 = 0xffff;
    sub_1454dbda0(a1, local_26, a2);
    v7->f0x16_16 = *(uint16_u *)&local_26[4];
    v7->f0x12_32 = *(uint32_u *)local_26;
    if ((uint8_t)sub_141647460(v7, a1, a2) == 0) {
        VCALL(v7, 0)(v7, 1);
        v7 = NULL;
    }
    return (uint64_t)v7;
}

int8_t sub_141647460(struct s_141647460_0 *a1, struct s_141647460_1 *a2, struct s_141647460_2 *a3)
{
    uint8_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint32_t v9;
    uint64_t v10;
    uint8_t local_48[24];
    uint64_t local_20;

    v1 = a3->f0x1a_8;
    if (v1 == 0) {
        v2 = a2->f0x3f_8;
    } else {
        v2 = v1;
    }
    *(uint32_u *)local_48 = v2;
    v3 = a3->f0x18_8;
    v4 = v3 ^ 1;
    if (((v2 ^ 0x37) | v4) == 0) {
        *(uint32_u *)local_48 = 56;
    } else if (((v2 ^ 0x28) | v4) == 0) {
        *(uint32_u *)local_48 = 41;
    } else {
        v5 = v2 ^ 0x14;
        if ((v5 | v4) == 0) {
            *(uint32_u *)local_48 = 41;
        } else {
            v6 = v3 ^ 2;
            if ((v5 | v6) != 0) {
                v7 = v2 ^ 0x76;
                if ((v4 | v7) == 0) {
                    *(uint32_u *)local_48 = 56;
                    goto L_b7;
                }
                if ((v7 | v6) != 0) goto L_b7;
            }
            *(uint32_u *)local_48 = 62;
        }
    }
L_b7:
    v8 = a2->f0x3e_8;
    if (v8 != 1) {
        if (v8 == 3) {
            *(uint32_u *)&local_48[4] = 8;
            v9 = a3->f0x4_32;
            *(uint32_u *)&local_48[8] = v9;
            *(uint32_u *)&local_48[12] = 0;
            *(uint32_u *)&local_48[16] = (uint32_t)a2->f0x3c_16 >> ((uint8_t)v9 & 0x1f);
            goto L_141647514;
        }
        if (v8 == 0) {
            *(uint32_u *)&local_48[4] = 2;
            *(uint32_u *)&local_48[8] = a3->f0x4_32;
            goto L_141647514;
        }
        if (v8 != 2) {
            return 0;
        }
    } else if (a2->f0x3c_16 <= 1 && (int8_t)a2->f0x45_8 >= 0) {
        *(uint32_u *)&local_48[4] = 4;
        *(uint32_u *)&local_48[8] = a3->f0x4_32;
        *(uint32_u *)&local_48[12] = v3 == 2;
        goto L_141647514;
    }
    *(uint32_u *)&local_48[4] = 5;
    *(uint32_u *)&local_48[8] = a3->f0x4_32;
    *(uint64_u *)&local_48[12] = a3->f0xc_64;
    *(uint32_u *)&local_48[20] = v3 == 2;
L_141647514:
    sub_14006de60(&local_20);
    v10 = local_20;
    a1->f0x18_64 = v10;
    sub_1416475f0(a2->f0x20_64, local_48, v10);
    return 1;
}

void sub_1416475f0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    void *v1;

    v1 = *(ptr_u *)&g_148759d00;
    VCALL(v1, 19)(v1, a1, 0, a2, a3);
    sub_144ecc830(a3, 0); return;
}

uint64_t sub_141647630(struct s_141647630_0 *a1, struct s_141647630_1 *a2, struct s_141647630_2 *a3)
{
    struct s_141647630_32 *v1;
    uint64_t v2, v4, v7, v17;
    bool v3;
    struct s_141647630_2 *v5;
    uint8_t v6, v8, v9;
    uint16_t v10;
    uint128_t v11, v15;
    struct s_140004b40_0 *v12;
    void *v13, *v18, *v19, *v21, *v22, *v23;
    struct s_141647630_34 *v14;
    uint32_t v16;
    struct s_141647630_33 *v20;
    uint8_t local_7e[34];
    uint64_t local_50;

    if ((a1->f0x10_8 & 4) != 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_141647630_32 *)a1->f0x30_64;
        if (v1 != NULL) {
            for (;;) {
                v2 = v1->f0x0_64;
                if (((uint32_t)v2 & 7) == 2) break;
                v1 = (struct s_141647630_32 *)(v2 & 0xfffffffffffffff8);
                if (v1 == NULL) break;
            }
        }
    }
    v3 = a3 != NULL;
    if (v3) {
        ((void (*)(FD_ANYARGS))sub_141b788d0)(a3,   &v4);
        v5 = a3;
    } else {
        ((void (*)(FD_ANYARGS))sub_1406eb8b0)(&local_50,   &v4);
        v5 = (struct s_141647630_2 *)local_50;
    }
    v6 = a2->f0x19_8;
    v7 = (v4 & 0xffffffffffffff00) | v6;
    if (v6 != 0) {
        v5->f0x8_64 = (uint64_t)a1;
        if (v6 > 12) {
            v8 = 5;
        } else {
            v8 = *(uint8_t *)(g_1461ed7c4 + (uint8_t)(v7 - 1));
        }
    } else {
        v9 = a1->f0x3e_8;
        if (v9 != 1) {
            if (v9 != 0) {
                if (v9 != 2) {
                    if (v9 != 3) {
                        v5->f0x8_64 = (uint64_t)a1;
                        v7 = 1;
                        v8 = 4;
                    } else {
                        v5->f0x8_64 = (uint64_t)a1;
                        v7 = 10;
                        v8 = 3;
                    }
                } else {
                    if (a1->f0x3c_16 > 6) {
                        v7 = 9;
                    } else if ((int8_t)a1->f0x45_8 < 0) {
                        v7 = 9;
                    } else {
                        v7 = 8;
                    }
                    v5->f0x8_64 = (uint64_t)a1;
                    v8 = 2;
                }
            } else {
                if (a1->f0x3c_16 > 1) {
                    v7 = 3;
                } else if ((int8_t)a1->f0x45_8 < 0) {
                    v7 = 3;
                } else {
                    v7 = 2;
                }
                v5->f0x8_64 = (uint64_t)a1;
                v8 = 0;
            }
        } else {
            v10 = a1->f0x3c_16;
            if (a1->f0x41_8 != 0) {
                if (v10 > 1) {
                    v7 = 7;
                } else if ((int8_t)a1->f0x45_8 > -1) {
                    v7 = 5;
                } else {
                    v7 = 7;
                }
            } else if (v10 > 1) {
                v7 = 6;
            } else if ((int8_t)a1->f0x45_8 < 0) {
                v7 = 6;
            } else {
                v7 = 4;
            }
            v5->f0x8_64 = (uint64_t)a1;
            v8 = 1;
        }
    }
    v5->f0x10_8 = ((uint8_t)v7 << 4) | v8;
    v5->f0x12_32 = 0xffffffff;
    v5->f0x16_16 = 0xffff;
    sub_1454dbda0(a1, local_7e, a2);
    v5->f0x16_16 = *(uint16_u *)&local_7e[4];
    v5->f0x12_32 = *(uint32_u *)local_7e;
    if (v1->f0x10_8 == 1) {
        if ((uint8_t)sub_141647460(v5, a1, a2) == 0) {
            VCALL(v5, 0)(v5, 1);
            return 0;
        }
    }
    if (v3) {
        v11 = *(uint128_u *)a2;
        v12 = (struct s_140004b40_0 *)(*(uint64_u *)&g_1475eaea8 + (uint64_t)v1->f0x11_8 * 72);
        *(uint128_u *)&local_7e[18] = *(uint128_u *)((void *)a2 + 12);
        *(uint128_t *)&local_7e[6] = v11;
        sub_140004b40(v12);
        v13 = (void *)v12 + 40;
        v14 = *(ptr_u *)((void *)v12 + 48);
        for (; v14 != v13; v14 = v14->f0x8_64) {
            if (v14->f0x10_64 == (uint64_t)a3) {
                *(uint128_u *)((void *)v14 + 36) = *(uint128_u *)&local_7e[18];
                *(uint128_u *)((void *)v14 + 24) = *(uint128_t *)&local_7e[6];
            }
        }
    } else {
        v15 = *(uint128_u *)a2;
        v16 = a2->f0x18_32;
        v17 = a2->f0x10_64;
        v12 = (struct s_140004b40_0 *)(*(uint64_u *)&g_1475eaea8 + (uint64_t)v1->f0x11_8 * 72);
        v18 = (void *)v12 + 40;
        sub_140004b40(v12);
        v19 = (void *)v12 + 56;
        v20 = *(ptr_u *)v19;
        *(uint64_u *)v19 = v20->f0x8_64;
        v20->f0x0_64 = (uint64_t)v18;
        v21 = (void *)v12 + 48;
        v22 = *(ptr_u *)v21;
        v20->f0x8_64 = (uint64_t)v22;
        *(ptr_u *)v22 = v20;
        *(ptr_u *)v21 = v20;
        v20->f0x10_64 = (uint64_t)v5;
        *(uint128_u *)((void *)v20 + 24) = v15;
        v20->f0x28_64 = v17;
        v20->f0x30_32 = v16;
        v20->f0x34_64 = 0xffffffff00000000;
        v20->f0x3c_32 = 0;
        v23 = (void *)v12 + 64;
        *(uint64_u *)v23 = *(uint64_u *)v23 + 1;
    }
    sub_144d9dab0(v12);
    return (uint64_t)v5;
}
