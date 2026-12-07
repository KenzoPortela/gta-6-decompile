#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1433cdce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/system/system_140f2a1f0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct class_1463fba30 *class_1463fba30::ctor_2(uint64_t a2, uint16_t a3)
{
    struct s_1433cdce0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463fba30_vtbl *)((void *)&g_1463fba30));
    this->f0x118_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x120_32 = 0x1ffff;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 296)))->ctor_5();
    this->f0x1b8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 448) = 0;
    this->f0x1d0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 496) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 468) = 0;
    this->f0x1e1_64 = 0;
    this->f0x200_64 = 0x1ffff;
    this->f0x208_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 528) = 0;
    this->f0x220_64 = 0;
    this->f0x228_32 = 0x1ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0x228_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    this->f0x250_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 560) = v256(0, 0, 0, 0);
    this->f0x258_16 = a3;
    this->f0x278_8 = 0;
    this->f0x270_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 608) = 0;
    this->f0x290_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 640) = 0;
    this->f0x298_64 = 0x1ffff0001ffff;
    this->f0x2a0_16 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x71;
    if ((*(uint8_t *)&g_14a95501e & 2) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955018, 0x2000000000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x2000000000000) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955098, 0x2000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

uint64_t class_1463fba30::vf4()
{
    uint32_t v1, v3, v4, v5, v14, v24, v28, v32, v33, v34, v35, v36, v37, v39, v41, v43, v44, v45, v47,
        v48, v49, v50, v51;
    struct s_1433cde80_36 *v2;
    uint64_t v6, v8, v9, v10, v11, v12, v15, v19, v20, v21, v22, v25, v30, v38;
    struct s_1433cde80_37 *v7;
    bool v13, v23;
    void *v16, *v26, *v27, *v46;
    struct s_1433cde80_33 *v17;
    struct s_1433cde80_32 *v18;
    struct s_1433cde80_34 *v29;
    struct s_1433cde80_35 *v31;
    struct s_1433cde80_38 *v40;
    uint8_t v42, v52;

    if (this->f0x118_64 == 0) {
        v1 = this->f0x228_32;
        if (v1 == 0x1ffff) {
            return 0;
        }
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            return 0;
        }
        v5 = v2->f0x30_32;
        if ((v4 & v5) != v5) {
            return 0;
        }
        v6 = v2->f0x0_64;
        if (v6 == 0) {
            return 0;
        }
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v8 = v6 + v3 * v2->f0x8_32;
        v9 = v7->f0x20_64;
        for (;;) {
            if ((uint32_t)v9 == 0x1fffe) {
                __trap("bp");
            }
            v10 = (uint64_t)(uint32_t)v9 << 2;
            v11 = (*(uint32_u *)(v7->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
            v12 = atomic_cas64((uint64_t)&v7->f0x20_64, v9, v11);
            v13 = v9 == v12;
            if (v9 != v12) {
                v9 = v13 ? v9 : v12;
            } else {
                break;
            }
        }
        v14 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
        v15 = v7->f0x28_64 + v10;
        *(uint32_u *)v15 = *(uint32_u *)v15 | v7->f0x30_32;
        v16 = (void *)v7->f0x0_64;
        if (v16 == NULL) {
            __trap("bp");
        }
        v17 = ((struct class_1463fba30 *)(((char *)(v16)) + v7->f0x8_32 * (uint32_t)v9));
        if (v7->f0x18_64 != 0) {
            sub_14004c030(v7, v17);
        }
        ((struct class_1463fba30 *)((struct class_1463fba30 *)v17))->ctor_2(v8, this->f0x258_16);
    } else {
        v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v19 = v18->f0x20_64;
        for (;;) {
            if ((uint32_t)v19 == 0x1fffe) {
                __trap("bp");
            }
            v20 = (uint64_t)(uint32_t)v19 << 2;
            v21 = (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000);
            v22 = atomic_cas64((uint64_t)&v18->f0x20_64, v19, v21);
            v23 = v19 == v22;
            if (v19 != v22) {
                v19 = v23 ? v19 : v22;
            } else {
                break;
            }
        }
        v24 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
        v25 = v18->f0x28_64 + v20;
        *(uint32_u *)v25 = *(uint32_u *)v25 | v18->f0x30_32;
        v26 = (void *)v18->f0x0_64;
        if (v26 == NULL) {
            __trap("bp");
        }
        v17 = ((struct class_1463fba30 *)(((char *)(v26)) + v18->f0x8_32 * (uint32_t)v19));
        if (v18->f0x18_64 != 0) {
            sub_14004c030(v18, v17);
        }
        v27 = (void *)this->f0x118_64;
        ((struct class_1463fba30 *)((struct class_1463fba30 *)v17))->ctor(((struct s_140321750_0 *)(VCALL(v27, 4)(v27))));
    }
    v28 = this->f0x1d0_32;
    if (v28 == 0x1ffff) {
        v29 = (struct s_1433cde80_34 *)(uint64_t)v28;
        v30 = 0;
    } else {
        v31 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v32 = v28 & 0x1ffff;
        v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
        if ((~v33 & v31->f0x30_32) != 0) {
            v29 = (struct s_1433cde80_34 *)(uint64_t)v28;
            v30 = 0;
        } else {
            v34 = v28 & 0xfffe0000;
            if ((v33 & 0x7fe0000) != v34) {
                v29 = (struct s_1433cde80_34 *)(uint64_t)v34;
                v30 = 0;
            } else {
                v30 = v32 * v31->f0x8_32 + v31->f0x0_64;
                v29 = (struct s_1433cde80_34 *)(uint64_t)v34;
            }
        }
    }
    v35 = v17->f0x1d0_32;
    if (v35 != 0x1ffff) {
        v29 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v36 = v35 & 0x1ffff;
        v37 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v36 << 2));
        if ((~v37 & v29->f0x30_32) != 0) {
            v38 = 0;
        } else if ((v37 & 0x7fe0000) != (v35 & 0xfffe0000)) {
            v38 = 0;
        } else {
            v38 = v36 * v29->f0x8_32 + v29->f0x0_64;
        }
    } else {
        v38 = 0;
    }
    if (v38 != v30) {
        if (v30 == 0) {
            v39 = 0x1ffff;
        } else {
            v40 = ((struct s_1433cde80_38 *)(*(ptr_u *)&g_14abbe8c8));
            v29 = (struct s_1433cde80_34 *)v40->f0x28_64;
            v41 = (uint32_t)((v30 - v40->f0x0_64) / v40->f0x8_32) & 0x1ffff;
            v39 = (*(uint32_u *)(((char *)((void *)v29)) + ((uint64_t)v41 << 2)) & 0xfffe0000) | v41;
        }
        v17->f0x1d0_32 = v39;
    }
    v42 = this->f0x1e8_8;
    if (v17->f0x1e8_8 != v42) {
        v17->f0x1e8_8 = v42;
    }
    v43 = this->f0x208_32;
    if (v43 == 0x1ffff) {
        v44 = 0x1ffff;
    } else {
        v29 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v45 = v43 & 0x1ffff;
        v46 = (void *)v29->f0x28_64;
        v47 = *(uint32_u *)(((char *)(v46)) + ((uint64_t)v45 << 2));
        if ((v43 ^ v47) > 0x1ffff) {
            v44 = 0x1ffff;
        } else {
            v48 = v29->f0x30_32;
            if ((v47 & v48) != v48 || v29->f0x0_64 == 0) {
                v44 = 0x1ffff;
            } else {
                v49 = v29->f0x8_32;
                v50 = v45 * v49;
                v29 = (struct s_1433cde80_34 *)(uint64_t)(v50 % v49);
                v51 = (v50 / v49) & 0x1ffff;
                v44 = (*(uint32_u *)(((char *)(v46)) + ((uint64_t)v51 << 2)) & 0xfffe0000) | v51;
            }
        }
    }
    v17->f0x208_32 = v44;
    v52 = this->f0x270_8;
    if (v17->f0x270_8 != v52) {
        v17->f0x270_8 = v52;
    }
    sub_140f2a730(((struct s_140f2a730_0 *)(v17)), ((uint64_t)v29 & 0xffffffffffffff00) | this->f0x290_8);
    return (uint64_t)v17;
}
