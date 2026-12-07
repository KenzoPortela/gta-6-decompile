#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141922aa0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bf7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/network/network_140d5fa20.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b780.h"
#include "americas/src/sub_story/game/audio/audio_14115c2a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4f80.h"
#include "americas/src/sub_story/game/physics/physics_1413c31f0.h"
#include "americas/src/sub_story/game/network/network_1416e5e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141784db0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/renderer/renderer_141a32140.h"
#include "americas/src/sub_story/3rdparty/scaleform/addEventListener.h"
#include "americas/src/sub_story/game/network/network_141b67370.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457de110.h"

void sub_141922aa0(struct s_141922aa0_0 *a1, void *a2, uint32_t a3)
{
    struct s_141922aa0_32 *v1;
    uint32_t v2, v4, v9;
    void *v3, *v8, *v11;
    struct s_140bdbfb0_2 *v5;
    struct s_140bdbfb0_2 *v6;
    uint8_t v7;
    struct s_141922aa0_34 *v10;
    uint64_t v12;
    struct s_141922aa0_33 *v13;
    uint8_t local_51;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_141922aa0_32 *)a1->f0x50_64;
    local_50 = 0;
    v2 = v1->f0x80_32;
    v3 = (void *)v1->f0xb0_64;
    v4 = v2 - 2;
    v5 = *(ptr_u *)(v3 + ((uint64_t)(v2 - 1) << 3));
    v1->f0x80_32 = v4;
    v6 = *(ptr_u *)(v3 + ((uint64_t)v4 << 3));
    local_48 = (uint64_t)v1 + 328;
    sub_141922c90(&local_48, &local_51, &local_50, a3, v6, v5);
    if (local_51 != 1) {
        v7 = 0;
    } else {
        v8 = (void *)local_50;
        v9 = *(uint32_u *)v8;
        if ((v9 & 0x70) < 80 || (v9 & 6) == 2) {
            sub_141784f00(a1, v5);
            sub_141784f00(a1, v6);
            ((void (*)(FD_ANYARGS))sub_1457de110)(a1, v8,   &v10);
        } else {
            v11 = (void *)v1 + 112;
            if ((*(uint8_t *)(g_14663eaf0 + ((uint64_t)(uint32_t)sub_140dc9ba0(a3) << 1)) & 0x10) == 0) {
                v12 = 0;
            } else {
                v12 = sub_140bdbe70(a1);
            }
            v13 = (struct s_141922aa0_33 *)sub_141922c00(v1->f0x268_64, a3, v6, v5, v8, v12);
            sub_140f6b790(v11, (void *)v13 + 104);
            v10 = (struct s_141922aa0_34 *)a1->f0x58_64;
            v13->f0x0_64 = v10->f0x40_64;
            v13->f0x8_64 = (uint64_t)&v10->f0x40_64;
            *(ptr_u *)(v10->f0x40_64 + 8) = v13;
            v10->f0x40_64 = (uint64_t)v13;
        }
        v7 = 1;
    }
    *(uint8_t *)a2 = v7;
    return;
}

struct s_141922c00_16 *sub_141922c00(struct s_141922c00_0 *a1, uint32_t a2, struct s_140bdbfb0_2 *a3, struct s_140bdbfb0_2 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    struct s_141922c00_16 *v3;
    uint128_t v4;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_141922c00_16 *)((uint64_t (*)(FD_ANYARGS))sub_140aa0b20)(a1, 136, a1->f0x0_8,   &v4);
    if (v3 != NULL) {
        *(uint128_u *)v3 = v_eq32x4(v4, v4);
        v3->f0x10_32 = 17;
        v3->f0x18_32 = a2;
        v3->f0x20_64 = v2;
        sub_140bdbfb0((void *)v3 + 40, v3, a3);
        sub_140bdbfb0((void *)v3 + 72, v3, a4);
        v3->f0x68_64 = (uint64_t)v3;
        v3->f0x70_64 = v1;
        v3->f0x78_64 = (uint64_t)&v3->f0x78_64;
        v3->f0x80_64 = (uint64_t)&v3->f0x78_64;
    }
    return v3;
}

void sub_141922c90(void *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141922c90_32 *v1;
    struct s_141922c90_34 *v2;
    struct s_141922c90_35 *v3;
    struct s_141922c90_36 *v4;
    struct s_141922c90_37 *v5;
    struct s_141922c90_38 *v6;
    uint8_t v7, v24, v27, v39;
    uint32_t v8, v9, v11, v25, v26, v29, v30, v31;
    void *v10;
    uint128_t v12;
    uint64_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v28, v36, v38, v40, v41;
    bool v23;
    struct s_141922c90_40 *v32, *v37;
    struct s_141922c90_42 *v33;
    struct s_141922c90_39 *v34, *v35;
    uint8_t local_bc[12];
    uint8_t local_aa;
    uint8_t local_a9[1];
    uint8_t local_a8[24];
    uint8_t local_88[24];
    uint8_t local_68[40];

    v1 = (struct s_141922c90_32 *)a5;
    *(uint64_u *)&local_bc[4] = a2;
    v2 = *(ptr_u *)a1;
    v3 = (struct s_141922c90_35 *)v1->f0x8_64;
    v4 = *(ptr_u *)(a6 + 8);
    v5 = (struct s_141922c90_37 *)v3->f0x8_64;
    v6 = (struct s_141922c90_38 *)v4->f0x8_64;
    *(uint64_u *)&local_68[32] = v2->f0x0_64;
    if ((uint8_t)sub_140dc8130(v5) != 0) {
        v7 = (uint8_t)sub_140dc8130(v6);
    } else {
        v7 = 0;
    }
    *(uint64_u *)a3 = 0;
    v8 = v3->f0x0_32;
    if ((v8 & 0x70) < 80 || (v8 & 6) == 2) {
        v9 = v4->f0x0_32;
        if ((v9 & 0x70) < 80 || (v9 & 6) == 2) {
            sub_140bdc3f0(local_68, v3);
            sub_140bdc3f0(local_88, v4);
            *(uint32_u *)local_a8 = 0;
            *(uint64_u *)&local_a8[8] = 0;
            if (a4 != 6) {
                if (a4 <= 21) {
                    switch ((uint64_t)a4) {
                    case 0:
                        sub_141a32140(local_bc, *(uint64_u *)(*(uint64_u *)&local_68[32] + 16), local_a8, local_68, local_88);
                        v10 = *(ptr_u *)&local_bc[4];
                        if (*(uint8_t *)local_bc != 0) goto L_b38;
                        goto L_b112;
                    case 1:
                        sub_1416e5e30(local_68, local_bc);
                        if (*(uint8_t *)local_bc != 1) goto L_b111;
                        sub_1416e5e30(local_88, local_bc);
                        if (*(uint8_t *)local_bc != 1) goto L_b111;
                        v11 = *(uint32_u *)&local_88[16] + *(uint32_u *)&local_68[16];
                        goto L_b99;
                    case 2:
                        sub_141b676a0(local_68, local_bc);
                        if (*(uint8_t *)local_bc != 1) goto L_b111;
                        sub_141b676a0(local_88, local_bc);
                        if (*(uint8_t *)local_bc != 1) goto L_b111;
                        v12 = (uint128_t)as_u64(*(double_u *)&local_68[16] - *(double_u *)&local_88[16]);
                        goto L_b36;
                    case 3:
                        sub_1416e5e30(local_68, local_bc);
                        if (*(uint8_t *)local_bc != 1) goto L_b111;
                        sub_1416e5e30(local_88, local_bc);
                        if (*(uint8_t *)local_bc != 1) goto L_b111;
                        v11 = *(uint32_u *)&local_68[16] - *(uint32_u *)&local_88[16];
                        goto L_b99;
                    case 4:
                        sub_141b676a0(local_68, local_bc);
                        if (*(uint8_t *)local_bc != 1) goto L_b111;
                        sub_141b676a0(local_88, local_bc);
                        if (*(uint8_t *)local_bc != 1) goto L_b111;
                        v12 = (uint128_t)as_u64(*(double_u *)&local_88[16] * *(double_u *)&local_68[16]);
                        goto L_b36;
                    case 5:
                        sub_1416e5e30(local_68, local_bc);
                        if (*(uint8_t *)local_bc != 1) goto L_b111;
                        sub_1416e5e30(local_88, local_bc);
                        if (*(uint8_t *)local_bc != 1) goto L_b111;
                        v11 = *(uint32_u *)&local_88[16] * *(uint32_u *)&local_68[16];
                        goto L_b99;
                    case 6: case 13: case 14: case 15:
                        goto L_1419230c8;
                    case 7:
                        sub_141b676a0(local_68, local_bc);
                        if (*(uint8_t *)local_bc != 1) goto L_b111;
                        sub_141b676a0(local_88, local_bc);
                        if (*(uint8_t *)local_bc != 1) goto L_b111;
                        v12 = fmod(*(uint64_u *)&local_68[16], *(uint64_u *)&local_88[16]);
                        goto L_b36;
                    case 8:
                        sub_1416e5e30(local_68, local_bc);
                        if (*(uint8_t *)local_bc != 1) goto L_b111;
                        sub_1416e5e30(local_88, local_bc);
                        if (*(uint8_t *)local_bc != 1) goto L_b111;
                        v11 = *(uint32_u *)&local_88[16] | *(uint32_u *)&local_68[16];
                        goto L_b99;
                    case 9:
                        sub_1416e5e30(local_68, local_bc);
                        if (*(uint8_t *)local_bc != 1) goto L_b111;
                        sub_1416e5e30(local_88, local_bc);
                        if (*(uint8_t *)local_bc != 1) goto L_b111;
                        v11 = *(uint32_u *)&local_88[16] ^ *(uint32_u *)&local_68[16];
                        goto L_b99;
                    case 10:
                        sub_1416e5e30(local_68, local_bc);
                        if (*(uint8_t *)local_bc != 1) goto L_b111;
                        sub_1416e5e30(local_88, local_bc);
                        if (*(uint8_t *)local_bc != 1) goto L_b111;
                        v11 = *(uint32_u *)&local_88[16] & *(uint32_u *)&local_68[16];
                        goto L_b99;
                    case 11:
                        sub_1416e5e30(local_68, local_bc);
                        if (*(uint8_t *)local_bc != 1) goto L_b111;
                        sub_140d5fa20(local_88, local_bc);
                        if (*(uint8_t *)local_bc != 1) goto L_b111;
                        v11 = *(uint32_u *)&local_68[16] << (*(uint8_t *)&local_88[16] & 0x1f);
                        goto L_b99;
                    case 12:
                        sub_1416e5e30(local_68, local_bc);
                        if (*(uint8_t *)local_bc != 1) goto L_b111;
                        sub_140d5fa20(local_88, local_bc);
                        if (*(uint8_t *)local_bc != 1) goto L_b111;
                        v11 = *(int32_u *)&local_68[16] >> (*(uint8_t *)&local_88[16] & 0x1f);
                        goto L_b99;
                    case 16:
                        ((void (*)(FD_ANYARGS))sub_1413c31f0)(local_bc, &local_aa, local_68, local_88,   &v13);
                        if (*(uint8_t *)local_bc != 1) goto L_b111;
                        v14 = (v13 & 0xffffffffffffff00) | local_aa;
                        goto L_b110;
                    case 17:
                        v14 = sub_141b42800(local_68, local_88);
                        goto L_b110;
                    case 18:
                        v15 = (uint64_t)local_a9;
                        v16 = (uint64_t)local_bc;
                        v17 = (uint64_t)local_68;
                        v18 = (uint64_t)local_88;
                        goto L_b106;
                    case 19:
                        v15 = (uint64_t)local_a9;
                        v19 = (uint64_t)local_bc;
                        v20 = (uint64_t)local_88;
                        v21 = (uint64_t)local_68;
                        break;
                    case 20:
                        v15 = (uint64_t)local_a9;
                        v16 = (uint64_t)local_bc;
                        v17 = (uint64_t)local_88;
                        v18 = (uint64_t)local_68;
                        goto L_b106;
                    case 21:
                        v15 = (uint64_t)local_a9;
                        v19 = (uint64_t)local_bc;
                        v20 = (uint64_t)local_68;
                        v21 = (uint64_t)local_88;
                        break;
                    default:
                        __unreachable();
                    }
                    ((uint64_t (*)(FD_ANYARGS))sub_14115c2a0)(v15, v19, v20, v21,   &v22);
                    v23 = *(uint32_u *)v19 == 2;
                    goto L_b109;
                L_b106:
                    ((uint64_t (*)(FD_ANYARGS))sub_14115c2a0)(v15, v16, v17, v18,   &v22);
                    v23 = *(uint32_u *)v16 == 1;
                L_b109:
                    v24 = *(uint8_t *)v15;
                    local_aa = v23;
                    if (v24 != 1) goto L_b111;
                    v14 = (v22 & 0xffffffffffffff00) | (uint8_t)v23;
                L_b110:
                    *(uint32_u *)local_a8 = 1;
                    *(uint8_t *)&local_a8[16] = v14;
                    goto L_b37;
                L_b99:
                    *(uint32_u *)local_a8 = 2;
                    *(uint32_u *)&local_a8[16] = v11;
                    goto L_b37;
                }
            L_1419230c8:
                v25 = *(uint32_u *)local_88;
                if ((v25 & 0x1e) >= 10) {
                    if ((v25 >> 9) & 1) {
                        sub_141a1bbd0(local_88);
                    } else {
                        sub_145282af0(local_88);
                    }
                }
                v26 = *(uint32_u *)local_68;
                if ((v26 & 0x1e) < 10) goto L_b4;
                if ((v26 >> 9) & 1) {
                    sub_141a1bbd0(local_68);
                    goto L_b4;
                }
                sub_145282af0(local_68);
                goto L_b4;
            }
            sub_141b676a0(local_68, local_bc);
            if (*(uint8_t *)local_bc == 1) {
                sub_141b676a0(local_88, local_bc);
                if (*(uint8_t *)local_bc != 1) goto L_b111;
                v12 = (uint128_t)as_u64(*(double_u *)&local_68[16] / *(double_u *)&local_88[16]);
            L_b36:
                *(uint32_u *)local_a8 = 4;
                *(uint64_u *)&local_a8[16] = v12;
            L_b37:
                v10 = *(ptr_u *)&local_bc[4];
                goto L_b38;
            }
        L_b111:
            v10 = *(ptr_u *)&local_bc[4];
        L_b112:
            v27 = 0;
            goto L_b39;
        L_b38:
            v28 = sub_140aa0d40(v2, local_a8);
            *(uint64_u *)a3 = v28;
            v27 = 1;
        L_b39:
            *(uint8_t *)v10 = v27;
            v29 = *(uint32_u *)local_a8;
            if ((v29 & 0x1e) > 9) {
                if ((v29 >> 9) & 1) {
                    sub_141a1bbd0(local_a8);
                } else {
                    sub_145282af0(local_a8);
                }
            }
            v30 = *(uint32_u *)local_88;
            if ((v30 & 0x1e) > 9) {
                if ((v30 >> 9) & 1) {
                    sub_141a1bbd0(local_88);
                } else {
                    sub_145282af0(local_88);
                }
            }
            v31 = *(uint32_u *)local_68;
            if ((v31 & 0x1e) < 10) {
                return;
            }
            if ((v31 >> 9) & 1) {
                sub_141a1bbd0(local_68);
                return;
            }
            sub_145282af0(local_68);
            return;
        }
    }
L_b4:
    if (a4 > 26) {
        *(uint8_t *)*(uint64_u *)&local_bc[4] = 1;
        return;
    }
    switch ((uint64_t)a4) {
    case 0:
        *(uint64_u *)a3 = sub_140d3d260(v2, 2);
        if ((uint8_t)sub_140dc9bc0(v3->f0x8_64) != 0) goto L_b51;
        if ((uint8_t)sub_140dc9bc0(v4->f0x8_64) != 0) goto L_b51;
        v32 = (struct s_141922c90_40 *)v2->f0x0_64;
        if ((uint8_t)sub_140d41690(v32, v5) != 0) {
            if ((uint8_t)sub_140d41690(v32, v6) != 0) goto L_b6;
        }
        if ((uint8_t)sub_1413b5370(v32, v5) != 0) {
            if ((uint8_t)sub_1413b5370(v32, v6) != 0) goto L_b6;
        }
        v33 = *(ptr_u *)(*(uint64_u *)&local_68[32] + 520);
        goto L_b52;
    case 2:
        if (v7 == 0) goto L_b6;
    case 1: case 3: case 5: case 8: case 9: case 10: case 11: case 12: case 13: case 26:
        v34 = (void *)v2 + 184;
        goto L_b7;
    case 4: case 6: case 7:
        goto L_b6;
    case 14:
        break;
    case 15:
        if (v6 == NULL) {
            v35 = *(ptr_u *)a3;
        } else {
            if ((v6->f0x88_8 & 0x20) == 0) {
                v35 = (struct s_141922c90_39 *)sub_140d41640(v2, v6);
            } else {
                v36 = v6->f0xd0_64;
                v37 = (struct s_141922c90_40 *)v2->f0x0_64;
                if ((uint8_t)sub_140d41690(v37, v36) != 0) {
                    v38 = 2;
                } else {
                    v38 = (uint32_t)(*(uint64_u *)(v37->f0x220_64 + 208) == v36) << 1;
                }
                v35 = (struct s_141922c90_39 *)sub_140d416d0(v2, v36, v38, 0);
            }
            *(ptr_u *)a3 = v35;
        }
        if (v35 == NULL) {
            *(uint8_t *)*(uint64_u *)&local_bc[4] = 1;
            return;
        }
        if ((uint8_t)sub_1413b53b0(v2->f0x0_64, v35->f0x8_64) == 0) {
            *(uint8_t *)*(uint64_u *)&local_bc[4] = 1;
            return;
        }
        break;
    case 16: case 17: case 18: case 19: case 20: case 21: case 23: case 24: case 25:
        v34 = (void *)v2 + 152;
        goto L_b7;
    case 22:
        v39 = v5->f0x88_64;
        if ((((v39 & 0x20) == 0) & (v5->f0x90_32 == 11)) != 1) {
            if ((v39 & 1) == 0) goto L_b51;
            v34 = (void *)v2 + 200;
            goto L_b7;
        }
        break;
    default:
        __unreachable();
    }
    v40 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_68[32] + 520) + 208);
    v41 = 0;
    goto L_b53;
L_b6:
    v34 = (void *)v2 + 168;
    goto L_b7;
L_b51:
    v33 = *(ptr_u *)(v2->f0x0_64 + 576);
L_b52:
    v40 = v33->f0xd0_64;
    v41 = 2;
L_b53:
    v34 = (struct s_141922c90_39 *)sub_140d416d0(v2, v40, v41, 0);
L_b7:
    *(ptr_u *)a3 = v34;
    *(uint8_t *)*(uint64_u *)&local_bc[4] = 1;
    return;
}
