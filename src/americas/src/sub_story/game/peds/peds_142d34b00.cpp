#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d34b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/peds/peds_140a5c860.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/peds/peds_142d34aa0.h"
#include "americas/src/sub_story/game/peds/peds_142d35050.h"
#include "americas/src/sub_story/game/peds/peds_1446eb8f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1463744f0::vf11(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3)
{
    struct s_142d34b00_33 *v1;
    struct s_142d34b00_34 *v2;
    uint64_t v3, v6, v16, v17, v18, v19, v22, v26, v28, v40, v41;
    struct s_142d34b00_35 *v4;
    uint32_t v5, v8, v9, v10, v21, v25, v29, v30, v33, v36, v38, v39, v43;
    struct s_142d34b00_36 *v7;
    void *v11, *v12, *v14, *v23, *v24;
    struct s_142d34b00_37 *v13;
    struct s_142d34b00_42 *v15;
    bool v20;
    struct s_142d34b00_44 *v27;
    uint8_t v31;
    struct s_142d34b00_43 *v32;
    int32_t v34;
    struct s_142d34b00_39 *v35;
    struct s_142d34b00_40 *v37;
    struct s_142d34b00_41 *v42;
    uint128_t v44, v45;
    uint8_t local_250[24];
    uint8_t local_238[312];

    v1 = (struct s_142d34b00_33 *)sub_142d35050(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142d34b00_34 *)sub_144da10f0(a2->f0x9c_32);
    if (v2 == NULL) {
        v3 = __clobbered_r9;
    } else {
        v4 = (struct s_142d34b00_35 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 157);
        if (v4 == NULL) {
            v3 = __clobbered_r9;
        } else {
            v5 = v4->f0x140_32;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) {
                v3 = __clobbered_r9;
            } else {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                if (v7 == NULL) {
                    v3 = __clobbered_r9;
                } else {
                    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                    v9 = (v8 >> 17) & 0x3ff;
                    if (v9 != v5 >> 22) {
                        v3 = v9;
                    } else {
                        v10 = v7->f0x30_32;
                        if ((v8 & v10) != v10) {
                            v3 = v9;
                        } else {
                            v11 = (void *)v7->f0x0_64;
                            if (v11 != NULL && (v12 = ((void *)((uint64_t)v11 + (uint32_t)v6 * v7->f0x8_32)), ((*(uint8_t *)(((char *)(v12)) + 48) == 2) & (v1 == v12)) != 0)) {
                                return 0;
                            }
                            v3 = v9;
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_140de63c0(((void *)(a3->f0x0_64)), a3->f0x8_32, 0xd641cfdd, (v3 & 0xffffffffffffff00) | this->f0x29_8) != 0) {
        v13 = (struct s_142d34b00_37 *)sub_144dd7540(a2->f0x9c_32);
        if (v13 != NULL) {
            if ((v13->f0x10_8 & 0x20) == 0) {
                v14 = NULL;
            } else {
                v14 = (void *)v13->f0x898_64;
            }
            if (((v14 == v1) | (v14 == NULL)) == 0) {
                v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v16 = v15->f0x20_64;
                for (;;) {
                    if ((uint32_t)v16 == 0x1fffe) break;
                    v17 = (uint64_t)(uint32_t)v16 << 2;
                    v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
                    v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
                    v20 = v16 == v19;
                    if (v16 == v19) {
                        v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
                        v22 = v15->f0x28_64 + v17;
                        *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
                        v23 = (void *)v15->f0x0_64;
                        if (v23 == NULL) break;
                        v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
                        if (v15->f0x18_64 != 0) {
                            sub_14004c030(v15, v24);
                        }
                        ((struct class_146665bd0 *)((struct class_146665bd0 *)v24))->ctor(v1, 0, 0xffffffff, 0xffffffff);
                        return (uint64_t)v24;
                    }
                    v16 = v20 ? v16 : v19;
                }
                __trap("bp");
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
    v25 = *(uint32_u *)&local_238[64];
    v26 = (uint64_t)v25 & 0x1ffff;
    if (v26 != 0x1ffff) {
        v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
        if (v27 == NULL) {
            v28 = 0;
        } else {
            v29 = v27->f0x30_32;
            v30 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
            v28 = (((v25 >> 22) ^ ((v30 >> 17) & 0x3ff)) | ((v30 & v29) ^ v29)) == 0 ? v27->f0x8_32 * (uint32_t)v26 + v27->f0x0_64 : 0;
        }
    } else {
        v28 = 0;
    }
    if (v28 != (uint64_t)v1) {
        v31 = v1->f0x30_8;
        v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3))));
        v33 = (uint32_t)(((uint64_t)v1 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_238[64] = (((uint32_t)v31 & 0x1f) << 17) | ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) << 5) & 0xffc00000) | v33;
    }
    v34 = *(uint32_u *)&local_238[184];
    if (v34 >= 0) {
        *(uint32_u *)&local_238[184] = (uint32_t)v34 | 0x80000000;
    }
    v35 = (struct s_142d34b00_39 *)sub_145226dc0(a2->f0x9c_32);
    if (v35 != NULL) {
        v36 = v35->f0x664_32;
        if (v36 != 0x1ffff) {
            v37 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v38 = v36 & 0x1ffff;
            v39 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2));
            if ((~v39 & v37->f0x30_32) == 0) {
                if ((v39 & 0x7fe0000) == (v36 & 0xfffe0000)) {
                    v40 = v37->f0x0_64;
                    if (v40 != 0) {
                        v41 = v38 * v37->f0x8_32;
                        v42 = (struct s_142d34b00_41 *)sub_145453850(a2);
                        if (v42 != NULL) {
                            if ((uint8_t)sub_140a5c950(((void *)(v42->f0x20_64)), v42->f0x28_16, ((void *)(v40 + v41))) != 0) {
                                if (*(uint32_u *)&local_238[112] == 5) {
                                    v43 = 0x8000;
                                    goto L_b35;
                                }
                                *(uint32_u *)&local_238[112] = 5;
                                v43 = 0x8000;
                                goto L_b35;
                            }
                        }
                    }
                }
            }
        }
    }
    if (*(uint32_u *)&local_238[112] != 9) {
        *(uint32_u *)&local_238[112] = 9;
    }
    if (*(uint32_u *)&local_238[136] == 0) {
        v43 = 0;
    } else {
        *(uint32_u *)&local_238[136] = 0;
        v43 = 0;
    }
L_b35:
    *(uint32_u *)local_250 = 4;
    *(uint32_u *)&local_250[4] = v43;
    v44 = *(uint64_u *)&local_238[200];
    *(uint128_u *)&local_250[8] = 0;
    if ((((uint128_t)*(uint64_u *)&local_250[16] ^ v44) | (*(uint128_u *)local_250 ^ *(uint128_u *)&local_238[184])) != 0) {
        v45 = *(uint128_u *)local_250;
        *(uint64_u *)&local_238[200] = *(uint64_u *)&local_250[16];
        *(uint128_u *)&local_238[184] = v45;
    }
    *(uint32_u *)&local_238[308] = 0x40000000;
    v24 = (void *)sub_141bab940(((struct s_1417731a0_1 *)(local_238)));
    return (uint64_t)v24;
}
