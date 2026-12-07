#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140344900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/physics/physics_144889810.h"
#include "americas/src/sub_story/game/animation/animation_144889880.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/renderer/renderer_1453597b0.h"
#include "americas/src/sub_story/game/physics/physics_145f2c560.h"

uint64_t class_1466854c0::sub_140344900()
{
    struct s_140344900_32 *v1;
    uint64_t v2, v3, v5, v11, v14, v19, v28, v29, v30, v31, v32, v33, v35;
    struct s_140344900_33 *v4;
    struct s_140344900_34 *v6, *v7, *v8;
    uint32_t v9, v16, v24, v26;
    void *v10, *v23;
    struct s_140344900_35 *v12;
    uint8_t v13, v21, v27, v36, v37, v38;
    struct s_144889880_1 *v15;
    struct s_140344900_36 *v17, *v20, *v22, *v25, *v34;
    uint128_t v18;
    uint8_t local_8a0[16];
    uint64_t local_890;
    uint8_t local_888[32];
    uint8_t local_868[32];
    uint64_t local_848;
    uint8_t local_840[16];
    uint8_t local_830[2048];

    v1 = (struct s_140344900_32 *)this->f0x8_64;
    v2 = sub_1453597b0(v1, 22);
    if ((uint8_t)v2 == 0) {
        v3 = sub_1453597b0(v1, 21);
        if ((uint8_t)v3 == 0) goto L_b2;
    }
    v4 = (struct s_140344900_33 *)sub_144eae890(this->f0x110_32);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = sub_1453597b0(v1, 2);
    v3 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1450a16e0)(v4->f0x9c_32, 2)));
    if (v3 != 0) {
        v3 = ((int8_t (*)(FD_ANYARGS))sub_140abf950)(v3, 2);
        if ((uint8_t)v3 != 0) {
            v6 = ((struct s_140344900_34 *)(*(ptr_u *)&g_14ab56d68));
            v7 = (struct s_140344900_34 *)sub_1405e63c0(v6->f0x10_32, ((void *)(v6->f0x18_64)), v1->f0xa0_32);
            *(ptr_u *)&local_840[8] = local_830;
            v8 = v7 == NULL ? v6 : v7;
            *(uint64_u *)local_840 = 64;
            v9 = v8->f0x4_32;
            if (v9 != 0) {
                v10 = (void *)v8->f0x8_64;
                v11 = (uint64_t)v9 << 3;
                do {
                    if (*(uint32_u *)v10 != 0) {
                        sub_144889810(((struct s_140003fc0_0 *)(local_840)), v10);
                    }
                    v10 = ((char *)(v10)) + 8;
                    v11 = v11 - 8;
                } while (v11 != 0);
            }
            v12 = (struct s_140344900_35 *)this->f0x48_64;
            v13 = (uint8_t)v2 | (uint8_t)v5;
            v14 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | v13;
            sub_14023e330(v12->f0x93c_32, ((void *)(v12->f0x940_64)), &local_848, v12->f0x9a8_32, 1, 0, 0, 0);
            v15 = (struct s_144889880_1 *)local_848;
            v16 = v12->f0x43c_32 - 6;
            if (((v15 != NULL) | (v16 < 4)) == 0) {
                v17 = (struct s_140344900_36 *)v12->f0x90_64;
                if (v17 != NULL && v17->f0x14_32 != 0) {
                    if (v17->f0x24_32 != 0) {
                        local_890 = (uint64_t)sub_1448899d0;
                        *(uint8_t *)local_8a0 = 0;
                        *(uint8_t *)&local_8a0[1] = v13;
                        *(ptr_u *)&local_8a0[8] = local_840;
                        sub_144dd57c0(((struct s_1401850f0_32 *)(local_868)), this, 0, &local_890, 8);
                        *(ptr_u *)&local_868[24] = (void *)sub_1403b4dc0;
                        v18 = *(uint128_u *)local_868;
                        v19 = *(uint64_u *)&local_868[16];
                        *(uint64_u *)&local_888[24] = *(uint64_u *)&local_868[24];
                        *(uint64_u *)&local_888[16] = v19;
                        *(uint128_u *)local_888 = v18;
                        v20 = (struct s_140344900_36 *)v12->f0x90_64;
                        sub_140244ee0(0, v20->f0x24_32, v20->f0x28_64, ((struct s_1400c2400_33 *)(local_888)), ((uint64_t)(local_8a0)));
                        v21 = *(uint8_t *)local_8a0;
                        this->f0x563_8 = this->f0x563_8 | (v21 << 2);
                    }
                }
            } else if (!(this->f0x58_f32 > 0.0f)) {
                if (v16 <= 3) {
                    v22 = (struct s_140344900_36 *)v12->f0x90_64;
                    if (v22 != NULL) {
                        if (v22->f0x14_32 != 0) {
                            if (v22->f0x24_32 != 0) {
                                *(uint8_t *)local_8a0 = 0;
                                *(uint8_t *)&local_8a0[1] = v13;
                                *(ptr_u *)&local_8a0[8] = local_840;
                                v23 = (void *)v12->f0x98_64;
                                if (v23 == NULL) {
                                    v24 = 0;
                                } else {
                                    v24 = *(uint32_u *)v23;
                                }
                                local_890 = (uint64_t)sub_1448899d0;
                                sub_144dd57c0(((struct s_1401850f0_32 *)(local_868)), this, 0, &local_890, 8);
                                *(ptr_u *)&local_868[24] = (void *)sub_1403b4dc0;
                                if (v24 != 0) {
                                    v25 = (struct s_140344900_36 *)v12->f0x90_64;
                                    v26 = v25->f0x14_32;
                                    if (v26 == 0) {
                                        v27 = *(uint8_t *)local_8a0;
                                        goto L_b38;
                                    }
                                    v28 = v25->f0x18_64;
                                    v29 = (uint64_t)v26 << 6;
                                    for (;;) {
                                        if (*(uint32_u *)v28 == v24) {
                                            *(v256_u *)local_888 = *(v256_u *)local_868;
                                            v30 = *(uint32_u *)(v28 + 12);
                                            v31 = *(uint64_u *)(v28 + 16);
                                            v32 = (uint64_t)local_888;
                                            goto L_b30;
                                        }
                                        v33 = v29 - 64;
                                        if (v29 != 64) {
                                            v28 = v28 + 64;
                                            v29 = v33;
                                        } else {
                                            break;
                                        }
                                    }
                                    v27 = *(uint8_t *)local_8a0;
                                    goto L_b38;
                                }
                                *(v256_u *)local_888 = *(v256_u *)local_868;
                                v34 = (struct s_140344900_36 *)v12->f0x90_64;
                                v28 = 0;
                                v30 = v34->f0x24_32;
                                v31 = v34->f0x28_64;
                                v32 = (uint64_t)local_888;
                            L_b30:
                                sub_140244ee0(((void *)(v28)), v30, v31, ((struct s_1400c2400_33 *)(v32)), ((uint64_t)(local_8a0)));
                                v27 = *(uint8_t *)local_8a0;
                            L_b38:
                                this->f0x563_8 = this->f0x563_8 | (v27 << 2);
                            }
                        }
                    }
                }
            } else {
                v35 = sub_144889880(this, v15, v14, *(uint32_u *)&local_840[4], *(uint64_u *)&local_840[8], ((uint64_t)(local_888)));
                v36 = this->f0x563_8;
                this->f0x563_8 = (v36 & 0xfb) | (uint8_t)((uint8_t)v35 == 0 ? (uint32_t)(v36 & 4) : 4);
            }
            ((void (*)(FD_ANYARGS))sub_145f2c560)(local_840,   &v3);
        }
    }
L_b2:
    v37 = this->f0x563_8;
    if ((v37 & 4) != 0) {
        return (v3 & 0xffffffffffffff00) | v37;
    }
    v38 = v37 | 8;
    this->f0x563_8 = v38;
    return (v3 & 0xffffffffffffff00) | v38;
}
