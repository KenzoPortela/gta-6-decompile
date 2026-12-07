#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14236c4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/task/ai_140e4f330.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/audio/audio_14246b3c0.h"
#include "americas/src/sub_story/game/audio/audio_14246b930.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

void sub_14236c4b0(int32_t a1, struct s_14236c4b0_1 *a2)
{
    uint32_t v1, v3, v4, v17, v24, v25, v29, v36, v37;
    struct s_14236c4b0_32 *v2;
    void *v5, *v6, *v11;
    uint64_t v7, v8, v9, v12, v13, v19, v20, v21, v22, v23, v31, v32, v33, v34, v35, v38, v39;
    uint8_t v10, v18, v30;
    struct s_14236c4b0_33 *v14;
    v256_t v15, v16, v27, v28;
    struct s_14236c4b0_34 *v26;
    uint8_t local_518[88];
    uint8_t local_4c0[17];
    uint8_t local_4a8[15];
    uint8_t local_499[429];
    uint8_t local_2e8[28];
    uint8_t local_2c8[88];
    uint8_t local_270[17];
    uint8_t local_249[429];
    uint8_t local_98[28];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a2->f0x100_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = sub_1410a9b10(((struct s_1400016d0_33 *)(v6)));
    v8 = (uint32_t)v7;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_518))->ctor();
    *(ptr_u *)local_518 = (void *)&g_1466e56c0;
    *(uint32_u *)&local_2e8[24] = 0x1ffff;
    if (a1 > 154) {
        if (a1 == 155) {
            local_68 = *(uint128_t *)(((char *)((void *)a2)) + 320);
            sub_14246b3c0(((struct class_1466e56c0 *)(local_2c8)), (uint32_t)v7, &local_68, ((struct s_1400016d0_33 *)(v6)));
            v9 = (uint64_t)local_2c8;
        } else {
            if (a1 != 193) {
                v10 = 0;
                goto L_b25;
            }
            local_78 = *(uint128_t *)(((char *)((void *)a2)) + 320);
            sub_14246b930(((struct class_1466e56c0 *)(local_2c8)), (uint32_t)v7, &local_78);
            v9 = (uint64_t)local_2c8;
        }
    } else {
        if (a1 == 23) {
            v11 = ((char *)(v6)) + 156;
            v12 = sub_144f3aef0(*(uint32_u *)v11);
            if (v12 == 0) {
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_518))->dtor();
                return;
            }
            v13 = sub_1450e52e0(((void *)(v12 + 16)), 45);
            if ((uint32_t)v13 == 0) {
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_518))->dtor();
                return;
            }
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v13, 45)   > 0x3a98 || (uint32_t)a2->f0x15d_8 << 8 == 768) {
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_518))->dtor();
                return;
            }
            v14 = (struct s_14236c4b0_33 *)sub_140493a30(((struct s_1400016d0_33 *)(v6)), 0, 0);
            if (v14 != NULL) {
                if ((uint8_t)sub_142f50950(v14->f0x2a78_32) == 0) {
                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_518))->dtor();
                    return;
                }
            }
            local_48 = *(uint128_t *)(((char *)((void *)a2)) + 320);
            sub_142468810(((struct class_1466e56c0 *)(local_2c8)), (uint32_t)v7, &local_48, ((struct s_1400016d0_33 *)(v6)));
            v15 = *(v256_u *)&local_2c8[28];
            v16 = *(v256_u *)&local_2c8[56];
            v17 = *(uint32_u *)&local_2c8[24];
            *(uint128_u *)&local_518[8] = *(uint128_u *)&local_2c8[8];
            *(uint32_u *)&local_518[24] = v17;
            *(v256_u *)&local_518[28] = v15;
            *(v256_u *)&local_518[56] = v16;
            sub_14106a4a0(((struct s_140003fc0_0 *)(local_4c0)), ((struct s_1400095e0_32 *)(local_270)));
            v18 = *(uint8_t *)&local_270[16];
            if (*(uint8_t *)&local_4c0[16] == 1) {
                if (v18 == 0) {
                    v19 = *(uint64_u *)&local_499[417];
                    if (v19 == 0) {
                        v20 = (uint64_t)local_4c0;
                        goto L_b19;
                    }
                    ((fn_t)v19)((uint64_t)local_499 & 0xfffffffffffffff0);
                    v20 = (uint64_t)local_4c0;
                    goto L_b19;
                }
                v21 = *(uint64_u *)&local_499[417];
                if (v21 != 0) {
                    ((fn_t)v21)((uint64_t)local_499 & 0xfffffffffffffff0);
                }
                v22 = *(uint64_u *)&local_249[409];
                if (v22 == 0) {
                    v20 = (uint64_t)local_4a8;
                } else {
                    v20 = (uint64_t)local_499 & 0xfffffffffffffff0;
                    ((fn_t)v22)(v20, (uint64_t)local_249 & 0xfffffffffffffff0);
                }
                v23 = *(uint64_u *)&local_249[417];
                *(uint64_u *)&local_499[401] = *(uint64_u *)&local_249[401];
                *(uint64_u *)&local_499[409] = v22;
            } else {
                if (v18 == 0) {
                    v20 = (uint64_t)local_4c0;
                    goto L_b19;
                }
                v20 = *(uint64_u *)&local_249[409];
                if (v20 != 0) {
                    ((fn_t)v20)((uint64_t)local_499 & 0xfffffffffffffff0, (uint64_t)local_249 & 0xfffffffffffffff0);
                }
                v23 = *(uint64_u *)&local_249[417];
                *(uint64_u *)&local_499[401] = *(uint64_u *)&local_249[401];
                *(uint64_u *)&local_499[409] = v20;
            }
            v24 = *(uint32_u *)&local_249[425];
            *(uint64_u *)&local_499[417] = v23;
            *(uint32_u *)&local_499[425] = v24;
        L_b19:
            *(uint8_t *)&local_4c0[16] = *(uint8_t *)&local_270[16];
            sub_14106a6b0(((struct s_140003fc0_0 *)(local_2e8)), ((struct s_1400095e0_32 *)(local_98)));
            v25 = *(uint32_u *)&local_98[24];
            *(uint64_u *)&local_2e8[16] = *(uint64_u *)&local_98[16];
            *(uint32_u *)&local_2e8[24] = v25;
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2c8))->dtor();
            v26 = (struct s_14236c4b0_34 *)sub_140d01e10(*(uint32_u *)v11);
            v10 = 1;
            if (v26 == NULL) goto L_b25;
            v26->f0x5f20_8 = v26->f0x5f20_8 | 0x20;
            goto L_b25;
        }
        if (a1 != 83) {
            v10 = 0;
            goto L_b25;
        }
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 320);
        sub_1424688e0(((struct class_1466e56c0 *)(local_2c8)), (uint32_t)v7, &local_58);
        v9 = (uint64_t)local_2c8;
    }
    v27 = *(v256_u *)(v9 + 28);
    v28 = *(v256_u *)(v9 + 56);
    v29 = *(uint32_u *)(v9 + 24);
    *(uint128_u *)&local_518[8] = *(uint128_u *)(v9 + 8);
    *(uint32_u *)&local_518[24] = v29;
    *(v256_u *)&local_518[28] = v27;
    *(v256_u *)&local_518[56] = v28;
    sub_14106a4a0(((struct s_140003fc0_0 *)(local_4c0)), ((struct s_1400095e0_32 *)(local_270)));
    v30 = *(uint8_t *)&local_270[16];
    if (*(uint8_t *)&local_4c0[16] == 1) {
        if (v30 == 0) {
            v31 = *(uint64_u *)&local_499[417];
            if (v31 == 0) goto L_b24;
            ((fn_t)v31)((uint64_t)local_499 & 0xfffffffffffffff0);
            goto L_b24;
        }
        v32 = *(uint64_u *)&local_499[417];
        if (v32 != 0) {
            ((fn_t)v32)((uint64_t)local_499 & 0xfffffffffffffff0);
        }
        v33 = *(uint64_u *)&local_249[409];
        if (v33 != 0) {
            ((fn_t)v33)((uint64_t)local_499 & 0xfffffffffffffff0, (uint64_t)local_249 & 0xfffffffffffffff0);
        }
        v34 = *(uint64_u *)&local_249[417];
        *(uint64_u *)&local_499[401] = *(uint64_u *)&local_249[401];
        *(uint64_u *)&local_499[409] = v33;
    } else {
        if (v30 == 0) goto L_b24;
        v35 = *(uint64_u *)&local_249[409];
        if (v35 != 0) {
            ((fn_t)v35)((uint64_t)local_499 & 0xfffffffffffffff0, (uint64_t)local_249 & 0xfffffffffffffff0);
        }
        v34 = *(uint64_u *)&local_249[417];
        *(uint64_u *)&local_499[401] = *(uint64_u *)&local_249[401];
        *(uint64_u *)&local_499[409] = v35;
    }
    v36 = *(uint32_u *)&local_249[425];
    *(uint64_u *)&local_499[417] = v34;
    *(uint32_u *)&local_499[425] = v36;
L_b24:
    *(uint8_t *)&local_4c0[16] = *(uint8_t *)&local_270[16];
    sub_14106a6b0(((struct s_140003fc0_0 *)(local_2e8)), ((struct s_1400095e0_32 *)(v9 + 560)));
    v37 = *(uint32_u *)&local_98[24];
    *(uint64_u *)&local_2e8[16] = *(uint64_u *)&local_98[16];
    *(uint32_u *)&local_2e8[24] = v37;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v9))->dtor();
    v10 = 0;
L_b25:
    if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_518))) != 0) {
        if (v10 == 0) {
            v38 = *(uint64_u *)&g_146df5b88;
            v39 = (uint64_t)(uint32_t)v38 * 0x5cdcfaa7 + (v38 >> 32);
            *(uint64_u *)&g_146df5b88 = v39;
            *(uint32_u *)&local_518[76] = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v39 & 0x7fff), 0.09155553f, 2000.0f));
        }
        *(uint64_u *)&local_518[16] = sub_140e4f330(*(uint32_u *)(((char *)(v6)) + 156), 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        sub_140365c60(((struct s_14019a870_32 *)(local_518)));
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_518))->dtor();
    return;
}
