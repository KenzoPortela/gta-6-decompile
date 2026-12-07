#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425318f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/peds/peds_140216ca0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140545e30.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411396e0.h"
#include "americas/src/sub_story/game/audio/audio_1411bc410.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a84eb0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d86450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432edf20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144eb1010.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_14522d530.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1425318f0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1, v5, v6;
    uint64_t v2, v29, v33, v36, v37, v40, v41, v42, v43, v44;
    struct s_1452fbe00_1 *v3;
    uint32_t v4, v7, v8, v11, v14, v18, v19, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v34, v35,
        v38, v39;
    struct s_1425318f0_35 *v9;
    struct s_1425318f0_36 *v10;
    struct s_140545e30_1 *v12;
    void *v13, *v15;
    struct s_1425318f0_37 *v16;
    struct s_140545e30_2 *v17;
    struct s_1425318f0_38 *v20;
    struct s_140545e30_2 *v21;
    uint8_t local_188[72];
    uint32_t local_140;
    uint8_t local_13c[20];
    uint8_t local_128[80];
    uint8_t local_d8[56];
    uint8_t local_70[48];

    v1 = a7;
    *(uint64_u *)&local_128[48] = a4;
    *(uint64_u *)&local_128[56] = a3;
    *(uint64_u *)&local_13c[12] = a2;
    *(ptr_u *)&local_13c[4] = a1;
    *(uint64_u *)&local_d8[48] = 6;
    *(uint64_u *)&local_188[64] = 0;
    *(uint8_t *)&local_188[63] = v1;
    *(uint64_u *)&local_128[72] = 0x100000002;
    v2 = 0;
    do {
        v3 = *(ptr_u *)&local_13c[12];
        v4 = *(uint32_u *)(local_188 + v2 + 168);
        *(uint64_u *)&local_128[64] = v2;
        sub_1452fbe00(local_70, v3);
        sub_14156cc90(local_70, local_128, *(uint32_u *)*(uint64_u *)&local_128[56], v4);
        *(uint128_t *)local_d8 = *(uint128_u *)local_128;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_128[16];
            if (v5 != 0) {
                *(uint32_u *)&local_d8[24] = *(uint32_u *)&local_128[24];
            } else {
                sub_1455db994();
                v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_d8[24] = *(uint32_u *)&local_128[24];
                if (v6 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_128[16];
            *(uint32_u *)&local_d8[24] = *(uint32_u *)&local_128[24];
        }
        *(uint32_u *)&local_d8[28] = 32;
        v7 = *(uint32_u *)&local_128[40];
        *(uint64_u *)&local_d8[32] = *(uint64_u *)&local_128[32];
        *(uint32_u *)&local_d8[40] = v7;
        sub_14522d530(local_d8, local_128);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        }
        v8 = *(uint32_u *)&local_128[40];
        if (v8 == -1) goto continue_142531c0d;
        v9 = (struct s_1425318f0_35 *)a5;
        v10 = *(ptr_u *)&local_128[8];
        v11 = v9->f0x1c_32;
        v12 = (struct s_140545e30_1 *)v9->f0x20_64;
        v13 = (void *)(*(uint64_u *)*(uint64_u *)&local_13c[4] + 88);
        v14 = v8;
        do {
            v15 = *(ptr_u *)sub_144f3f250(local_128);
            sub_140c39280(v15, local_13c);
            v16 = (struct s_1425318f0_37 *)sub_140216ca0(v13, *(uint32_u *)local_13c, 0);
            if (v16->f0x20_32 != -1) {
                v17 = (struct s_140545e30_2 *)v16->f0x8_64;
                if ((uint8_t)sub_140545e30(v11, v12, v17 == NULL ? (uint64_t)&g_14ab6c9c8 : (uint64_t)v17) == 0) {
                    v18 = *(uint64_u *)&local_188[64];
                    v19 = v18 + 1;
                    *(uint32_u *)&local_d8[52] = v19;
                    *(ptr_u *)(local_188 + ((uint64_t)v18 << 3) + 232) = v17;
                    *(uint64_u *)&local_188[64] = v19;
                }
                if (v16->f0x0_64 == (uint64_t)v17) goto L_142531b46;
            }
            sub_140c39280(v15, &local_140);
            v20 = (struct s_1425318f0_38 *)sub_140216ca0(v13, local_140, 1);
            if (v20->f0x20_32 != -1) {
                v21 = (struct s_140545e30_2 *)v20->f0x0_64;
                if ((uint8_t)sub_140545e30(v11, v12, v21 == NULL ? (uint64_t)&g_14ab6c9c8 : (uint64_t)v21) == 0) {
                    v22 = *(uint64_u *)&local_188[64];
                    v23 = v22 + 1;
                    *(uint32_u *)&local_d8[52] = v23;
                    *(ptr_u *)(local_188 + ((uint64_t)v22 << 3) + 232) = v21;
                    *(uint64_u *)&local_188[64] = v23;
                }
            }
        L_142531b46:
            if (v10 == NULL) {
                v24 = 63;
            } else {
                v25 = v10->f0x1c_32;
                v24 = v25 == 0 ? 63 : v25 - 1;
            }
            v26 = v24 >> 6;
            for (;;) {
                v27 = v14 + 1;
                v28 = v27 >> 6;
                if (v28 > v26) {
                    v14 = 0xffffffff;
                } else {
                    v29 = *(uint64_u *)(local_188 + ((uint64_t)v28 << 3) + 112);
                    if (v29 != 0) {
                        v30 = v27 & 0x3f;
                        if (v30 == 0) {
                            v31 = v28;
                            v32 = (v31 << 6) - (uint32_t)clz64(-v29 & v29) + 63;
                            v14 = v32 > v24 ? 0xffffffff : v32;
                            goto L_b24;
                        }
                        v33 = shl64(lshr64(v29, (uint8_t)v30), (uint8_t)v30);
                        if (v33 != 0) {
                            v34 = v28;
                            v35 = (v34 << 6) - (uint32_t)clz64(-v33 & v33) + 63;
                            v14 = v35 > v24 ? 0xffffffff : v35;
                            goto L_b24;
                        }
                        v36 = v28;
                    } else {
                        v36 = v28;
                    }
                    for (;;) {
                        if (v26 == v36) {
                            v14 = 0xffffffff;
                            break;
                        }
                        v37 = *(uint64_u *)(local_188 + (v36 << 3) + 120);
                        v36 = v36 + 1;
                        if (v37 != 0) {
                            v38 = v36;
                            v39 = (v38 << 6) - (uint32_t)clz64(-v37 & v37) + 63;
                            v14 = v39 > v24 ? 0xffffffff : v39;
                            break;
                        }
                    }
                }
            L_b24:
                *(uint32_u *)&local_128[40] = v14;
                if ((uint8_t)sub_144eb1010(local_128, v14) != 0) break;
                if ((uint8_t)sub_144eb1250(v10, v14) == 0) break;
            }
        } while (v14 != -1);
    continue_142531c0d:
        v40 = *(uint64_u *)&local_128[64];
        v2 = v40 + 4;
    } while (v40 != 4);
    v41 = *(uint64_u *)&local_188[64];
    if ((uint32_t)v41 == 0) {
        v42 = (v41 & 0xffffffffffffff00) | 1;
    } else {
        *(uint8_t *)&local_188[63] = *(uint8_t *)&local_188[63] + 1;
        v43 = (uint64_t)(uint32_t)v41 << 3;
        v44 = 8;
        for (;;) {
            v42 = sub_142531eb0(*(uint64_u *)&local_13c[4], *(uint64_u *)&local_13c[12], *(uint64_u *)(local_188 + v44 + 224), *(uint64_u *)&local_128[48], a5, a6, *(uint8_t *)&local_188[63]);
            if ((uint8_t)v42 == 0) {
                return v42;
            }
            if (v43 != v44) {
                v44 = v44 + 8;
            } else {
                break;
            }
        }
    }
    return v42;
}

void sub_142531d70(struct s_142531d70_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v10;
    uint64_t v2, v4, v5, v6, v7;
    uint32_t v3;

    if (a2 < 5) {
        v1 = (void *)a1 + 16;
    } else {
        v2 = a2;
        v1 = (void *)sub_144d9c140(8, (v2 << 3) + (v2 << 6));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 6);
        v5 = a1->f0x8_64 + 64;
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v7 = 0;
        do {
            v8 = v1 + v7;
            if (v8 == NULL) goto continue_b11;
            v9 = (void *)(v5 + v7);
            *(uint128_u *)v8 = *(uint128_u *)(v9 - 64);
            *(uint32_u *)(v8 + 16) = *(uint32_u *)(v9 - 48);
            *(uint64_u *)(v8 + 40) = *(uint64_u *)(v9 - 24);
            *(uint128_u *)(v8 + 24) = *(uint128_u *)(v9 - 40);
            *(uint32_u *)(v8 + 48) = *(uint32_u *)(v9 - 16);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v6 == 0) {
                *(uint32_u *)(v8 + 52) = 0;
            }
            *(uint32_u *)(v8 + 52) = *(uint32_u *)(v9 - 12);
            *(uint64_u *)(v8 + 56) = *(uint64_u *)(v9 - 8);
            *(uint32_u *)(v8 + 64) = *(uint32_u *)v9;
            *(uint16_u *)(v8 + 68) = *(uint16_u *)(v9 + 4);
        continue_b11:
            v7 = v7 + 72;
        } while (v4 != v7);
    }
    v10 = (void *)a1->f0x8_64;
    if (((v10 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v10)) == 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

uint64_t sub_142531eb0(void *a1, uint64_t a2, struct s_142531eb0_2 *a3, struct s_142531eb0_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_142531eb0_32 *v1;
    uint32_t v2, v5, v6, v18, v22, v27, v31, v34, v36, v41, v43, v45, v46, v49, v50, v52;
    struct s_140545e30_1 *v3, *v7;
    uint64_t v4, v8, v10, v11, v14, v17, v20, v21, v23, v24, v29, v30, v35, v38, v39, v47, v51, v55, v56;
    void *v9, *v12, *v13, *v15, *v19, *v25, *v33, *v37, *v40;
    struct s_142531eb0_33 *v16;
    struct s_142531eb0_34 *v26;
    struct s_1411380f0_0 *v28;
    struct s_142531eb0_36 *v32;
    uint8_t v42, v54;
    bool v44;
    struct s_142531eb0_37 *v48;
    struct s_1432edf20_1 *v53;
    uint8_t local_1f8[48];
    uint8_t local_1c8[32];
    uint8_t local_1a0[64];
    uint8_t local_160[288];

    v1 = (struct s_142531eb0_32 *)a5;
    *(uint128_t *)local_1f8 = *(uint128_u *)a3;
    *(uint32_u *)&local_1f8[16] = a3->f0x10_32;
    v2 = v1->f0x1c_32;
    v3 = (struct s_140545e30_1 *)v1->f0x20_64;
    v4 = sub_140545e30(v2, v3, local_1f8);
    if ((uint8_t)v4 != 0) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)&local_1f8[40] = a2;
    if (v2 == v1->f0x18_32) {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        if (v5 < 7) {
            v6 = v2;
            v7 = (void *)v1 + 40;
        } else {
            v7 = (struct s_140545e30_1 *)sub_144d9c140(8, ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4));
            v6 = v1->f0x1c_32;
            v3 = (struct s_140545e30_1 *)v1->f0x20_64;
        }
        if (v6 != 0) {
            v8 = v6;
            v9 = (void *)v3 + 16;
            v10 = (v8 << 3) + (v8 << 4);
            v11 = 0;
            do {
                v12 = (void *)v7 + v11;
                if (v12 != NULL) {
                    v13 = v9 + v11;
                    *(uint128_u *)v12 = *(uint128_u *)(v13 - 16);
                    *(uint32_u *)(v12 + 16) = *(uint32_u *)v13;
                }
                v11 = v11 + 24;
            } while (v10 != v11);
            v3 = (struct s_140545e30_1 *)v1->f0x20_64;
        }
        if (((v3 == NULL) | ((uint64_t)v1 + 40 == (uint64_t)v3)) == 0) {
            sub_144d9c130(v3);
        }
        v1->f0x20_64 = (uint64_t)v7;
        v1->f0x18_32 = v5;
        v14 = v1->f0x1c_32;
        v3 = v7;
    } else {
        v14 = v2;
    }
    v1->f0x1c_32 = v14 + 1;
    if (v3 != NULL) {
        v15 = (void *)v3 + (uint64_t)(uint32_t)v14 * 24;
        *(uint128_u *)v15 = *(uint128_t *)local_1f8;
        *(uint32_u *)(v15 + 16) = *(uint32_u *)&local_1f8[16];
    }
    v16 = *(ptr_u *)a1;
    v17 = sub_140830a50(v16->f0x8_64);
    v18 = a4->f0x34_32;
    *(uint64_u *)&local_1f8[32] = v17;
    if (v18 != 0) {
        v19 = (void *)a4->f0x38_64;
        v20 = ((uint64_t)v18 << 3) + ((uint64_t)v18 << 6);
        v21 = 0;
        do {
            v22 = *(uint32_u *)(v19 + v21 + 44);
            if (v22 <= 17 && ((uint32_t)0x3c003 >> (v22 & 0x1f)) & 1) goto L_142531fd6;
            v21 = v21 + 72;
        } while (v20 != v21);
    }
    v23 = *(uint64_u *)local_1f8;
    v24 = *(uint64_u *)&local_1f8[8];
    v25 = (void *)v16 + 88;
    v26 = (struct s_142531eb0_34 *)sub_140a1bb10(v25, v23, v24, 1);
    v27 = *(uint32_u *)(sub_140a1bb10(v25, v23, v24, 0) + 32);
    if (v27 == -1 || v27 == v26->f0x20_32) {
    L_142531fd6:
        v28 = *(ptr_u *)&local_1f8[32];
        *(uint64_u *)local_1a0 = 0x300000002;
        *(uint32_u *)&local_1a0[8] = 0;
        *(uint8_t *)&local_1a0[12] = 0;
        *(uint16_u *)&local_1a0[13] = 257;
        *(uint32_u *)&local_1a0[15] = 0;
        *(uint16_u *)&local_1a0[19] = 0;
        *(v256_u *)&local_1a0[24] = v256(0, 0, 0, 0);
        *(ptr_u *)&local_1a0[56] = local_160;
        *(uint32_u *)&local_1a0[48] = 4;
        *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
        v29 = sub_1411380f0(v28, local_1f8, local_1c8, local_1a0);
        *(uint32_u *)&local_1a0[52] = 0;
        v30 = *(uint64_u *)&local_1a0[56];
        if ((uint64_t)local_160 != v30 && v30 != 0) {
            sub_144d9c130(v30);
        }
        if ((uint32_t)v29 != -1) {
            v31 = v29;
        } else {
            v32 = (struct s_142531eb0_36 *)a3->f0x20_64;
            v33 = (void *)sub_1411385c0(v32->f0x28_64, v32->f0x30_64);
            if (v33 == NULL) {
                v31 = 0xffffffff;
            } else {
                v34 = (uint32_t)sub_1411385d0(v33, 2, 0);
                v35 = sub_1411385d0(v33, 2, 1);
                v36 = a4->f0x34_32;
                if (v36 == 0) {
                    v31 = 0xffffffff;
                } else {
                    v37 = (void *)a4->f0x38_64;
                    v38 = ((uint64_t)v36 << 3) + ((uint64_t)v36 << 6);
                    v39 = 0;
                    for (;;) {
                        v40 = v37 + v39;
                        v41 = *(uint32_u *)(v40 + 32);
                        if (v41 != *(uint32_u *)(v40 + 44) && (v41 == v34 || v41 == (uint32_t)v35)) {
                            v31 = v41;
                            break;
                        }
                        v39 = v39 + 72;
                        if (v38 == v39) {
                            v31 = 0xffffffff;
                            break;
                        }
                    }
                }
            }
        }
    } else {
        v31 = v27;
    }
    v42 = (uint8_t)sub_141a84eb0(*(uint64_u *)a1, local_1f8, v31, a6);
    v43 = v42 == 0 ? v31 : 0xffffffff;
    v44 = v43 == -1;
    if ((~v42 & v44) != 0) {
        v45 = 2;
    } else {
        v45 = (uint32_t)sub_1411bc4b0(v43, 0);
    }
    v46 = a3->f0x18_32;
    if (v46 == 0x1ffff) {
        v47 = 0;
    } else {
        v48 = *(ptr_u *)&g_14abbe2e8;
        v49 = v46 & 0x1ffff;
        v50 = *(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2));
        if ((~v50 & v48->f0x30_32) != 0) {
            v47 = 0;
        } else if ((v50 & 0x7fe0000) != (v46 & 0xfffe0000)) {
            v47 = 0;
        } else {
            v47 = v49 * v48->f0x8_32 + v48->f0x0_64;
        }
    }
    v51 = v45;
    sub_141d86450(a1, local_1a0, local_1f8, v51, v47, v1, 0);
    if (v42 == 0) {
        v52 = *(uint32_u *)local_1a0;
        if (v52 == 0) {
            return 0;
        }
        v53 = (struct s_1432edf20_1 *)sub_144f3f020(*(uint32_u *)(*(uint64_u *)&local_1f8[32] + 156));
        if (v53 != NULL) {
            sub_1432edf20(v1, v53, v52);
        }
    }
    v54 = a7;
    v55 = sub_140534a00(a1, a4, local_1f8, v51, v43, local_1a0, v42, v54);
    if (v44) {
        v56 = (v55 & 0xffffffffffffff00) | 1;
    } else {
        v56 = sub_1425318f0(a1, *(uint64_u *)&local_1f8[40], local_1a0, a4, v1, a6, v54);
    }
    return v56;
}
