#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d404a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3ba0.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452da2d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/physics/physics_145454420.h"
#include "americas/src/sub_story/game/peds/peds_1459d6cd0.h"

void sub_141d404a0(struct class_146344b20 *a1)
{
    struct s_141d404a0_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    struct s_141d404a0_33 *v3;
    void *v7;
    struct s_145311de0_0 *v9;
    struct s_140da3ba0_0 *v10;
    struct s_144ffa120_0 *v11;
    uint64_t v12;

    v1 = (struct s_141d404a0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144ef6160(v1) == 0) {
        sub_141d405a0(v1); return;
    }
    v2 = a1->f0x128_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abbe940;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) <= 0x1ffff) {
            v6 = v3->f0x30_32;
            if ((v5 & v6) == v6) {
                v7 = (void *)v3->f0x0_64;
                if (v7 != NULL) {
                    if ((uint8_t)sub_1407d45a0(*(uint32_u *)(v7 + v4 * v3->f0x8_32 + 16)) != 0) {
                        return;
                    }
                }
            }
        }
    }
    v8 = v1->f0x9c_32;
    v9 = (struct s_145311de0_0 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v8) + 1616), 398);
    if (v9 == NULL) {
        sub_141d405a0(v1); return;
    }
    v10 = (struct s_140da3ba0_0 *)sub_145311dc0(v9);
    if (v10 == NULL) {
        sub_141d405a0(v1); return;
    }
    v11 = (struct s_144ffa120_0 *)sub_144f20050(v8);
    if (v11 == NULL) {
        sub_141d405a0(v1); return;
    }
    v12 = sub_144ffa120(v11, v10);
    if (v12 != 0) {
        if ((*(uint8_t *)(v12 + 92) & 1) != 0) {
            if ((uint8_t)sub_140da3ba0(v10, 0) == 0) {
                return;
            }
        } else if ((*(uint8_t *)(v12 + 525) & 0x28) == 0) {
            return;
        }
    }
    sub_141d405a0(v1); return;
}

void sub_141d405a0(struct s_141d405a0_0 *a1)
{
    uint32_t v1, v4, v8, v9, v17, v18, v20, v21, v26, v28, v33, v37;
    struct s_144f02e30_0 *v2;
    void *v3, *v22, *v23, *v30;
    struct s_141d405a0_33 *v5;
    uint8_t v6, v24, v31, v34;
    struct s_141d405a0_38 *v7;
    uint64_t v10, v13, v27, v36, v38, v39;
    struct s_1452e2b10_0 *v11;
    struct s_1452e2b10_0 *v12;
    struct s_141d405a0_32 *v14;
    struct s_141d405a0_34 *v15;
    int64_t v16;
    struct s_141d405a0_35 *v19;
    struct s_141d405a0_36 *v25;
    struct s_141d405a0_37 *v29;
    struct s_141d405a0_39 *v32;
    struct s_141d405a0_40 *v35;
    struct s_1452e2b10_0 *v40;
    uint16_t local_460;
    uint8_t local_458[30];
    uint8_t local_438[228];
    uint8_t local_318[193];
    uint16_t local_248;
    uint8_t local_240[220];
    uint8_t local_128[193];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (void *)sub_144f02e30(v2, 0);
        }
        v4 = *(uint32_u *)&g_14a94b55c;
        *(ptr_u *)local_240 = a1;
        local_248 = (uint16_t)sub_1450caf90(a1, local_240);
        *(uint64_u *)&local_240[16] = 0;
        *(uint32_u *)&local_240[24] = v4;
        *(uint8_t *)&local_240[28] = 0;
        *(uint8_t *)&local_240[29] = *(uint8_t *)&local_240[29] & 0xf0;
        if (v3 == NULL) {
            v5 = (struct s_141d405a0_33 *)sub_145454420(&local_248);
        } else {
            v5 = (struct s_141d405a0_33 *)sub_140688020(v3, a1);
        }
        sub_1407d1e30(local_438);
        if (v5 != NULL) {
            v6 = v5->f0x30_8;
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
            v8 = (uint32_t)(((uint64_t)v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v9 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
        } else {
            v9 = 0x1ffff;
        }
        *(uint32_u *)&local_438[56] = v9;
        *(uint32_u *)&local_318[16] = 0x548876d6;
        *(uint8_t *)&local_438[25] = 1;
        sub_141774370(a1, local_438, 0);
        sub_1403c9020(local_318);
        if (*(uint16_u *)&local_438[226] != 0) {
            v10 = *(uint64_u *)&local_438[216];
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        }
        v11 = *(ptr_u *)&local_240[16];
        if (v11 != NULL) {
            sub_1452e2b10(v11, *(uint16_u *)&local_240[8]);
        }
        *(uint64_u *)&local_240[16] = 0;
        v12 = *(ptr_u *)local_240;
        if (v12 == NULL) {
            return;
        }
        v13 = local_248;
    } else {
        v14 = (struct s_141d405a0_32 *)sub_1407ba8d0(v1);
        if (v14 != NULL) {
            v15 = (struct s_141d405a0_34 *)sub_1452ce390(v1);
            if (v15 == NULL) {
                return;
            }
            if ((uint8_t)sub_1450aa9b0(v15) != 0) {
                return;
            }
            if ((uint8_t)sub_1412e22d0(v15->f0x348_64) != 0) {
                return;
            }
            if ((uint64_t)v15 == sub_1439a7ac0(v14->f0x69c_32)) {
                if ((uint32_t)sub_144dc06c0(v14->f0x694_32) < 0x1d4c0) {
                    return;
                }
            }
            v16 = v15->f0x11a0_32;
            if ((float)(int64_t)(uint64_t)(uint32_t)sub_1452da2d0(v15, 0xffffffff) / (float)v16 > 1.9f) {
                return;
            }
            sub_1407d1e30(local_438);
            v17 = v14->f0x664_32;
            if (v17 == 0x1ffff) {
                v18 = 0x1ffff;
            } else {
                v19 = *(ptr_u *)&g_14abb6918;
                v20 = v17 & 0x1ffff;
                v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                if ((~v21 & v19->f0x30_32) != 0) {
                    v18 = 0x1ffff;
                } else if ((v21 & 0x7fe0000) != (v17 & 0xfffe0000)) {
                    v18 = 0x1ffff;
                } else {
                    v22 = (void *)v19->f0x0_64;
                    if (v22 == NULL) {
                        v18 = 0x1ffff;
                    } else {
                        v23 = v22 + v20 * v19->f0x8_32;
                        v24 = *(uint8_t *)(v23 + 48);
                        v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3));
                        v26 = (uint32_t)(((uint64_t)v23 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                        v18 = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
            *(uint32_u *)&local_438[56] = v18;
            *(uint32_u *)&local_318[16] = 0xb880b4e;
            *(uint8_t *)&local_438[25] = 1;
            if ((uint8_t)sub_141774370(a1, local_438, 0) != 0) {
                sub_1439a7b10(v14);
            }
            sub_1403c9020(local_318);
            if (*(uint16_u *)&local_438[226] == 0) {
                return;
            }
            v27 = *(uint64_u *)&local_438[216];
            if (v27 == 0) {
                return;
            }
            sub_144d9c130(v27);
            return;
        }
        if ((uint8_t)sub_1400825f0(a1) == 0) {
            return;
        }
        v28 = *(uint32_u *)&g_14a94b55c;
        *(ptr_u *)local_458 = a1;
        local_460 = (uint16_t)sub_1450caf90(a1, local_458);
        *(uint64_u *)&local_458[16] = 0;
        *(uint32_u *)&local_458[24] = v28;
        *(uint8_t *)&local_458[29] = *(uint8_t *)&local_458[29] & 0xf0;
        *(uint8_t *)&local_458[28] = 12;
        v29 = (struct s_141d405a0_37 *)sub_145454420(&local_460);
        if (v29 != NULL) {
            v30 = (void *)sub_1406d1370(*(uint64_u *)&g_14ab739c0);
            if (v30 != NULL) {
                sub_1459d6cd0(local_438);
                *(ptr_u *)&local_318[176] = a1;
                *(uint32_u *)&local_318[16] = 0x8e3b381e;
                *(uint8_t *)&local_318[192] = 0;
                v31 = v29->f0x30_8;
                v32 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3));
                v33 = (uint32_t)(((uint64_t)v29 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_438[56] = (((uint32_t)v31 & 0x1f) << 17) | v33 | ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) << 5) & 0xffc00000);
                *(uint8_t *)&local_438[25] = 1;
                ((struct s_1459d6cd0_0 * (*)(FD_ANYARGS))sub_1459d6cd0)(&local_248, 0);
                *(ptr_u *)&local_128[176] = v29;
                *(uint32_u *)&local_128[184] = 500;
                *(uint8_t *)&local_128[192] = 0;
                *(uint32_u *)&local_128[16] = 0xb0dec0d0;
                v34 = a1->f0x30_8;
                v35 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v34 << 3));
                v36 = v35->f0x8_32;
                v37 = (uint32_t)(((uint64_t)a1 - v35->f0x0_64) / v36) & 0x1ffff;
                *(uint32_u *)&local_240[48] = (((uint32_t)v34 & 0x1f) << 17) | v37 | ((*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v37 << 2)) << 5) & 0xffc00000);
                *(uint8_t *)&local_240[17] = 1;
                VCALL(v30, 2)(v30, local_438, v35, v36);
                VCALL(v30, 2)(v30, &local_248);
                sub_140364880(v30 + 16);
                sub_1403c9020(local_128);
                if (*(uint16_u *)&local_240[218] != 0) {
                    v38 = *(uint64_u *)&local_240[208];
                    if (v38 != 0) {
                        sub_144d9c130(v38);
                    }
                }
                sub_1403c9020(local_318);
                if (*(uint16_u *)&local_438[226] != 0) {
                    v39 = *(uint64_u *)&local_438[216];
                    if (v39 != 0) {
                        sub_144d9c130(v39);
                    }
                }
            }
        }
        v40 = *(ptr_u *)&local_458[16];
        if (v40 != NULL) {
            sub_1452e2b10(v40, *(uint16_u *)&local_458[8]);
        }
        *(uint64_u *)&local_458[16] = 0;
        v12 = *(ptr_u *)local_458;
        if (v12 == NULL) {
            return;
        }
        v13 = local_460;
    }
    sub_1452e2b10(v12, v13);
    return;
}
