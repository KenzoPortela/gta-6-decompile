#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14221aae0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/system/system_141cff1c0.h"
#include "americas/src/sub_story/game/system/system_141e1ced0.h"
#include "americas/src/sub_story/game/system/system_142219970.h"
#include "americas/src/sub_story/game/audio/audio_1451e1790.h"

void sub_14221aae0(void)
{
    uint64_t rbx;
    uint64_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v27, v28, v29;
    v256_t v2, v3;
    struct s_14221aae0_32 *v26;
    struct s_14221aae0_33 *v30;
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[40];
    uint64_t local_30;

    local_30 = rbx;
    if (*(uint8_t *)&g_1471bfa08 != 0) {
        return;
    }
    v1 = *(uint64_u *)&g_1471bfa00;
    *(uint8_t *)&g_1471bfa08 = 1;
    if (v1 == 0) {
        return;
    }
    v2 = *(v256_u *)&g_14aad45d8;
    v3 = *(v256_u *)&g_14aad45b8;
    *(uint64_u *)&local_58[32] = *(uint64_u *)&g_14aad45f8;
    *(v256_u *)local_58 = v2;
    *(v256_u *)local_78 = v3;
    v4 = (uint64_t)local_78;
    v5 = 8;
    v6 = (uint64_t)&local_78[8];
    do {
        v7 = (uint64_t)local_98 + v5;
        v8 = v7 + 32;
        v9 = *(uint64_u *)v8;
        if (v9 >= *(uint64_u *)local_78) {
            v10 = *(uint64_u *)(v7 + 24);
            v11 = v6;
            v12 = v8;
            while (v9 < v10) {
                *(uint64_u *)v11 = v10;
                v12 = v11 - 8;
                v10 = *(uint64_u *)(v11 - 16);
                v11 = v12;
            }
        } else {
            sub_140301860(local_78, v8, v4 + 16);
            v12 = (uint64_t)local_78;
        }
        *(uint64_u *)v12 = v9;
        v4 = v8;
        v5 = v5 + 8;
        v6 = v6 + 8;
    } while (v5 != 72);
    v13 = *(uint64_u *)&local_78[8];
    if (*(uint64_u *)local_78 == v13) {
        v14 = (uint64_t)local_78;
        v15 = 16;
    } else {
        v16 = *(uint64_u *)&local_78[16];
        if (v13 == v16) {
            v14 = (uint64_t)&local_78[8];
            v15 = 24;
        } else {
            v17 = *(uint64_u *)&local_78[24];
            if (v16 == v17) {
                v14 = (uint64_t)&local_78[16];
                v15 = 32;
            } else {
                v18 = *(uint64_u *)local_58;
                if (v17 == v18) {
                    v14 = (uint64_t)&local_78[24];
                    v15 = 40;
                } else {
                    v19 = *(uint64_u *)&local_58[8];
                    if (v18 == v19) {
                        v14 = (uint64_t)local_58;
                        v15 = 48;
                    } else {
                        v20 = *(uint64_u *)&local_58[16];
                        if (v19 == v20) {
                            v14 = (uint64_t)&local_58[8];
                            v15 = 56;
                        } else {
                            v21 = *(uint64_u *)&local_58[24];
                            if (v20 != v21) {
                                if (v21 != *(uint64_u *)&local_58[32]) {
                                    v22 = (uint64_t)&local_30;
                                    goto L_b30;
                                }
                                v23 = (uint64_t)&local_58[24];
                                v22 = v23 + 8;
                                goto L_b30;
                            }
                            v14 = (uint64_t)&local_58[16];
                            v15 = 64;
                        }
                    }
                }
            }
        }
    }
    v24 = *(uint64_u *)v14;
    do {
        v25 = *(uint64_u *)(local_98 + v15 + 32);
        if (v24 != v25) {
            v14 = v14 + 8;
            *(uint64_u *)v14 = v25;
        }
        v24 = v25;
        v15 = v15 + 8;
    } while (v15 != 72);
    v22 = v14 + 8;
L_b30:
    *(uint64_u *)&g_14aad45b0 = 0;
    v26 = (struct s_14221aae0_32 *)sub_141cff1c0();
    if ((uint8_t)sub_1451e1790(v26) != 0) {
        sub_142219970(v26);
    }
    VCALL(v26, 8)(v26, 0);
    if (v22 != (uint64_t)local_78) {
        v27 = (int64_t)(v22 - (uint64_t)local_78) >> 3;
        v28 = v27 + (v27 == 0);
        v29 = 0;
        do {
            v30 = *(ptr_u *)(local_98 + (v29 << 3) + 32);
            if ((uint8_t)sub_1451e1790(v30) != 0) {
                sub_142219970(v30);
            }
            VCALL(v30, 8)(v30, 0);
            v29 = v29 + 1;
        } while (v28 != v29);
    }
    *(uint64_u *)&g_14aad45f8 = 0;
    *(v256_u *)&g_14aad45d8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aad45b8 = v256(0, 0, 0, 0);
    return;
}
