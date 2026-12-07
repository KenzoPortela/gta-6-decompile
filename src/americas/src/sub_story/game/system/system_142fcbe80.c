#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142fcbe80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/audio/audio_14043fba0.h"
#include "americas/src/sub_story/game/physics/physics_1407710a0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_14115bb90.h"
#include "americas/src/sub_story/game/camera/camera_142bd2790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"

uint64_t sub_142fcbe80(struct s_142fcbe80_0 *a1, struct s_140846be0_1 *a2, uint32_t a3)
{
    void *v1, *v7, *v20, *v29;
    struct s_142fcbe80_32 *v2;
    struct s_142fcbe80_33 *v3;
    uint64_t v4, v5, v6, v17, v18, v21, v22, v27, v30, v31;
    uint8_t v8, v9, v10, v11, v12, v13, v14, v23;
    struct s_142fcbe80_34 *v15;
    struct s_140846be0_0 *v16;
    uint16_t v19, v28;
    uint32_t v24, v25, v26;
    uint8_t local_7d[21];
    uint8_t local_68[16];
    uint8_t local_58[20];

    v1 = (void *)sub_144d9fa40(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(ptr_u *)&g_14ab7f650;
    v3 = (struct s_142fcbe80_33 *)sub_1400ff260(v2->f0x208_64, v2->f0x210_16, a3);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = sub_145146ef0(v1, 0x6b1d95a2, 1, 1);
    if (v4 != 0) {
        return v4;
    }
    v5 = sub_145146ef0(v1, 0x90e79db2, 1, 1);
    if (v5 != 0) {
        return v5;
    }
    v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v7 = v1 + v6;
    v8 = *(uint8_t *)(v7 + 24);
    if (v8 != 30) {
        v9 = v8;
    } else {
        v10 = *(uint8_t *)(v7 + 25);
        if (v10 != 30) {
            v9 = v10;
        } else {
            v11 = *(uint8_t *)(v7 + 26);
            if (v11 != 30) {
                v9 = v11;
            } else {
                v12 = *(uint8_t *)(v7 + 27);
                if (v12 != 30) {
                    v9 = v12;
                } else {
                    v13 = *(uint8_t *)(v7 + 28);
                    if (v13 != 30) {
                        v9 = v13;
                    } else {
                        v14 = *(uint8_t *)(v7 + 29);
                        if (v14 == 30) {
                            return v6;
                        }
                        v9 = v14;
                    }
                }
            }
        }
    }
    v15 = *(ptr_u *)(v1 + ((uint64_t)v9 << 3) + 160);
    if (v15 == NULL) {
        return (uint64_t)v15;
    }
    v16 = (struct s_140846be0_0 *)v15->f0xd8_64;
    if (v16 == NULL) {
        return (uint64_t)v15;
    }
    if (v3->f0x18_16 != 0) {
        *(uint32_u *)&local_7d[1] = 0;
        *(ptr_u *)&local_7d[13] = a2;
        *(ptr_u *)&local_7d[5] = v16;
        v17 = 0;
        do {
            *(ptr_u *)&local_68[8] = local_58;
            *(uint64_u *)local_68 = 3;
            *(uint32_u *)&local_58[16] = 0;
            v18 = v3->f0x10_64 + (v17 << 4);
            v19 = *(uint16_u *)(v18 + 8);
            if (v19 != 0) {
                v20 = *(ptr_u *)v18;
                v21 = (uint32_t)v19 << 2;
                v22 = 0;
                v23 = 1;
                do {
                    v24 = *(uint32_u *)(v20 + v22);
                    if ((v23 & 1) != 0 && (v24 == 0x3ded7a4f || v24 == 0xb886f000)) {
                        v23 = 0;
                    }
                    sub_14115bb90(local_68, v24);
                    v22 = v22 + 4;
                } while (v21 != v22);
                a2 = *(ptr_u *)&local_7d[13];
                v16 = *(ptr_u *)&local_7d[5];
                if ((v23 & 1) == 0) goto L_b26;
            }
            v25 = *(uint32_u *)&local_7d[1];
            if (v25 != 0) {
                v26 = v25;
            } else {
                sub_144f97b70(v1, local_7d);
                v26 = 2 - (uint32_t)(*(uint8_t *)local_7d == 0);
            }
            *(uint32_u *)&local_7d[1] = v26;
            sub_14115bb90(local_68, *(uint32_u *)(g_1465c345c + ((uint64_t)v26 << 2)));
        L_b26:
            if (*(uint32_u *)&local_68[4] != 0) {
                sub_140846be0(v16, a2, local_68, 0, 0, 0);
            }
            *(uint32_u *)&local_68[4] = 0;
            v27 = *(uint64_u *)&local_68[8];
            if (((v27 == 0) | ((uint64_t)local_58 == v27)) == 0) {
                sub_144d9c130(v27);
            }
            v15 = (struct s_142fcbe80_34 *)(uint64_t)v3->f0x18_16;
            v17 = v17 + 1;
        } while (v17 < (uint64_t)v15);
    }
    v28 = v3->f0x28_16;
    if (v28 == 0) {
        v1 = (void *)v15;
    } else {
        v29 = (void *)v3->f0x20_64;
        v30 = (uint32_t)v28 << 2;
        v31 = 0;
        do {
            v1 = (void *)sub_142bd2790(v16, a2, *(uint32_u *)(v29 + v31));
            v31 = v31 + 4;
        } while (v30 != v31);
    }
    return (uint64_t)v1;
}
