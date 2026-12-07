#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434e5630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109b1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/task/ai_1434e6630.h"
#include "americas/src/sub_story/game/task/ai_1434e6be0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1456cbf50.h"
#include "americas/src/sub_story/game/network/network_1456cc0c0.h"

void sub_1434e5630(struct class_146412c90 *a1)
{
    struct s_1434e5630_32 *v1;
    uint32_t v2, v7, v8, v9, v12, v13, v14, v16, v17;
    struct s_1434e5630_33 *v3;
    uint64_t v4, v6, v18;
    struct s_1434e5630_36 *v5;
    uint8_t v10;
    struct s_1434e5630_35 *v11;
    struct s_1434e5630_34 *v15;
    struct s_14109b1e0_0 *v19;
    uint32_t local_24c;
    uint8_t local_248[16];
    uint8_t local_238[192];
    uint8_t local_158[21];
    uint8_t local_140[64];

    if (a1->f0x5a0_64 == 0) {
        return;
    }
    v1 = (struct s_1434e5630_32 *)a1->f0x10_64;
    ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
    v2 = *(uint32_u *)&local_238[64];
    v3 = (struct s_1434e5630_33 *)a1->f0x5a0_64;
    v4 = (uint64_t)v2 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (((v2 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
        }
    } else {
        v6 = 0;
    }
    if (v6 != (uint64_t)v3) {
        if (v3 == NULL) {
            v9 = 0x1ffff;
        } else {
            v10 = v3->f0x30_8;
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v12 = (uint32_t)(((uint64_t)v3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_238[64] = v9;
    }
    if (*(uint32_u *)&local_238[112] != 0) {
        *(uint32_u *)&local_238[112] = 0;
    }
    v13 = *(uint32_u *)&local_238[184];
    if (!((v13 >> 21) & 1)) {
        *(uint32_u *)&local_238[184] = v13 | 0x200000;
    }
    v14 = *(uint32_u *)&local_238[188];
    if (((uint8_t)v14 & 1) == 0) {
        *(uint32_u *)&local_238[188] = v14 | 1;
    }
    *(uint32_u *)&local_140[60] = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 1688)), v1, local_248, 0, 0);
    if (sub_144f200a0(a1->f0x608_32) != 0) {
        v15 = (struct s_1434e5630_34 *)sub_144edcb00(((char *)((void *)a1)) + 1472);
        if ((uint8_t)sub_1451ab600(v15, ((struct s_1401013c0_1 *)(local_158)), 1.1920929e-7f) == 0) {
            *(uint64_u *)&local_158[13] = v15->f0xd_64;
            *(uint128_t *)local_158 = *(uint128_t *)v15;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(((char *)((void *)v15)) + 24)));
            *(uint64_u *)&local_140[24] = v15->f0x30_64;
        }
        v16 = *(uint32_u *)&local_238[184];
        if (!((v16 >> 18) & 1)) {
            *(uint32_u *)&local_238[184] = v16 | 0x40000;
        }
    }
    if (*(uint8_t *)&g_14a95181c == 1) {
        local_24c = 0xffffffff;
        sub_1438584b0(v1, ((struct s_1400016d0_33 *)(a1->f0x5a0_64)), local_248, 0, ((uint64_t)(&local_24c)), 0, 0, 1, 0, 0, 0);
        v17 = local_24c;
        if (*(uint32_u *)&local_238[160] != v17) {
            *(uint32_u *)&local_238[160] = v17;
        }
        if (v17 == -1) {
            v18 = sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v18 != 0) {
                v19 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(v18)));
                sub_14109b1c0(v19, 65, 0, *(uint32_u *)&g_1487656c8, 5);
            }
        }
    }
    sub_1434e6be0(a1);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_238))))), 0);
    return;
}

void sub_1434e5900(struct class_146412c90 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    struct s_1434e5900_32 *v6;
    uint8_t local_27f9;
    uint8_t local_27f8[10216];

    __chkstk();
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x708_8 & 8) != 0) {
        sub_1456cbf50(a1);
    }
    if (a1->f0x68_32 == 0) {
        v1 = 28;
        sub_1405bef60(a1, v1);
    } else {
        if (a1->f0x20_64 == 0) {
            v2 = 28;
        } else {
            if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
                sub_1405b7db0(((struct s_1405b7c30_0 *)(local_27f8)));
                sub_1405b8100(((struct class_1463ca1c0 *)(a1)), ((struct s_1405b7c30_0 *)(local_27f8)));
                v3 = sub_1405be620(a1, ((struct s_1405be620_1 *)(local_27f8)));
                v4 = (uint32_t)v3;
                if (*(uint8_t *)(*(uint64_u *)&g_149c3a908 + (v4 << 4) + 12) == 0) {
                    sub_1434e6630(a1, (uint32_t)v3);
                    sub_1405bef60(a1, v4);
                    sub_1405b7c30(((struct s_1405b7c30_0 *)(local_27f8)));
                    sub_144ecf9b0();
                    return;
                }
                if ((uint8_t)sub_144f8be40(*(uint32_u *)(a1->f0x10_64 + 156), 0, 0) == 0) {
                    v5 = (uint32_t)sub_1405bd2a0(a1, ((struct s_144edb800_0 *)(local_27f8)));
                    if (*(uint8_t *)(*(uint64_u *)&g_149c3a908 + (v5 << 4) + 12) == 0) {
                        sub_1405bef60(a1, v5);
                        sub_1405b7c30(((struct s_1405b7c30_0 *)(local_27f8)));
                        sub_144ecf9b0();
                        return;
                    }
                    local_27f9 = 0;
                    if ((uint8_t)sub_1405b71d0(a1, &local_27f9) == 0) {
                        if (local_27f9 != 1) {
                            sub_1405bd590(a1);
                        } else {
                            v6 = (struct s_1434e5900_32 *)a1->f0x10_64;
                            if (*(uint8_t *)(sub_1405b83f0(v6->f0x9c_32, a1->f0x738_32) + 28) == 1) {
                                sub_1456cc0c0(v6, ((struct s_140aefc80_33 *)(a1->f0x18_64)));
                                ((struct class_146412c90 *)(a1))->vf132(12);
                                sub_1405b7c30(((struct s_1405b7c30_0 *)(local_27f8)));
                                sub_144ecf9b0();
                                return;
                            }
                            sub_1405bd590(a1);
                        }
                    } else {
                        sub_1405bfb60(a1);
                        sub_1405bd590(a1);
                    }
                } else {
                    sub_1405bd590(a1);
                }
                sub_1405b7c30(((struct s_1405b7c30_0 *)(local_27f8)));
                sub_144ecf9b0();
                return;
            }
            if ((uint32_t)sub_1405c0440(a1) != 3) {
                sub_1405bfb60(a1);
                sub_144ecf9b0();
                return;
            }
            v2 = 15;
        }
        sub_1405bef60(a1, v2);
    }
    sub_144ecf9b0();
    return;
}

void sub_1434e5aa0(struct class_146412c90 *a1)
{
    struct s_1434e5aa0_32 *v1;
    uint32_t v2, v7, v8, v9, v12, v13, v14, v15, v17, v18;
    struct s_1434e5aa0_33 *v3;
    uint64_t v4, v6, v19;
    struct s_1434e5aa0_36 *v5;
    uint8_t v10;
    struct s_1434e5aa0_35 *v11;
    struct s_1434e5aa0_34 *v16;
    struct s_14109b1e0_0 *v20;
    uint32_t local_24c;
    uint8_t local_248[16];
    uint8_t local_238[200];
    uint8_t local_158[21];
    uint8_t local_140[64];

    if (a1->f0x5a0_64 == 0) {
        return;
    }
    v1 = (struct s_1434e5aa0_32 *)a1->f0x10_64;
    ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
    v2 = *(uint32_u *)&local_238[64];
    v3 = (struct s_1434e5aa0_33 *)a1->f0x5a0_64;
    v4 = (uint64_t)v2 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (((v2 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
        }
    } else {
        v6 = 0;
    }
    if (v6 != (uint64_t)v3) {
        if (v3 == NULL) {
            v9 = 0x1ffff;
        } else {
            v10 = v3->f0x30_8;
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v12 = (uint32_t)(((uint64_t)v3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_238[64] = v9;
    }
    if (*(uint32_u *)&local_238[112] != 0) {
        *(uint32_u *)&local_238[112] = 0;
    }
    v13 = *(uint32_u *)&local_238[184];
    if (!((v13 >> 24) & 1)) {
        *(uint32_u *)&local_238[184] = v13 | 0x1000000;
    }
    v14 = *(uint32_u *)&local_238[188];
    if (((uint8_t)v14 & 2) == 0) {
        *(uint32_u *)&local_238[188] = v14 | 2;
    }
    v15 = *(uint32_u *)&local_238[196];
    if (!((v15 >> 21) & 1)) {
        *(uint32_u *)&local_238[196] = v15 | 0x200000;
    }
    *(uint32_u *)&local_140[60] = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 1688)), v1, local_248, 0, 0);
    if (sub_144f200a0(a1->f0x608_32) != 0) {
        v16 = (struct s_1434e5aa0_34 *)sub_144edcb00(((char *)((void *)a1)) + 1472);
        if ((uint8_t)sub_1451ab600(v16, ((struct s_1401013c0_1 *)(local_158)), 1.1920929e-7f) == 0) {
            *(uint64_u *)&local_158[13] = v16->f0xd_64;
            *(uint128_t *)local_158 = *(uint128_t *)v16;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(((char *)((void *)v16)) + 24)));
            *(uint64_u *)&local_140[24] = v16->f0x30_64;
        }
        v17 = *(uint32_u *)&local_238[184];
        if (!((v17 >> 18) & 1)) {
            *(uint32_u *)&local_238[184] = v17 | 0x40000;
        }
    }
    if (*(uint8_t *)&g_14a95181c == 1) {
        local_24c = 0xffffffff;
        sub_1438584b0(v1, ((struct s_1400016d0_33 *)(a1->f0x5a0_64)), local_248, 1, ((uint64_t)(&local_24c)), 0, 1, 1, 0, 0, 0);
        v18 = local_24c;
        if (*(uint32_u *)&local_238[160] != v18) {
            *(uint32_u *)&local_238[160] = v18;
        }
        if (v18 == -1) {
            v19 = sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v19 != 0) {
                v20 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(v19)));
                sub_14109b1c0(v20, 65, 0, *(uint32_u *)&g_1487656c8, 5);
            }
        }
    }
    if (*(uint32_u *)&local_238[160] != -1) {
        if (*(uint32_u *)&local_238[112] != 7) {
            *(uint32_u *)&local_238[112] = 7;
        }
    }
    sub_1434e6be0(a1);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_238))))), 0);
    return;
}
