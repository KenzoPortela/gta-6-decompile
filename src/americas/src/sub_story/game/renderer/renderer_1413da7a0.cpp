#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413da7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14082eeb0.h"
#include "americas/src/sub_story/game/control/control_1409edf70.h"
#include "americas/src/sub_story/game/task/ai_140ac44d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

uint64_t class_1466652d0::vf87()
{
    uint32_t v1, v4, v6, v8, v10, v11, v17;
    struct s_1413da7a0_33 *v2;
    struct s_1413da7a0_34 *v3;
    uint64_t v5, v7, v13;
    int32_t v9, v14;
    struct s_1413da7a0_35 *v12;
    void *v15, *v18;
    struct s_1450cb0e0_0 *v16;

    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_1413da7a0_33 *)sub_144da10f0(v1);
    v3 = (struct s_1413da7a0_34 *)sub_144dd7540(v1);
    ((struct class_14666b780 *)((struct class_14666b780 *)this))->vf87();
    v4 = this->f0x1bc_32;
    v5 = this->vf133();
    if (v3 == NULL) {
        v6 = 0;
        v7 = v5;
    } else {
        v7 = sub_144e2e1d0(v3->f0x4e0_32);
        if ((uint8_t)v7 != 0) {
            v6 = 0x10000;
        } else {
            v7 = sub_144e2e1d0(v3->f0x4e4_32);
            v6 = (uint32_t)(uint8_t)v7 << 16;
        }
    }
    if ((this->f0xc1_8 & 0x40) == 0) {
        return v7;
    }
    v8 = this->f0xd0_32;
    v9 = v2->f0x3d4_32;
    v10 = ((uint32_t)((int32_t)(v8 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v8 << 18) >> 17) & 0xfffff000) | ((int32_t)(v8 << 21) >> 5));
    v11 = (uint8_t)v5 | ((v4 >> 2) & 0x100) | v6 | ((uint32_t)((v8 & 0x1fc0000) == 0x100000) << 24);
    if (v9 >= 1) {
        v12 = ((struct s_14082eeb0_36 *)(((char *)((void *)v2)) + 984));
        v13 = v9;
        do {
            if ((v12->f0x0_32 ^ v10) > 255) goto continue_1413da8bc;
            v14 = v12->f0x4_32;
            if (((uint32_t)v14 & 0x7fffffff) != 0x4b9809a6) goto continue_1413da8bc;
            if (v14 >= 0) {
                if (v12->f0x8_32 != v11) {
                    v15 = ((char *)((void *)v12)) + 8;
                    v7 = v10;
                    *(uint32_u *)v15 = v11;
                } else {
                    v7 = v10;
                }
                return v7;
            }
            v16 = (struct s_1450cb0e0_0 *)v12->f0x8_64;
            if (__builtin_expect(!!(v16 == NULL), 0)) {
                v7 = 0x4b9809a6;
            } else {
                sub_1450cb0e0(v16, ((char *)((void *)v12)) + 8);
                v7 = v12->f0x4_32 & 0x7fffffff;
            }
            v12->f0x8_64 = 0;
            v12->f0x4_32 = v7;
            v15 = ((char *)((void *)v12)) + 8;
            *(uint32_u *)v15 = v11;
            return v7;
        continue_1413da8bc:
            v12 = ((struct s_14082eeb0_36 *)(((char *)((void *)v12)) + 16));
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    if ((uint32_t)v9 == v2->f0x3d0_32) {
        v7 = v10;
    } else {
        v17 = v10 | 0xff;
        v2->f0x3d4_32 = v9 + 1;
        v18 = ((char *)((void *)v2)) + ((uint64_t)(uint32_t)v9 << 4);
        *(uint32_u *)(((char *)(v18)) + 984) = v17;
        *(uint32_u *)(((char *)(v18)) + 988) = 0x4b9809a6;
        v15 = ((char *)(v18)) + 992;
        if (*(uint32_u *)v15 == v11) {
            v7 = v17;
        } else {
            v7 = v17;
            *(uint32_u *)v15 = v11;
        }
    }
    return v7;
}

uint64_t class_1466652d0::vf133()
{
    uint64_t rax;
    int32_t v1, v2, v4, v8;
    uint64_t v3, v5, v9, v10;
    struct s_1413da960_32 *v6;
    uint32_t v7;
    uint8_t local_108[264];

    v1 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v1 >= 19) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    if (v1 != 5) {
        return 0;
    }
    v2 = this->f0x68_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = (int64_t)v2 + 1;
    v4 = 0;
    do {
        v5 = *(uint64_u *)(((char *)((void *)this)) + (v3 << 3) + 16);
        if (v5 != 0) {
            *(uint64_u *)(local_108 + ((int64_t)v4 << 3)) = v5;
            v4 = v4 + 1;
        }
        v3 = v3 - 1;
    } while (v3 > 1);
    if (v4 == 0) {
        return 0;
    }
    for (;;) {
        v6 = ((struct s_1413da960_32 *)(*(ptr_u *)(local_108 + ((int64_t)v4 << 3) - 8)));
        v7 = v6->f0xd0_32 & 0x7ff;
        if (v7 == 160) break;
        v8 = v6->f0x68_32;
        v4 = v4 - 1;
        if (v8 < 1) goto continue_b17;
        v9 = (int64_t)v8 + 1;
        do {
            v10 = *(uint64_u *)(((char *)((void *)v6)) + (v9 << 3) + 16);
            if (v10 != 0) {
                *(uint64_u *)(local_108 + ((int64_t)v4 << 3)) = v10;
                v4 = v4 + 1;
            }
            v9 = v9 - 1;
        } while (v9 > 1);
    continue_b17:
        if (v4 == 0) {
            return 0;
        }
    }
    return VCALL(v6, 132)(v6, 2047, v7);
}

uint64_t class_14666b780::vf87()
{
    struct s_1413daa20_33 *v1;
    uint32_t v2, v5, v11, v15, v17, v19, v20, v23;
    uint64_t v3, v7, v16, v25;
    uint32_t v4, v8, v22, v26;
    struct s_1413daa20_34 *v6;
    void *v9, *v12, *v13, *v14, *v21, *v27, *v29;
    struct s_1450cb0e0_0 *v10;
    struct s_1413daa20_35 *v18;
    struct s_1413daa20_36 *v24;
    struct s_1450cb0e0_0 *v28;

    v1 = (struct s_1413daa20_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    if ((this->f0xc1_8 & 0x40) != 0) {
        v2 = this->f0xd0_32;
        v4 = v1->f0x3d4_32;
        v3 = ((uint64_t)this->f0x188_32 << 32) | this->f0x1a0_32;
        v5 = ((uint32_t)((int32_t)(v2 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v2 << 18) >> 17) & 0xfffff000) | ((int32_t)(v2 << 21) >> 5));
        if (v4 >= 1) {
            v6 = ((struct s_1413daa20_34 *)(((char *)((void *)v1)) + 984));
            v7 = v4;
            do {
                if ((v6->f0x0_32 ^ v5) >= 256) goto continue_1413daabb;
                v8 = v6->f0x4_32;
                if (((uint32_t)v8 & 0x7fffffff) != 0x2e8f0f05) goto continue_1413daabb;
                if (v8 >= 0) {
                    if (v6->f0x8_64 == v3) goto L_b8;
                    v9 = ((char *)((void *)v6)) + 8;
                    *(uint64_u *)v9 = v3;
                    goto L_b8;
                }
                v10 = (struct s_1450cb0e0_0 *)v6->f0x8_64;
                if (v10 == NULL) {
                    v11 = 0x2e8f0f05;
                } else {
                    sub_1450cb0e0(v10, ((char *)((void *)v6)) + 8);
                    v11 = v6->f0x4_32 & 0x7fffffff;
                }
                v6->f0x8_64 = 0;
                v6->f0x4_32 = v11;
                v12 = ((char *)((void *)v6)) + 8;
                *(uint64_u *)v12 = v3;
                goto L_b8;
            continue_1413daabb:
                v6 = ((struct s_1413daa20_34 *)(((char *)((void *)v6)) + 16));
                v7 = v7 - 1;
            } while (v7 != 0);
        }
        if ((uint32_t)v4 != v1->f0x3d0_32) {
            v1->f0x3d4_32 = v4 + 1;
            v13 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v4 << 4);
            *(uint32_u *)(((char *)(v13)) + 984) = v5 | 0xff;
            *(uint32_u *)(((char *)(v13)) + 988) = 0x2e8f0f05;
            v14 = ((char *)(v13)) + 992;
            if (*(uint64_u *)v14 != v3) {
                *(uint64_u *)v14 = v3;
            }
        }
    }
L_b8:
    v15 = this->f0x140_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 == 0x1ffff) {
        v17 = 0x1ffff;
    } else {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
        if (v18 == NULL) {
            v17 = 0x1ffff;
        } else {
            v19 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
            if (((v19 >> 17) & 0x3ff) != v15 >> 22 || (v20 = v18->f0x30_32, (v19 & v20) != v20)) {
                v17 = 0x1ffff;
            } else {
                v21 = (void *)v18->f0x0_64;
                if (v21 == NULL) {
                    v17 = 0x1ffff;
                } else {
                    v17 = *(uint32_u *)(((char *)(v21)) + (uint32_t)v16 * v18->f0x8_32 + 156);
                }
            }
        }
    }
    if (__builtin_expect(!!((this->f0xc1_8 & 0x40) == 0), 1)) {
        return (uint64_t)v1;
    }
    v22 = v1->f0x3d4_32;
    v23 = (int32_t)(this->f0xd0_32 << 21) >> 5;
    if (v22 >= 1) {
        v24 = ((struct s_14082eeb0_36 *)(((char *)((void *)v1)) + 984));
        v25 = (uint32_t)v22;
        do {
            if ((v24->f0x0_32 ^ v23) >= 256) goto continue_1413daba7;
            v26 = v24->f0x4_32;
            if (((uint32_t)v26 & 0x7fffffff) != 0x4210d548) goto continue_1413daba7;
            if (v26 >= 0) {
                if (v24->f0x8_32 != v17) {
                    v27 = ((char *)((void *)v24)) + 8;
                    *(uint32_u *)v27 = v17;
                }
                return (uint64_t)v1;
            }
            v28 = (struct s_1450cb0e0_0 *)v24->f0x8_64;
            if (v28 == NULL) {
                v1 = (struct s_1413daa20_33 *)0x4210d548;
            } else {
                sub_1450cb0e0(v28, ((char *)((void *)v24)) + 8);
                v1 = (struct s_1413daa20_33 *)(uint64_t)(v24->f0x4_32 & 0x7fffffff);
            }
            v24->f0x8_64 = 0;
            v24->f0x4_32 = (uint32_t)(uint64_t)v1;
            v27 = ((char *)((void *)v24)) + 8;
            *(uint32_u *)v27 = v17;
            return (uint64_t)v1;
        continue_1413daba7:
            v24 = ((struct s_14082eeb0_36 *)(((char *)((void *)v24)) + 16));
            v25 = v25 - 1;
        } while (v25 != 0);
    }
    if ((uint32_t)v22 != v1->f0x3d0_32) {
        v1->f0x3d4_32 = v22 + 1;
        v29 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v22 << 4);
        *(uint32_u *)(((char *)(v29)) + 984) = v23 | 0xff;
        *(uint32_u *)(((char *)(v29)) + 988) = 0x4210d548;
        v27 = ((char *)(v29)) + 992;
        if (*(uint32_u *)v27 != v17) {
            *(uint32_u *)v27 = v17;
        }
    }
    return (uint64_t)v1;
}
