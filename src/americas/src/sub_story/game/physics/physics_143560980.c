#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143560980.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/physics/physics_143560250.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"

void sub_143560980(struct s_143560980_0 *a1, struct s_143560980_1 *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    struct s_143560980_36 *v1;
    uint32_t v2, v3, v43;
    struct s_143560980_32 *v4;
    uint16_t v5, v9, v12, v15, v19, v22, v25, v28, v40, v46;
    struct s_143560980_33 *v6, *v8, *v29, *v31, *v34;
    uint64_t v7, v10, v11, v13, v14, v16, v17, v18, v20, v21, v23, v24, v26, v27, v32, v38, v39, v41,
        v42, v44, v45;
    uint8_t v30, v36, v37;
    void *v33;
    struct s_143560980_35 *v35;

    v1 = (struct s_143560980_36 *)a5;
    v2 = a6;
    v3 = a2->f0x4_32;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_143560980_32 *)a1->f0x0_64;
    v5 = v4->f0xc_16;
    if (v5 != 0) {
        v6 = (struct s_143560980_33 *)a1->f0x8_64;
        v7 = (uint32_t)v5 >> 2;
        sub_144d9dcb0(v6, v5, sub_144e51990(v6, v5, a2->f0x8_64, ((uint64_t)v3 << 7) + ((uint64_t)v3 << 3), 136, 0));
        *(uint16_u *)((void *)v6 + (v7 << 1) + 0x6200) = 0;
    }
    v8 = (struct s_143560980_33 *)a1->f0x8_64;
    v9 = v4->f0x2c_16;
    if (v9 != 0) {
        v10 = *(uint64_u *)a1->f0x10_64;
        v11 = (uint64_t)v8 + ((uint64_t)((uint32_t)v9 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v11 != v10) {
            *(uint64_u *)v11 = v10;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)16 << ((uint8_t)v9 & 3));
            v8 = (struct s_143560980_33 *)a1->f0x8_64;
        }
    }
    v12 = v4->f0x30_16;
    if (v12 != 0) {
        v13 = *(uint64_u *)a1->f0x18_64;
        v14 = (uint64_t)v8 + ((uint64_t)((uint32_t)v12 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v14 != v13) {
            *(uint64_u *)v14 = v13;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)16 << ((uint8_t)v12 & 3));
            v8 = (struct s_143560980_33 *)a1->f0x8_64;
        }
    }
    v15 = v4->f0x10_16;
    if (v15 != 0) {
        v16 = (uint32_t)v15 >> 2;
        v17 = *(uint64_u *)(*(uint64_u *)&g_148d41ee8 + 40);
        v18 = (uint64_t)v8 + (v16 << 3) + 64;
        if (*(uint64_u *)v18 != v17) {
            *(uint64_u *)v18 = v17;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v8, v15, 0);
            *(uint16_u *)((void *)v8 + (v16 << 1) + 0x6200) = 0;
            v8 = (struct s_143560980_33 *)a1->f0x8_64;
        }
    }
    v19 = v4->f0x34_16;
    if (v19 != 0) {
        v20 = *(uint64_u *)a1->f0x20_64;
        v21 = (uint64_t)v8 + ((uint64_t)((uint32_t)v19 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v21 != v20) {
            *(uint64_u *)v21 = v20;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)16 << ((uint8_t)v19 & 3));
            v8 = (struct s_143560980_33 *)a1->f0x8_64;
        }
    }
    v22 = v4->f0x36_16;
    if (v22 != 0) {
        v23 = *(uint64_u *)a1->f0x28_64;
        v24 = (uint64_t)v8 + ((uint64_t)((uint32_t)v22 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v24 != v23) {
            *(uint64_u *)v24 = v23;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)16 << ((uint8_t)v22 & 3));
            v8 = (struct s_143560980_33 *)a1->f0x8_64;
        }
    }
    v25 = v4->f0x38_16;
    if (v25 != 0) {
        v26 = *(uint64_u *)a1->f0x30_64;
        v27 = (uint64_t)v8 + ((uint64_t)((uint32_t)v25 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v27 != v26) {
            *(uint64_u *)v27 = v26;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)16 << ((uint8_t)v25 & 3));
        }
    }
    sub_142494a40(*(uint64_u *)(g_148769f10 + ((uint64_t)v2 << 3)));
    sub_1454793f0(v4->f0x0_64, a1->f0x8_64, v4->f0x8_8, a4);
    v28 = *(uint16_u *)&g_148769d22;
    v29 = (struct s_143560980_33 *)a1->f0x8_64;
    if (v29->f0x1236e_16 != v28) {
        v29->f0x1236e_16 = v28;
        v29->f0x12520_64 = ((uint32_t)(v29->f0x123ee_16 != v28) << 20) | (v29->f0x12520_64 & 0xffffffffffefffff);
    }
    v30 = *(uint8_t *)a3;
    if (v29->f0x1236c_8 != v30) {
        v29->f0x1236c_8 = v30;
        v29->f0x12520_64 = ((uint32_t)(v29->f0x123ec_8 != v30) << 19) | (v29->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (v29->f0x12320_64 != 0) {
        v29->f0x12320_64 = 0;
        v29->f0x12522_8 = v29->f0x12522_8 | 0x80;
    }
    if (v29->f0x12530_32 == 0) {
        v31 = v29;
    } else {
        *(v256_t *)((void *)v29 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v29 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v29 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v29 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v29 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v29 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v29 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v29 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v29 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v29 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v29 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v29 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v29 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v29 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v29 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v29 + 0x12618) = v256(0, 0, 0, 0);
        v29->f0x12523_8 = v29->f0x12523_8 | 0x20;
        v31 = (struct s_143560980_33 *)a1->f0x8_64;
    }
    v29->f0x12530_32 = 0;
    v32 = v1->f0x0_64;
    if (v31->f0x12638_64 != v32) {
        v31->f0x12638_64 = v32;
        v31->f0x12523_8 = v31->f0x12523_8 | 1;
    }
    if (v31->f0x1237d_8 != 4) {
        v31->f0x1237d_8 = 4;
        v31->f0x12520_64 = ((uint32_t)(v31->f0x123fd_8 != 4) << 18) | (v31->f0x12520_64 & 0xfffffffffffbffff);
    }
    sub_14248ce00(v31, v1->f0x8_32, a2->f0x4_32, 0, 0);
    if ((*(uint32_u *)v31->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v31) != 0) {
            v33 = (void *)v31->f0x12198_64;
            while ((*(uint32_u *)v33 & 0xe000000) != 0x2000000) {
                sub_140037a50(v33, 0, 1);
            }
            sub_140056cb0(v31, __noarg, __noarg);
        }
    }
    v34 = (struct s_143560980_33 *)a1->f0x8_64;
    v35 = (struct s_143560980_35 *)v34->f0x12748_64;
    if (v35 == NULL) {
        v34->f0x12748_64 = 0;
        return;
    }
    v36 = v35->f0xa_8;
    if ((v36 & 0xf) == 0) {
        v34->f0x12748_64 = 0;
        return;
    }
    if ((v36 & 1) != 0) {
        v37 = v34->f0x12750_8;
        if (v34->f0x1236c_8 != v37) {
            v34->f0x1236c_8 = v37;
            v38 = v34->f0x12520_64;
            if (v34->f0x123ec_8 == v37) {
                v39 = v38 & 0xfffffffffff7ffff;
            } else {
                v39 = v38 | 0x80000;
            }
            v34->f0x12520_64 = v39;
        }
    }
    if ((v36 & 2) != 0) {
        v40 = v34->f0x12752_16;
        if (v34->f0x1236e_16 != v40) {
            v34->f0x1236e_16 = v40;
            v41 = v34->f0x12520_64;
            if (v34->f0x123ee_16 == v40) {
                v42 = v41 & 0xffffffffffefffff;
            } else {
                v42 = v41 | 0x100000;
            }
            v34->f0x12520_64 = v42;
        }
    }
    if ((v36 & 8) != 0) {
        v43 = v34->f0x12758_32;
        if (v34->f0x12368_32 != v43) {
            v34->f0x12368_32 = v43;
            v44 = v34->f0x12520_64;
            if (v34->f0x123e8_32 == v43) {
                v45 = v44 & 0xfffffffffdffffff;
            } else {
                v45 = v44 | 0x2000000;
            }
            v34->f0x12520_64 = v45;
        }
    }
    if ((v36 & 4) != 0) {
        v46 = v34->f0x12754_16;
        if (v34->f0x12378_16 != v46) {
            v34->f0x12378_16 = v46;
            v34->f0x12522_8 = v34->f0x12522_8 | 0x20;
        }
    }
    v34->f0x12748_64 = 0;
    return;
}
