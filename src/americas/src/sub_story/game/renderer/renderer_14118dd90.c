#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14118dd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfb250.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/peds/peds_140fe7c00.h"
#include "americas/src/sub_story/game/network/network_141b4b300.h"
#include "americas/src/sub_story/game/peds/peds_141fa9e20.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa9f90.h"
#include "americas/src/sub_story/game/peds/peds_141faa020.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_145ccc090.h"

void sub_14118dd90(struct s_14118dd90_0 *a1, struct s_14118dd90_1 *a2, uint8_t a3, uint8_t a4)
{
    void *v1;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (a4 != 0) {
        if (a4 == 1) {
            sub_14118e2b0((void *)a1 + 200, v1, a2, a3);
            a1->f0x3cd_8 = a2->f0x3a_8;
            return;
        }
        if ((uint32_t)a4 - 2 > 1) {
            a1->f0x3cd_8 = a2->f0x3a_8;
            return;
        }
    }
    sub_14118de10(v1);
    sub_14118df40((void *)a1 + 200, v1, a2, a3);
    a1->f0x3cd_8 = a2->f0x3a_8;
    return;
}

void sub_14118de10(struct s_14118de80_2 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t local_1c8[36];
    uint8_t local_1a4[4];
    uint8_t local_1a0[8];
    uint8_t local_198[384];

    *(uint64_u *)local_1a0 = 32;
    if ((uint8_t)sub_14118de80(local_1a0, local_1a4, a1) == 0) {
        return;
    }
    v1 = *(uint32_u *)&local_1a0[4];
    if (v1 == 0) {
        return;
    }
    if ((uint16_t)v1 != 0) {
        v2 = (uint64_t)local_1c8 + (uint64_t)(uint16_t)v1 * 12 + 48;
        v3 = (uint64_t)local_198;
        do {
            sub_1427ab8d0(a1, *(uint64_u *)v3, *(uint32_u *)(v3 + 8));
            v3 = v3 + 12;
        } while (v3 != v2);
    }
    return;
}

int32_t sub_14118de80(struct s_1433ac330_0 *a1, void *a2, struct s_14118de80_2 *a3)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6;
    uint32_t local_30;
    uint32_t local_2c;

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a3->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v1 = a3->f0x9c_32;
    if ((uint8_t)sub_1433ac270(v1, a3->f0xe8_32) != 0) {
        sub_140d4f600(&local_2c, a3);
        v2 = local_2c;
        if (v2 == 0) {
            sub_1433ac3f0(&local_30, v1);
            v3 = local_30;
            v4 = sub_1404e8550(a3->f0xf8_16);
            v5 = sub_1433ac420(a1, a2, a3, (uint32_t)v4, v3);
            return v5;
        }
        *(uint32_u *)a2 = v2;
        v6 = sub_1404e8550(a3->f0xf8_16);
        v5 = sub_1433ac330(a1, a3, (uint32_t)v6, v2);
        return v5;
    }
    return 0;
}

void sub_14118df40(struct s_14118df40_0 *a1, struct s_140fe8510_1 *a2, struct s_14118df40_2 *a3, uint8_t a4)
{
    uint8_t v1, v33;
    uint32_t v2, v7, v8, v11, v14, v15;
    uint64_t v3, v5, v9, v12, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32;
    void *v4, *v6, *v10, *v13;
    uint8_t local_c8[136];

    if (a3->f0x18c_32 == 0) {
        return;
    }
    v1 = atomic_add8((uint64_t)&a1->f0x288_8, 1);
    sub_140991640(a1, a2);
    a1->f0x8c_32 = 0;
    a1->f0x234_32 = 0;
    v2 = a1->f0x244_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x248_64;
        v5 = (uint64_t)v2 << 2;
        do {
            sub_144e3af50(v4);
            v4 = v4 + 4;
            v5 = v5 - 4;
        } while (v5 != 0);
        v3 = a1->f0x8c_32;
    }
    a1->f0x244_32 = 0;
    a1->f0x228_8 = a4;
    if ((uint32_t)v3 != a1->f0x88_32) {
        v6 = (void *)a1->f0x90_64;
    } else {
        v7 = ((uint32_t)v3 > 1 ? (uint32_t)v3 >> 1 : 1) + (uint32_t)v3;
        v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
        v8 = a1->f0x8c_32;
        if (v8 != 0) {
            memcpy(v6, a1->f0x90_64, (uint64_t)v8 << 3);
        }
        v9 = a1->f0x90_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x90_64 = (uint64_t)v6;
        a1->f0x88_32 = v7;
        v3 = a1->f0x8c_32;
    }
    v10 = (void *)a1 + 576;
    a1->f0x8c_32 = v3 + 1;
    *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v3 << 3)) = a3;
    v11 = a1->f0x234_32;
    if (v11 != a1->f0x230_32) {
        v12 = v11;
        v13 = (void *)a1->f0x238_64;
    } else {
        v14 = (v11 > 1 ? v11 >> 1 : 1) + v11;
        v13 = (void *)sub_144d9c140(1, v14);
        v15 = a1->f0x234_32;
        if (v15 != 0) {
            memcpy(v13, a1->f0x238_64, v15);
        }
        v16 = a1->f0x238_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        a1->f0x238_64 = (uint64_t)v13;
        a1->f0x230_32 = v14;
        v12 = a1->f0x234_32;
    }
    a1->f0x234_32 = v12 + 1;
    *(uint8_t *)(v13 + (uint32_t)v12) = a4;
    sub_141fa9e20(v10, (void *)a3 + 784);
    sub_140fe8510(a1, a2);
    sub_140cfb6f0(a2, a3, a4);
    *(v256_u *)&local_c8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c8[128] = 0;
    sub_1409919c0(a1, local_c8);
    v17 = *(uint64_u *)&local_c8[8];
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    v18 = *(uint64_u *)&local_c8[16];
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    v19 = *(uint64_u *)&local_c8[24];
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    v20 = *(uint64_u *)&local_c8[32];
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    v21 = *(uint64_u *)&local_c8[40];
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    v22 = *(uint64_u *)&local_c8[48];
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    v23 = *(uint64_u *)&local_c8[56];
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    v24 = *(uint64_u *)&local_c8[64];
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    v25 = *(uint64_u *)&local_c8[72];
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    v26 = *(uint64_u *)&local_c8[80];
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    v27 = *(uint64_u *)&local_c8[88];
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    v28 = *(uint64_u *)&local_c8[96];
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    v29 = *(uint64_u *)&local_c8[104];
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    v30 = *(uint64_u *)&local_c8[112];
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    v31 = *(uint64_u *)&local_c8[120];
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    v32 = *(uint64_u *)&local_c8[128];
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    sub_1427a7450((void *)a3 + 848, a3->f0x8_32, a1);
    v33 = atomic_add8((uint64_t)&a1->f0x288_8, 255);
    return;
}

void sub_14118e2b0(struct s_14118e2b0_0 *a1, void *a2, struct s_14118e2b0_2 *a3, uint8_t a4)
{
    uint8_t v1, v18, v33, v34, v39, v40;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v21, v25, v27, v31,
        v37, v38, v41, v42, v52, v54;
    void *v19, *v22, *v28, *v32, *v43, *v44, *v45, *v46, *v47, *v48, *v53, *v55, *v56, *v57;
    uint32_t v20, v23, v24, v26, v29, v30, v35, v36, v50;
    struct s_14118e2b0_32 *v49, *v51;
    uint8_t local_c8[136];

    v1 = atomic_add8((uint64_t)&a1->f0x288_8, 1);
    if (a1->f0x8c_32 == 0) {
        *(v256_u *)&local_c8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_c8[128] = 0;
        sub_1409919c0(a1, local_c8);
        v2 = *(uint64_u *)&local_c8[8];
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v3 = *(uint64_u *)&local_c8[16];
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v4 = *(uint64_u *)&local_c8[24];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v5 = *(uint64_u *)&local_c8[32];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v6 = *(uint64_u *)&local_c8[40];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v7 = *(uint64_u *)&local_c8[48];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v8 = *(uint64_u *)&local_c8[56];
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        v9 = *(uint64_u *)&local_c8[64];
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v10 = *(uint64_u *)&local_c8[72];
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v11 = *(uint64_u *)&local_c8[80];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        v12 = *(uint64_u *)&local_c8[88];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        v13 = *(uint64_u *)&local_c8[96];
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        v14 = *(uint64_u *)&local_c8[104];
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        v15 = *(uint64_u *)&local_c8[112];
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        v16 = *(uint64_u *)&local_c8[120];
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        v17 = *(uint64_u *)&local_c8[128];
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        sub_1427a7450((void *)a3 + 848, a3->f0x8_32, a1);
        v18 = 1;
    } else {
        v19 = (void *)a3 + 848;
        sub_141b4b300(a1, v19);
        v18 = (uint8_t)sub_1427a7570(a1, v19);
    }
    v20 = a1->f0x8c_32;
    if (v20 != a1->f0x88_32) {
        v21 = v20;
        v22 = (void *)a1->f0x90_64;
    } else {
        v23 = (v20 > 1 ? v20 >> 1 : 1) + v20;
        v22 = (void *)sub_144d9c140(8, (uint64_t)v23 << 3);
        v24 = a1->f0x8c_32;
        if (v24 != 0) {
            memcpy(v22, a1->f0x90_64, (uint64_t)v24 << 3);
        }
        v25 = a1->f0x90_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
        a1->f0x90_64 = (uint64_t)v22;
        a1->f0x88_32 = v23;
        v21 = a1->f0x8c_32;
    }
    a1->f0x8c_32 = v21 + 1;
    *(ptr_u *)(v22 + ((uint64_t)(uint32_t)v21 << 3)) = a3;
    v26 = a1->f0x234_32;
    if (v26 != a1->f0x230_32) {
        v27 = v26;
        v28 = (void *)a1->f0x238_64;
    } else {
        v29 = (v26 > 1 ? v26 >> 1 : 1) + v26;
        v28 = (void *)sub_144d9c140(1, v29);
        v30 = a1->f0x234_32;
        if (v30 != 0) {
            memcpy(v28, a1->f0x238_64, v30);
        }
        v31 = a1->f0x238_64;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
        a1->f0x238_64 = (uint64_t)v28;
        a1->f0x230_32 = v29;
        v27 = a1->f0x234_32;
    }
    v32 = (void *)a1 + 576;
    a1->f0x234_32 = v27 + 1;
    *(uint8_t *)(v28 + (uint32_t)v27) = a4;
    sub_141fa9e20(v32, (void *)a3 + 784);
    sub_140cfb6f0(a2, a3, a4);
    v33 = a1->f0x228_8;
    if (v33 != a4) {
        sub_141fa9f90(a3, v33);
    }
    if (v18 != 0) {
        sub_1427a7630(a1);
    }
    sub_141faa020(a1, local_c8);
    if (a1->f0x8c_32 == 0) {
        v34 = atomic_add8((uint64_t)&a1->f0x288_8, 255);
        return;
    }
    v35 = *(uint32_u *)local_c8;
    v36 = 0;
    v37 = __clobbered_r8;
    do {
        if (((uint8_t)v35 & 1) != 0) {
            v38 = v36;
            v39 = a1->f0x228_8;
            v40 = *(uint8_t *)(a1->f0x238_64 + v38);
            if (v40 == v39) {
                v41 = (v37 & 0xffffffffffffff00) | v40;
            } else {
                sub_140cfb740(*(uint64_u *)(a1->f0x90_64 + (v38 << 3)), v39);
                v41 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x238_64 + v38);
            }
            v42 = v38 << 3;
            sub_140991970(a2, *(uint64_u *)(a1->f0x90_64 + v42), v41);
            v43 = (void *)a1->f0x90_64;
            v44 = v43 + v42;
            v45 = v44 + 8;
            memmove(v44, v45, v43 + ((uint64_t)a1->f0x8c_32 << 3) - (uint64_t)v45);
            a1->f0x8c_32 = a1->f0x8c_32 - 1;
            v46 = (void *)a1->f0x238_64;
            v47 = v46 + v38;
            v48 = v47 + 1;
            memmove(v47, v48, v46 + a1->f0x234_32 - (uint64_t)v48);
            a1->f0x234_32 = a1->f0x234_32 - 1;
            sub_145ccc090(v32, (v38 << 2) + a1->f0x248_64);
            v49 = (struct s_14118e2b0_32 *)a1->f0x298_64;
            v50 = a1->f0x294_32;
            if (v50 == 0) {
                v51 = v49;
                v52 = __clobbered_r8;
            } else {
                v53 = (void *)v49 + 12;
                v52 = ((uint64_t)v50 << 2) + ((uint64_t)v50 << 3);
                for (;;) {
                    if (v36 == *(uint8_t *)(v53 - 4)) break;
                    v37 = v52 - 12;
                    if (v52 == 12) goto continue_b53;
                    v53 = v53 + 12;
                    v52 = v37;
                }
                v51 = v53 - 12;
                if (v52 != 12) {
                    v52 = v52 - 12;
                    v54 = 0;
                    do {
                        v55 = v53 + v54;
                        v56 = v55 + 8;
                        if (v36 != *(uint8_t *)v56) {
                            v51->f0x8_32 = *(uint32_u *)v56;
                            v51->f0x0_64 = *(uint64_u *)v55;
                            v51 = (void *)v51 + 12;
                        }
                        v54 = v54 + 12;
                    } while (v52 != v54);
                }
            }
            v57 = (void *)v49 + (uint64_t)v50 * 12;
            if (v51 == v57) {
                v37 = v52;
            } else {
                memmove(v51, v57, (uint64_t)a1->f0x294_32 * 12 + a1->f0x298_64 - (uint64_t)v57);
                a1->f0x294_32 = a1->f0x294_32 + (uint32_t)(((uint64_t)v57 - (uint64_t)v51) >> 2) * 0x55555555;
                v37 = __clobbered_r8;
            }
        } else {
            v36 = v36 + 1;
        }
    continue_b53:
        v35 = v35 >> 1;
    } while (v36 < a1->f0x8c_32);
    v34 = atomic_add8((uint64_t)&a1->f0x288_8, 255);
    return;
}
