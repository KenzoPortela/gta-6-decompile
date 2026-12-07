#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa66f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070a30.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/script/script_14196f130.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/script/script_1429e5ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141aa66f0(void *a1)
{
    sub_141aa6700(a1); return;
}

void sub_141aa6700(void *a1)
{
    uint64_t v1, v2, v3, v7, v9, v10, v12, v13, v14, v15, v16, v17, v18, v22, v25, v26, v27, v28, v29,
        v30, v31, v34;
    uint32_t v4, v8, v11, v20, v21, v24, v32, v33;
    struct s_141aa6700_34 *v5;
    void *v6, *v19, *v35;
    bool v23;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;

    if ((uint8_t)sub_141aa6b40() == 0) {
        v1 = *(uint64_u *)&g_14abce178;
        *(uint64_u *)a1 = 0;
        if (v1 == 0) {
            v2 = *(uint64_u *)&g_14abce1e8;
            v3 = (uint64_t)a1 - v2;
            if (((v3 > 0xffffff) | ((uint64_t)a1 < v2)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            }
        }
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(uint32_u *)&g_147bc4e24;
        v5 = ((struct s_141aa6700_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        if (v4 != 0) {
            v6 = *(ptr_u *)&g_147bc4e28;
            v7 = (uint64_t)v4 << 2;
            v8 = *(uint32_u *)(*(uint64_u *)(v5->f0x1478_64 + 8) + 840);
            v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
            v10 = 0;
            do {
                v11 = *(uint32_u *)(((char *)(v6)) + v10);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if ((int32_t)v11 > -1) {
                    v12 = 0;
                } else {
                    v13 = *(uint64_u *)v9 + ((v11 & 0xf) << 6);
                    v12 = *(uint64_u *)(*(uint64_u *)(v13 + 5520) + ((v11 >> 4) & 0xffff) * *(uint32_u *)(v13 + 5532)) & 0xffffffffffffff;
                }
                v14 = *(uint64_u *)&g_14abce178;
                *(uint64_u *)a1 = v12;
                if (((v14 + 0x1fffff >= v12) & (v14 <= v12)) == 1) {
                    v15 = *(uint64_u *)&g_14abce1e8;
                    v16 = (uint64_t)a1 - v15;
                    if (((v16 > 0xffffff) | ((uint64_t)a1 < v15)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v16 >> 9)) = 1;
                        v14 = *(uint64_u *)&g_14abce178;
                        v12 = *(uint64_u *)a1;
                    }
                }
                local_48 = v12;
                if (((v14 + 0x1fffff >= v12) & (v14 <= v12)) == 1) {
                    v17 = *(uint64_u *)&g_14abce1e8;
                    v18 = (uint64_t)&local_48 - v17;
                    if (((v18 > 0xffffff) | ((uint64_t)&local_48 < v17)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v18 >> 9)) = 1;
                        v12 = local_48;
                    }
                }
                if (*(uint32_u *)((v12 == 0 ? v12 : v12 + 8) + 12) == v8) {
                    return;
                }
                v10 = v10 + 4;
            } while (v7 != v10);
        }
        v19 = ((char *)((void *)v5)) + 5240;
        v20 = *(uint32_u *)&g_147bc4e50 + 1;
        *(uint32_u *)&g_147bc4e50 = v20;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v21 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v19 + 8) + 840);
        sub_1402a5ca0(local_58, ((struct s_1400bd5f0_0 *)(&g_147bc4e58)));
        v22 = *(uint64_u *)local_58;
        v23 = v22 == 0;
        if (v23) {
            v24 = 0xffffffff;
        } else {
            v24 = (uint32_t)sub_145171ec0(v22);
        }
        ((struct class_146308360 *)((struct class_146308360 *)(v22 + 8)))->ctor(v20, v21);
        v25 = *(uint64_u *)&g_14abce178;
        *(uint64_u *)a1 = v22;
        if (((v25 + 0x1fffff >= v22) & (v25 <= v22)) == 1) {
            v26 = *(uint64_u *)&g_14abce1e8;
            v27 = (uint64_t)a1 - v26;
            if (((v27 > 0xffffff) | ((uint64_t)a1 < v26)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v27 >> 9)) = 1;
            }
        }
        if (!v23) {
            sub_145171ef0(v24);
        }
        v28 = *(uint64_u *)a1;
        v29 = *(uint64_u *)&g_14abce178;
        local_50 = v28;
        if (((v29 + 0x1fffff >= v28) & (v29 <= v28)) == 1) {
            v30 = *(uint64_u *)&g_14abce1e8;
            v31 = (uint64_t)&local_50 - v30;
            if (((v31 > 0xffffff) | ((uint64_t)&local_50 < v30)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v31 >> 9)) = 1;
                v28 = local_50;
            }
        }
        sub_14196f390(local_58, v28);
        v32 = *(uint32_u *)&g_147bc4e24;
        if (v32 == *(uint32_u *)&g_147bc4e20) {
            v33 = v32 >> 1;
            ((void (*)(FD_ANYARGS))sub_141aa6d90)((v32 > 1 ? v33 : 1) + v32, (uint8_t)v33);
            v34 = *(uint32_u *)&g_147bc4e24;
        } else {
            v34 = v32;
        }
        v35 = *(ptr_u *)&g_147bc4e28;
        *(uint32_u *)&g_147bc4e24 = v34 + 1;
        if (v35 != NULL) {
            *(uint32_u *)(((char *)(v35)) + ((uint64_t)(uint32_t)v34 << 2)) = *(uint32_u *)local_58;
            *(uint32_u *)local_58 = 0;
        }
        sub_14131d9d0(local_58);
    }
    return;
}

struct class_146308360 *class_146308360::ctor(uint32_t a2, uint32_t a3)
{
    this->vt = ((struct class_146308360_vtbl *)((void *)&g_146308360));
    this->f0x8_32 = a2;
    this->f0xc_32 = a3;
    return this;
}

int32_t sub_141aa6b40(void)
{
    uint64_t rsi;
    uint32_t v1, v3, v4, v10, v14, v15, v17, v19;
    struct s_141aa6b40_32 *v2;
    uint64_t v5, v6, v8, v13, v16, v20, v21;
    void *v7, *v9, *v11;
    struct s_1412879e0_0 *v12;
    struct s_141aa6b40_33 *v18;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint64_u *)&g_147bc4e60 != 0) {
        return v1;
    }
    sub_144f61f00(local_48);
    v2 = (struct s_141aa6b40_32 *)sub_144f61f30(*(uint32_u *)local_48);
    v3 = v2->f0x248_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = v2->f0x250_64;
        v6 = v4 & 0x959ecda6;
        v7 = (void *)(v5 + (v6 << 4));
        v8 = *(uint64_u *)v7;
        if (v8 != 0 && v8 != 0x58793134959ecda6) {
            v9 = (void *)(v5 + 16);
            do {
                v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v4;
                v7 = (void *)(v5 + (v6 << 4));
                v8 = *(uint64_u *)v7;
            } while (v8 != 0x58793134959ecda6 && v8 != 0);
        }
        if (v8 != 0) {
            v10 = ((uint64_t)v7 - v5) >> 4;
            for (;;) {
                if (v3 == v10) break;
                v11 = (void *)(v5 + ((uint64_t)v10 << 4));
                if (*(uint64_u *)v11 == 0) goto continue_141aa6c0a;
                if (v10 == v3) break;
                v12 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v11)) + 8)));
                goto L_b15;
            continue_141aa6c0a:
                v10 = v10 + 1;
            }
        }
    }
    v12 = (struct s_1412879e0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v2->f0x270_64)), 0x58793134959ecda6);
L_b15:
    if (v12 == NULL) {
        v1 = 0;
    } else {
        *(uint64_u *)local_48 = 0;
        sub_140070a30(&local_38, local_48, 16, 0);
        v13 = local_38 | 0x8000000000000000;
        v14 = *(uint32_u *)&g_147bc5da0;
        *(ptr_u *)local_48 = v12;
        sub_141a682b0(((struct s_143e0a1a0_0 *)(&g_147bc4e58)), 0x58793134959ecda6, 0xe4c68667, local_48, 1, 16, 8, v13, v14);
        v15 = *(uint32_u *)&g_147bc4e74;
        *(uint8_t *)&g_147bc4ec4 = *(uint8_t *)&g_147bc4ec4 | 0x80;
        *(uint32_u *)&g_147bc5da0 = v15;
        v16 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147bc4e58)), ((struct s_1407c6060_32 *)(v12)), 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 49;
        v17 = (uint32_t)sub_1412879e0(v12, 0x8cecd385, &local_40, local_48);
        if (((v17 == -1) | ((uint32_t)v16 == -1)) == 0) {
            v18 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_48));
            v19 = v17 + (uint32_t)v16;
            v20 = v18->f0x18_32;
            local_40 = 49;
            v21 = sub_14165d4b0(((uint64_t)(sub_1429e5ca0)), v18->f0x0_32, &local_40, v20, 1, 1, 20, ((uint64_t)(&g_147bc4e58)), v19);
            sub_140a10490(((void *)(*(uint64_u *)&g_147bc4eb0)), v19, (uint64_t)(uint32_t)v21 | 0xff00080000);
        }
    }
    return v1;
}

void sub_141aa6d90(uint32_t a1)
{
    uint64_t v1, v4, v5, v8;
    uint32_t v2;
    void *v3, *v6, *v7;

    v1 = sub_144d9c140(4, (uint64_t)a1 << 2);
    v2 = *(uint32_u *)&g_147bc4e24;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_147bc4e28;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = ((char *)(v3)) + v5;
                *(uint32_u *)v6 = *(uint32_u *)v7;
                *(uint32_u *)v7 = 0;
            }
            v5 = v5 + 4;
        } while (v4 != v5);
        do {
            sub_14131d9d0(v3);
            v3 = ((char *)(v3)) + 4;
            v4 = v4 - 4;
        } while (v4 != 0);
    }
    v8 = *(uint64_u *)&g_147bc4e28;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint64_u *)&g_147bc4e28 = v1;
    *(uint32_u *)&g_147bc4e20 = a1;
    return;
}
