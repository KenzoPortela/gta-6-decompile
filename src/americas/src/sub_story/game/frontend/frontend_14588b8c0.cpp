#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588b8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ba40.h"
#include "americas/src/sub_story/game/network/network_1417fafe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141961000.h"
#include "americas/src/sub_story/game/renderer/renderer_1419612a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419612b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141961940.h"
#include "americas/src/sub_story/game/frontend/frontend_141b97540.h"
#include "americas/src/sub_story/game/frontend/frontend_141b975d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b97610.h"
#include "americas/src/sub_story/game/frontend/frontend_141fb0c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285bae0.h"
#include "americas/src/sub_story/game/peds/peds_143016de0.h"
#include "americas/src/sub_story/game/peds/peds_1430204f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/stats/stats_145aab8f0.h"

void sub_14588b8c0(uint64_t a1, struct s_14588b8e0_0 *a2)
{
    if (*(uint8_t *)((a1 & 0xfffffffffffffff0) + 48) != 3) {
        return;
    }
    sub_14588b8e0(a2); return;
}

void sub_14588b8e0(struct s_14588b8e0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    struct s_14588b9c0_0 *v2;
    struct s_14588b8e0_32 *v3;
    struct s_14588b8e0_33 *v7;
    void *v10, *v11;
    uint8_t v12;

    v1 = a1->f0xd00_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_14588b9c0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0xd04_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    if (v2 == NULL) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return;
    }
    v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
    v12 = a1->f0xd0c_8;
    if (__builtin_expect(!!((v12 & 1) != 0), 1)) {
        sub_14588b9c0(v2, ((struct s_1400016d0_33 *)(v11)), a1->f0xd08_32); return;
    }
    if ((v12 & 2) != 0) {
        sub_145aab8f0(v2, ((struct s_1400016d0_33 *)(v11)), (v12 & 4) >> 2, 0); return;
    }
    return;
}

void sub_14588b9c0(struct s_14588b9c0_0 *a1, struct s_14588b9c0_1 *a2, uint32_t a3)
{
    uint64_t v1, v8, v10, v11, v14, v17, v18, v19;
    uint8_t v2, v3, v5, v7, v20;
    uint32_t v4, v13;
    struct s_14588b9c0_33 *v6;
    void *v9;
    float v12;
    struct s_14588b9c0_34 *v15;
    struct s_14588b9c0_35 *v16;
    struct s_1450cb0e0_0 *v21;
    uint128_t local_208;
    uint64_t local_1e8;
    uint8_t local_e8[73];
    uint8_t local_90[56];

    v1 = sub_145049640(a1->f0x9c_32) + 19;
    if ((*(uint8_t *)v1 & 0x20) != 0) {
        return;
    }
    ((struct class_146281cb0 *)((struct class_146281cb0 *)&local_1e8))->ctor_2(a2, a1, a3);
    sub_14588bdc0(((struct class_146281cb0 *)(&local_1e8)));
    sub_140dbdf50(((struct s_140185da0_0 *)(local_90)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_1e8)), ((struct s_140057960_0 *)(local_90)));
    *(uint8_t *)v1 = *(uint8_t *)v1 | 0x20;
    if (a2->f0x30_8 != 3) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else {
        v6 = (struct s_14588b9c0_33 *)sub_144fc04a0(a1->f0x9c_32);
        if (v6 != NULL) {
            if ((v6->f0x100_8 & 1) == 0) {
                v7 = 0;
            } else {
                v8 = ((uint64_t)(sub_140d01e10(a2->f0x9c_32)));
                if (v8 == 0) {
                    v7 = 0;
                } else {
                    v9 = (void *)(v8 + 4496);
                    v10 = sub_1430204f0(((struct s_140005030_32 *)(v9)), a2, a1);
                    *(uint8_t *)&local_e8[72] = v10;
                    v7 = v10;
                }
            }
        } else {
            v7 = 0;
        }
        if (a3 != 0xa7c6fe59) {
            sub_141b97540(*(uint32_u *)&g_14a9adad8, a1->f0x9c_32, a2);
        }
        if (v7 != 0) {
            v2 = 1;
            v3 = 0;
            v4 = 0;
            v5 = 0;
        } else if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
            v11 = sub_141fb0c70(a1->f0x9c_32);
            if ((uint8_t)v11 == 0) {
                if ((uint8_t)sub_14285bc80(a1) == 0) {
                    v2 = 0;
                    v3 = 0;
                    v4 = 0;
                    v5 = 0;
                    goto L_b8;
                }
                v12 = 0.61035156f;
                v13 = 0x4e20;
            } else {
                v14 = ((uint64_t)(sub_1402096b0(a2, 0, 0, __noarg)));
                if (v14 != 0) {
                    if (v14 == ((uint64_t)(sub_1402096b0(a1, 0, 0, __noarg)))) {
                        v2 = 0;
                        v3 = 0;
                        v4 = 0;
                        v5 = 0;
                        goto L_b8;
                    }
                }
                v15 = (struct s_14588b9c0_34 *)sub_140fab880(a2);
                if (v15 == NULL) {
                    v12 = 0.38146973f;
                    v13 = 7500;
                } else if (v15->f0x30_8 != 2) {
                    v12 = 0.38146973f;
                    v13 = 7500;
                } else {
                    v16 = (struct s_14588b9c0_35 *)sub_140fab880(a1);
                    if (v16 == NULL || v16->f0x30_8 != 2) {
                        v12 = 0.38146973f;
                        v13 = 7500;
                    } else if ((v15->f0xfa_8 & 0xfe) != 12 || (v16->f0xfa_8 & 0xfe) != 12) {
                        v12 = 0.38146973f;
                        v13 = 7500;
                    } else {
                        if ((uint8_t)sub_14138ba40(v15, v16) != 0) {
                            v2 = 0;
                            v3 = 0;
                            v4 = 0;
                            v5 = 0;
                            goto L_b8;
                        }
                        v12 = 0.38146973f;
                        v13 = 7500;
                    }
                }
            }
            v17 = *(uint64_u *)&g_146df5b88;
            v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
            *(uint64_u *)&g_146df5b88 = v18;
            v2 = 0;
            v3 = 1;
            v4 = f32_to_i32_trunc(v12 * (float)(int32_t)((uint32_t)v18 & 0x7fff)) + v13;
            v5 = (uint8_t)v11 ^ 1;
        } else {
            v2 = 0;
            v3 = 0;
            v4 = 0;
            v5 = 0;
        }
    }
L_b8:
    v19 = sub_144ef6280(a1->f0x9c_32);
    if (v19 == 0) {
        v20 = 0;
    } else {
        if ((*(uint8_t *)(v19 + 64) & 4) != 0) goto L_b15;
        v20 = (*(uint8_t *)(v19 + 204) & 4) >> 2;
    }
    if ((v3 | (v2 | v20)) == 1) {
    L_b15:
        local_208 = 0;
        sub_1430170d0(((struct class_14626b050 *)(&local_1e8)), a1, v4, 0, __unset(stack_28), __unset(stack_30), v5);
    }
    local_1e8 = (uint64_t)&g_1467149b0;
    v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_e8));
    if (v21 != NULL) {
        sub_1450cb0e0(v21, local_e8);
    }
    *(uint64_u *)local_e8 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_1e8))->dtor();
    return;
}

struct class_146281cb0 *class_146281cb0::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4)
{
    uint128_t local_48;
    uint8_t local_38[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146281cb0_vtbl *)((void *)&g_146281cb0));
    this->f0x130_32 = 0;
    this->f0x134_32 = a4;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 312)), 0);
    this->f0x148_8 = 0;
    this->f0x10_32 = 226;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}

void sub_14588bdc0(struct class_146281cb0 *a1)
{
    struct s_141961940_0 *v1;
    struct s_14588bdc0_32 *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_14588bdc0_33 *v5;
    struct s_14588bdc0_34 *v6;
    struct s_14588bdc0_35 *v7;
    float v8;

    v1 = (struct s_141961940_0 *)sub_145245780(((struct class_14626b050 *)(a1)));
    v2 = (struct s_14588bdc0_32 *)sub_1408866d0(a1);
    if (v2 == NULL) {
        return;
    }
    if (v1 != NULL) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
        v3 = sub_14588beb0(v1, v2);
        if ((uint32_t)v3 == 0) {
            v4 = 0;
        } else {
            v4 = v3;
            v5 = (struct s_14588bdc0_33 *)sub_144f3aef0(v2->f0x9c_32);
            if (v5 != NULL) {
                v6 = (struct s_14588bdc0_34 *)sub_14112c960(v5, 0);
                if (__builtin_expect(!!(v6 != NULL && v6->f0x100_8 == 1), 0)) {
                    sub_1419612a0(v5->f0x8_64, (uint32_t)v3);
                }
            }
        }
        sub_141b97610(((struct s_140871b90_0 *)(a1)), v4);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620)));
    }
    v7 = (struct s_14588bdc0_35 *)v2->f0x20_64;
    v8 = as_f32((uint32_t)sub_140dbdfc0(v7->f0x1f8_32, v7->f0x264_32));
    if (v8 >= 0.0f) {
        a1->f0x4c_f32 = v8;
        a1->f0x50_f32 = v8;
    }
    if ((uint8_t)sub_141b975d0(v2->f0x9c_32) != 0) {
        a1->f0x50_32 = 0;
    }
    return;
}

int32_t sub_14588beb0(struct s_141961940_0 *a1, struct s_141961940_0 *a2)
{
    uint64_t v1, v2, v3;
    struct s_1419612b0_0 *v4;
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_40[32];

    v1 = sub_141961940(a1);
    v2 = sub_141961940(a2);
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v3 = sub_141961000(&local_78);
    sub_1451acce0(((struct s_14012ea30_0 *)(local_40)));
    sub_140e4fdb0(local_40);
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_149dc5c20));
    *(v256_u *)local_68 = *(v256_u *)local_40;
    return sub_1419612b0(v4, (uint32_t)v1, 39, (uint32_t)v2, 0, (uint32_t)v3, ((uint64_t)(local_68)));
}
