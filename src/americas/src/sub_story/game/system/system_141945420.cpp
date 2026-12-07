#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141945420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/network/network_1412132c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/renderer/renderer_141829d30.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/task/ai_1449b2f90.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_1451a38f0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"

void *sub_141945420(struct s_141945420_0 *a1, void *a2, uint32_t a3, float a4, uint64_t a5)
{
    struct s_141945420_32 *v1;
    uint32_t v2, v11, v21, v27, v39, v48, v51;
    uint8_t v3;
    struct s_141945420_33 *v4;
    struct s_141945420_34 *v5;
    uint64_t v6, v7, v8, v9, v12, v16, v17, v18, v19, v22, v23, v24, v25, v28, v30, v31, v34, v35, v36,
        v37, v40, v43, v44, v45, v46, v49, v52;
    bool v10, v20, v26, v32, v38, v47;
    void *v13, *v14, *v29, *v41, *v50, *v53;
    struct s_141945420_35 *v15;
    struct s_141945420_37 *v33;
    struct s_141945420_36 *v42;
    uint8_t local_1b8[305];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(uint32_u *)&local_1b8[40] = 0;
    *(v256_u *)&local_1b8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1b8 = (void *)&g_146714218;
    *(uint128_t *)&local_1b8[48] = 0;
    *(uint32_u *)&local_1b8[64] = 0x104083;
    *(uint128_u *)&local_1b8[72] = 0;
    *(uint32_u *)&local_1b8[88] = 0;
    *(uint64_u *)&local_1b8[92] = 0xbf800000;
    *(uint8_t *)&local_1b8[100] = 0;
    *(v256_u *)&local_1b8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1b8[168] = 0;
    *(uint8_t *)&local_1b8[184] = 0;
    *(uint128_t *)&local_1b8[192] = 0;
    *(uint32_u *)&local_1b8[208] = 0;
    *(uint64_u *)&local_1b8[212] = 0x42700000;
    *(uint8_t *)&local_1b8[220] = 0;
    *(uint128_t *)&local_1b8[224] = 0;
    *(uint32_u *)&local_1b8[244] = 0;
    *(v256_u *)&local_1b8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1b8[92] = 0x40800000;
    *(uint32_u *)&local_1b8[212] = 0x42700000;
    *(uint32_u *)&local_1b8[240] = 0x1ffff;
    local_78 = 0;
    local_68 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_68, &local_78) == 0) {
        *(uint32_u *)&local_1b8[244] = 0;
    }
    v1 = (struct s_141945420_32 *)a5;
    *(uint128_t *)&local_1b8[272] = 0;
    *(uint128_t *)&local_1b8[128] = 0;
    sub_14126a770(((struct s_140fdecc0_1 *)(local_1b8)), 0);
    if (a2 != NULL) {
        local_58 = *(uint128_t *)a2;
        sub_1452fe1a0(local_1b8, &local_58);
    }
    *(uint32_u *)&local_1b8[64] = a3;
    *(uint32_u *)&local_1b8[92] = v1->f0x9c_32;
    *(float_u *)&local_1b8[212] = a4;
    v2 = a1->f0x9c_32;
    v3 = a1->f0xfa_8;
    v4 = (struct s_141945420_33 *)sub_144dd1230(v2);
    if (((v4 == NULL) | ((uint8_t)sub_1451a38f0(v2) ^ 1)) == 0) {
        if ((v4->f0x10_8 & 1) != 0) {
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v6 = v5->f0x20_64;
            for (;;) {
                if ((uint32_t)v6 == 0x1fffe) {
                    __trap("bp");
                }
                v7 = (uint64_t)(uint32_t)v6 << 2;
                v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
                v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
                v10 = v6 == v9;
                if (v6 != v9) {
                    v6 = v10 ? v6 : v9;
                } else {
                    break;
                }
            }
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) {
                __trap("bp");
            }
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_1466b0ca0 *)((struct class_1466b0ca0 *)v14))->ctor(((struct s_140fdecc0_1 *)(local_1b8)), 0, 5, 0xbf800000);
            return v14;
        }
    }
    if (v3 > 11) {
        return NULL;
    }
    switch ((uint64_t)v3) {
    case 0: case 2: case 3: case 7: case 8:
        v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v16 = v15->f0x20_64;
        for (;;) {
            if ((uint32_t)v16 == 0x1fffe) {
                __trap("bp");
            }
            v17 = (uint32_t)v16;
            v18 = (*(uint32_u *)(v15->f0x28_64 + (v17 << 2)) & 0x1ffff) | (v16 & 0xffffffff00000000);
            v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
            v20 = v16 == v19;
            if (v16 != v19) {
                v16 = v20 ? v16 : v19;
            } else {
                v21 = v17;
                break;
            }
        }
        break;
    case 1:
        v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v22 = v15->f0x20_64;
        if (!((a3 >> 24) & 1)) {
            for (;;) {
                if ((uint32_t)v22 == 0x1fffe) {
                    __trap("bp");
                }
                v23 = (uint64_t)(uint32_t)v22 << 2;
                v24 = (*(uint32_u *)(v15->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
                v25 = atomic_cas64((uint64_t)&v15->f0x20_64, v22, v24);
                v26 = v22 == v25;
                if (v22 != v25) {
                    v22 = v26 ? v22 : v25;
                } else {
                    break;
                }
            }
            v27 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
            v28 = v15->f0x28_64 + v23;
            *(uint32_u *)v28 = *(uint32_u *)v28 | v15->f0x30_32;
            v29 = (void *)v15->f0x0_64;
            if (v29 == NULL) {
                __trap("bp");
            }
            v14 = ((char *)(v29)) + v15->f0x8_32 * (uint32_t)v22;
            if (v15->f0x18_64 != 0) {
                sub_14004c030(v15, v14);
            }
            ((struct class_1466ab240 *)((struct class_1466ab240 *)v14))->ctor(((struct s_140fdecc0_1 *)(local_1b8)), 0, 0.0);
            return v14;
        }
        for (;;) {
            if ((uint32_t)v22 == 0x1fffe) {
                __trap("bp");
            }
            v17 = (uint32_t)v22;
            v30 = (*(uint32_u *)(v15->f0x28_64 + (v17 << 2)) & 0x1ffff) | (v22 & 0xffffffff00000000);
            v31 = atomic_cas64((uint64_t)&v15->f0x20_64, v22, v30);
            v32 = v22 == v31;
            v22 = v32 ? v22 : v31;
            if (v32) {
                v21 = v17;
                break;
            }
        }
        break;
    case 4:
        return NULL;
    case 5: case 6:
        v33 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v34 = v33->f0x20_64;
        for (;;) {
            if ((uint32_t)v34 == 0x1fffe) {
                __trap("bp");
            }
            v35 = (uint64_t)(uint32_t)v34 << 2;
            v36 = (*(uint32_u *)(v33->f0x28_64 + v35) & 0x1ffff) | (v34 & 0xffffffff00000000);
            v37 = atomic_cas64((uint64_t)&v33->f0x20_64, v34, v36);
            v38 = v34 == v37;
            if (v34 != v37) {
                v34 = v38 ? v34 : v37;
            } else {
                break;
            }
        }
        v39 = atomic_add32((uint64_t)&v33->f0x10_32, 1);
        v40 = v33->f0x28_64 + v35;
        *(uint32_u *)v40 = *(uint32_u *)v40 | v33->f0x30_32;
        v41 = (void *)v33->f0x0_64;
        if (v41 == NULL) {
            __trap("bp");
        }
        v14 = ((char *)(v41)) + v33->f0x8_32 * (uint32_t)v34;
        if (v33->f0x18_64 != 0) {
            sub_14004c030(v33, v14);
        }
        ((struct class_1466aadb0 *)((struct class_1466aadb0 *)v14))->ctor(((struct s_140fdecc0_1 *)(local_1b8)), 0, -1.0f, 0xbf800000);
        return v14;
    case 9: case 10: case 11:
        v42 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v43 = v42->f0x20_64;
        for (;;) {
            if ((uint32_t)v43 == 0x1fffe) {
                __trap("bp");
            }
            v44 = (uint64_t)(uint32_t)v43 << 2;
            v45 = (*(uint32_u *)(v42->f0x28_64 + v44) & 0x1ffff) | (v43 & 0xffffffff00000000);
            v46 = atomic_cas64((uint64_t)&v42->f0x20_64, v43, v45);
            v47 = v43 == v46;
            if (v43 != v46) {
                v43 = v47 ? v43 : v46;
            } else {
                break;
            }
        }
        v48 = atomic_add32((uint64_t)&v42->f0x10_32, 1);
        v49 = v42->f0x28_64 + v44;
        *(uint32_u *)v49 = *(uint32_u *)v49 | v42->f0x30_32;
        v50 = (void *)v42->f0x0_64;
        if (v50 == NULL) {
            __trap("bp");
        }
        v14 = ((char *)(v50)) + v42->f0x8_32 * (uint32_t)v43;
        if (v42->f0x18_64 != 0) {
            sub_14004c030(v42, v14);
        }
        ((struct class_1466af610 *)((struct class_1466af610 *)v14))->ctor(((struct s_140fdecc0_1 *)(local_1b8)), 0x801d);
        return v14;
    default:
        __unreachable();
    }
    v51 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
    v52 = v15->f0x28_64 + (v17 << 2);
    *(uint32_u *)v52 = *(uint32_u *)v52 | v15->f0x30_32;
    v53 = (void *)v15->f0x0_64;
    if (v53 == NULL) {
        __trap("bp");
    }
    v14 = ((char *)(v53)) + v15->f0x8_32 * v21;
    if (v15->f0x18_64 != 0) {
        sub_14004c030(v15, v14);
    }
    ((struct class_1466beb80 *)((struct class_1466beb80 *)v14))->ctor(((struct s_140fdecc0_1 *)(local_1b8)), v1);
    return v14;
}
