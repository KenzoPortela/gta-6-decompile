#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140672310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413e1ed0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/text/text_14205d410.h"
#include "americas/src/sub_story/game/script/script_143819880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143819d70.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140672310(struct s_140672310_0 *a1)
{
    uint32_t v1, v2, v3, v4, v7, v15, v16, v19, v20, v26, v27, v30, v31, v37;
    struct s_140672310_33 *v5;
    uint64_t v6, v8, v9, v10, v11, v14, v18, v21, v22, v25, v29, v32, v33, v36;
    void *v12, *v23, *v34;
    struct s_1413e1f80_0 *v13;
    struct s_140672310_35 *v17;
    struct s_1413e1f80_0 *v24;
    struct s_140672310_38 *v28;
    struct s_1413e1f80_0 *v35;
    uint8_t local_b8[12];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[104];

    v1 = a1->f0x8e4_32;
    v2 = a1->f0x96c_32;
    v3 = a1->f0x85c_32;
    if ((v1 | v2 | v3) == 0) {
        sub_143819d70((void *)a1 + 2596, 0);
        sub_143819d70((void *)a1 + 2580, 0);
        sub_143819d70((void *)a1 + 2564, 0); return;
    }
    sub_140644b10(local_a0, 2);
    if (v2 == 0) {
        sub_143819d70((void *)a1 + 2596, 0);
    } else if (a1->f0xa24_32 == 0) {
        sub_14205d410((void *)a1 + 2596);
    } else {
        v4 = a1->f0xa28_32;
        if (v4 == 0) {
            sub_14205d410((void *)a1 + 2596);
        } else {
            v5 = (struct s_140672310_33 *)sub_144f61f30(v4);
            if (v5 == NULL) {
                sub_14205d410((void *)a1 + 2596);
            } else if (v5->f0x344_8 == 7) {
                sub_14205d410((void *)a1 + 2596);
            } else {
                v6 = sub_144f61f30(a1->f0xa28_32) + 836;
                if (*(uint8_t *)v6 == 4) {
                    sub_14205d410((void *)a1 + 2596);
                } else if (*(uint8_t *)v6 == 5) {
                    sub_14205d410((void *)a1 + 2596);
                } else if (*(uint8_t *)v6 != 6) {
                    v7 = a1->f0xa30_32;
                    if (v7 != 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if ((int32_t)v7 > -1) {
                            v8 = 0;
                        } else {
                            v9 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((v7 & 0xf) << 6);
                            v8 = *(uint64_u *)(*(uint64_u *)(v9 + 5520) + ((v7 >> 4) & 0xffff) * *(uint32_u *)(v9 + 5532)) & 0xffffffffffffff;
                        }
                    } else {
                        v8 = 0;
                    }
                    *(uint64_u *)local_b8 = v8;
                    v10 = sub_141899e20(local_b8, a1->f0x96c_32, &g_14abc4310);
                    *(uint64_u *)local_b8 = v10;
                    if (a1->f0x96c_32 != 0) {
                        v11 = 0;
                        v12 = (void *)a1 + 2416;
                        do {
                            sub_1453c7f30(*(uint64_u *)local_b8, (uint32_t)v11, v12);
                            v11 = v11 + 1;
                            v12 = v12 + 4;
                        } while (v11 < a1->f0x96c_32);
                        v10 = *(uint64_u *)local_b8;
                    }
                    sub_143819d70((void *)a1 + 2596, v10);
                    v13 = (struct s_1413e1f80_0 *)sub_144f61f30(a1->f0xa28_32);
                    v14 = *(uint64_u *)local_b8;
                    v15 = a1->f0xa24_32;
                    *(uint128_u *)&local_98[80] = 0;
                    *(uint64_u *)&local_98[96] = 0;
                    sub_1413e1f80(v13, v15, local_98, v14);
                } else {
                    sub_14205d410((void *)a1 + 2596);
                }
            }
        }
    }
    if (v1 == 0) {
        sub_143819d70((void *)a1 + 2580, 0);
    } else if (a1->f0xa14_32 == 0) {
        sub_14205d410((void *)a1 + 2580);
    } else {
        v16 = a1->f0xa18_32;
        if (v16 == 0) {
            sub_14205d410((void *)a1 + 2580);
        } else {
            v17 = (struct s_140672310_35 *)sub_144f61f30(v16);
            if (v17 == NULL) {
                sub_14205d410((void *)a1 + 2580);
            } else if (v17->f0x344_8 == 7) {
                sub_14205d410((void *)a1 + 2580);
            } else {
                v18 = sub_144f61f30(a1->f0xa18_32) + 836;
                if (*(uint8_t *)v18 == 4) {
                    sub_14205d410((void *)a1 + 2580);
                } else if (*(uint8_t *)v18 == 5) {
                    sub_14205d410((void *)a1 + 2580);
                } else if (*(uint8_t *)v18 != 6) {
                    v19 = a1->f0x8e4_32;
                    *(ptr_u *)local_b8 = (void *)a1 + 2280;
                    *(uint32_u *)&local_b8[8] = v19;
                    v20 = a1->f0xa20_32;
                    if (v20 != 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if ((int32_t)v20 > -1) {
                            v21 = 0;
                        } else {
                            v22 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((v20 & 0xf) << 6);
                            v21 = *(uint64_u *)(*(uint64_u *)(v22 + 5520) + ((v20 >> 4) & 0xffff) * *(uint32_u *)(v22 + 5532)) & 0xffffffffffffff;
                        }
                    } else {
                        v21 = 0;
                    }
                    v23 = (void *)a1 + 48;
                    local_a8 = v21;
                    sub_143819880(v23, &local_a8, *(uint64_u *)(sub_144f61f30(a1->f0xa18_32) + 624), local_b8);
                    sub_143819d70((void *)a1 + 2580, local_a8);
                    v24 = (struct s_1413e1f80_0 *)sub_144f61f30(a1->f0xa18_32);
                    v25 = local_a8;
                    v26 = a1->f0xa14_32;
                    *(uint128_u *)&local_98[80] = 0;
                    *(uint64_u *)&local_98[96] = 0;
                    sub_1413e1f80(v24, v26, local_98, v25);
                } else {
                    sub_14205d410((void *)a1 + 2580);
                }
            }
        }
    }
    if (v3 == 0) {
        sub_143819d70((void *)a1 + 2564, 0);
    } else if (a1->f0xa04_32 == 0) {
        sub_14205d410((void *)a1 + 2564);
    } else {
        v27 = a1->f0xa08_32;
        if (v27 == 0) {
            sub_14205d410((void *)a1 + 2564);
        } else {
            v28 = (struct s_140672310_38 *)sub_144f61f30(v27);
            if (v28 == NULL) {
                sub_14205d410((void *)a1 + 2564);
            } else if (v28->f0x344_8 == 7) {
                sub_14205d410((void *)a1 + 2564);
            } else {
                v29 = sub_144f61f30(a1->f0xa08_32) + 836;
                if (*(uint8_t *)v29 == 4) {
                    sub_14205d410((void *)a1 + 2564);
                } else if (*(uint8_t *)v29 == 5) {
                    sub_14205d410((void *)a1 + 2564);
                } else if (*(uint8_t *)v29 != 6) {
                    v30 = a1->f0x85c_32;
                    *(ptr_u *)local_b8 = (void *)a1 + 2144;
                    *(uint32_u *)&local_b8[8] = v30;
                    v31 = a1->f0xa10_32;
                    if (v31 != 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if ((int32_t)v31 > -1) {
                            v32 = 0;
                        } else {
                            v33 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((v31 & 0xf) << 6);
                            v32 = *(uint64_u *)(*(uint64_u *)(v33 + 5520) + ((v31 >> 4) & 0xffff) * *(uint32_u *)(v33 + 5532)) & 0xffffffffffffff;
                        }
                    } else {
                        v32 = 0;
                    }
                    v34 = (void *)a1 + 48;
                    local_a8 = v32;
                    sub_143819880(v34, &local_a8, *(uint64_u *)(sub_144f61f30(a1->f0xa08_32) + 624), local_b8);
                    sub_143819d70((void *)a1 + 2564, local_a8);
                    v35 = (struct s_1413e1f80_0 *)sub_144f61f30(a1->f0xa08_32);
                    v36 = local_a8;
                    v37 = a1->f0xa04_32;
                    *(uint128_u *)&local_98[80] = 0;
                    *(uint64_u *)&local_98[96] = 0;
                    sub_1413e1f80(v35, v37, local_98, v36);
                } else {
                    sub_14205d410((void *)a1 + 2564);
                }
            }
        }
    }
    a1->f0x858_64 = 32;
    a1->f0x8e0_64 = 32;
    a1->f0x968_64 = 32;
    sub_140644920(local_a0);
    return;
}
