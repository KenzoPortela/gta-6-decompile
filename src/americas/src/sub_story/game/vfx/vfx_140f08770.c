#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140f08770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/physics/physics_1400c4310.h"
#include "americas/src/sub_story/game/peds/peds_1401a2360.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74b00.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3f70.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3f80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_140f08770(void)
{
    sub_140f08830();
    sub_145044560(&g_14aa56540);
    sub_140f087a0();
    return 1;
}

void sub_140f087a0(void)
{
    uint32_t v1, v2, v3;

    sub_140f087f0();
    v1 = *(uint32_u *)&g_14aa56d2c + *(uint32_u *)&g_14aa56d30;
    v2 = f32_to_i32_trunc(*(float_u *)(g_1499fc760 + ((uint64_t)*(uint8_t *)&g_1499fc76c << 2)));
    *(uint32_u *)&g_14aa56d2c = v1;
    v3 = *(uint32_u *)&g_14aa553c4 - v1;
    *(uint32_u *)&g_14aa56d30 = v3 >= v2 ? v2 : v3;
    return;
}

void sub_140f087f0(void)
{
    int32_t v1;
    struct s_140a74b00_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14aa56d20;
    if (v1 != 0) {
        v2 = (struct s_140a74b00_0 *)&g_14aa56660;
        v3 = ((int64_t)v1 << 4) + ((int64_t)v1 << 5);
        do {
            sub_140a74b00(v2);
            v2 = (void *)v2 + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
    }
    return;
}

void sub_140f08830(void)
{
    uint32_t v1, v2, v3, v4, v7, v11, v13;
    uint64_t v5, v6, v8, v9;
    void *v10;
    struct s_140f08830_32 *v12;
    uint8_t local_1098[60];
    uint32_t local_105c;
    uint8_t local_1058[16];
    uint8_t local_1048[4104];

    __chkstk();
    if (f32_to_i32_trunc(*(float_u *)(g_1499fc760 + ((uint64_t)*(uint8_t *)&g_1499fc76c << 2))) + *(uint32_u *)&g_14aa56d2c < *(uint32_u *)&g_14aa553c4) {
        return;
    }
    v1 = *(uint32_u *)&g_14a94378c;
    *(uint32_u *)&g_14aa553c4 = 0;
    *(uint8_t *)&g_14aa557d0 = 0;
    *(uint32_u *)&g_14aa557c8 = v1;
    sub_140f089c0();
    v2 = *(uint32_u *)&g_14aab8510;
    *(uint32_u *)&g_14aa57354 = 0;
    sub_1454d3f70(local_1058);
    v3 = (uint32_t)sub_144f8d270(*(uint64_u *)&g_14ab72e08, local_1058, *(uint32_u *)&g_14aa557cc, local_1048, 256, 0);
    if (v3 == 0) {
        return;
    }
    v4 = v2 >> 16;
    v5 = (uint64_t)v3 << 4;
    v6 = 0;
    do {
        v7 = *(uint32_u *)&g_14aa553c4;
        v8 = *(uint64_u *)(*(uint64_u *)(local_1098 + v6 + 80) - 32);
        *(uint32_u *)&g_14aa553c4 = v7 + 1;
        v9 = ((uint64_t)v7 << 2) + (uint64_t)g_14aa553c8;
        *(uint32_u *)v9 = 0x1ffff;
        v10 = (void *)(v8 & 0xfffffffffffffff0);
        if (v10 == NULL) {
            v11 = 0x1ffff;
        } else {
            v12 = *(ptr_u *)&g_14abb6918;
            v13 = (uint32_t)(((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        }
        *(uint32_u *)v9 = v11;
        if (__builtin_expect(!!((uint8_t)sub_144e72530(*(uint32_u *)(v10 + 156)) != 0), 0)) {
            sub_140f089d0(v10);
        }
        if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v4) == 0) goto continue_b7;
        sub_144dece10(&local_105c, v10);
        if (v2 == local_105c) {
            *(uint32_u *)&g_14aa57354 = *(uint32_u *)&g_14aa57354 + 1;
        }
    continue_b7:
        v6 = v6 + 16;
    } while (v5 != v6);
    return;
}

void sub_140f089c0(void)
{
    *(uint64_u *)&g_14aa56d2c = 0;
    return;
}

void sub_140f089d0(struct s_140f089d0_0 *a1)
{
    struct s_140f089d0_32 *v1;
    uint32_t v2;
    struct s_140f08a30_0 *v3;

    if (a1 != NULL) {
        v1 = (struct s_140f089d0_32 *)a1->f0x20_64;
        if (v1 != NULL) {
            v2 = v1->f0x188_32;
            v3 = (struct s_140f08a30_0 *)sub_1454d3f80(sub_144e7e0f0(sub_144ddb100(0), v2, 76));
            if (v3 != NULL) {
                sub_140f08a30(v3, a1); return;
            }
        }
    }
    return;
}

void sub_140f08a30(struct s_140f08a30_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v9, v11, v12, v13, v14, v16, v20, v22, v24, v26, v34, v36, v38;
    bool v3, v15, v23, v28, v32, v35, v40, v44;
    void *v5, *v17, *v18;
    struct s_140f08a30_32 *v6;
    uint64_t v7, v8, v10, v21, v33;
    struct s_140f08a30_33 *v19;
    uint64_t v25, v27, v29, v30, v31, v37, v39, v41, v42, v43;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_1499fc668;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1499fc668, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x1fc_32;
            if (v4 != 0) {
                v5 = (void *)a1->f0x200_64;
                v6 = *(ptr_u *)&g_14abb6918;
                v7 = (uint64_t)v4 << 2;
                v8 = 0;
                do {
                    v9 = *(uint32_u *)(v5 + v8);
                    if (v9 == 0x1ffff) {
                        v10 = 0;
                    } else {
                        v11 = v9 & 0x1ffff;
                        v12 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v11 << 2));
                        if ((~v12 & v6->f0x30_32) != 0) {
                            v10 = 0;
                        } else if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                            v10 = 0;
                        } else {
                            v10 = v11 * v6->f0x8_32 + v6->f0x0_64;
                        }
                    }
                    if (v10 == (uint64_t)a2) {
                        sub_140323580(&g_1499fc668); return;
                    }
                    v8 = v8 + 4;
                } while (v7 != v8);
            }
            sub_140323580(&g_1499fc668);
            v13 = *(uint32_u *)&g_1499fc668;
            for (;;) {
            continue_b27:
                if ((v13 & 0x10000ff) == 0) {
                    v14 = atomic_cas32((uint64_t)&g_1499fc668, v13, v13 | 0x1000000);
                    v15 = v13 == v14;
                    if (v13 != v14) {
                        v13 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                        continue;
                    }
                    v16 = a1->f0x1fc_32;
                    if (v16 != a1->f0x1f8_32) {
                        v17 = (void *)a1->f0x200_64;
                        a1->f0x1fc_32 = v16 + 1;
                        if (v17 != NULL) {
                            v18 = v17 + ((uint64_t)v16 << 2);
                            *(uint32_u *)v18 = 0x1ffff;
                            v19 = *(ptr_u *)&g_14abb6918;
                            v20 = (uint32_t)(((uint64_t)a2 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
                            *(uint32_u *)v18 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
                        }
                    }
                    sub_140465670(&g_1499fc668); return;
                }
                v21 = v13;
                v22 = atomic_cas32((uint64_t)&g_1499fc668, v13, v13 + 0x10000);
                v23 = v13 == v22;
                if (v13 != v22) {
                    v13 = v23 ? v21 : (uint64_t)v22;
                    continue;
                }
                v24 = ((uint32_t)*(uint64_u *)&g_1499fc678 >> 7) & 0xffffff;
                v25 = *(uint64_u *)&g_1499fc678;
                v26 = v24;
                while (v26 != 0) {
                    if (__builtin_expect(!!(v25 < 4294967296), 0)) {
                        pause();
                        v25 = *(uint64_u *)&g_1499fc678;
                    } else {
                        v27 = atomic_cas64((uint64_t)&g_1499fc678, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                        v28 = v25 == v27;
                        v29 = v28 ? v25 : v27;
                        if (v25 == v29) {
                            v13 = v21;
                            goto continue_b27;
                        }
                        v25 = v29;
                    }
                    v26 = v26 - 1;
                }
                v30 = *(uint64_u *)&g_1499fc678;
                do {
                    local_40 = v30;
                    for (; v30 <= 4294967295; v30 = local_40) {
                        if ((uint8_t)sub_140006180(&g_1499fc678, 1, &local_40) != 0) {
                            v13 = v21;
                            goto continue_b27;
                        }
                    }
                    v31 = atomic_cas64((uint64_t)&g_1499fc678, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
                    v32 = v30 == v31;
                    v30 = v32 ? v30 : v31;
                } while (local_40 != (uint64_t)v30);
                v13 = v21;
            }
        } else {
            v33 = v1;
            v34 = atomic_cas32((uint64_t)&g_1499fc668, v1, v1 + 256);
            v35 = v1 == v34;
            if (v1 != v34) {
                v1 = v35 ? v33 : (uint64_t)v34;
                continue;
            }
            v36 = ((uint32_t)*(uint64_u *)&g_1499fc670 >> 7) & 0xffffff;
            v37 = *(uint64_u *)&g_1499fc670;
            v38 = v36;
            while (v38 != 0) {
                if (__builtin_expect(!!(v37 < 4294967296), 0)) {
                    pause();
                    v37 = *(uint64_u *)&g_1499fc670;
                } else {
                    v39 = atomic_cas64((uint64_t)&g_1499fc670, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
                    v40 = v37 == v39;
                    v41 = v40 ? v37 : v39;
                    if (v37 == v41) {
                        v1 = v33;
                        goto continue_b1;
                    }
                    v37 = v41;
                }
                v38 = v38 - 1;
            }
            v42 = *(uint64_u *)&g_1499fc670;
            do {
                local_40 = v42;
                for (; v42 <= 4294967295; v42 = local_40) {
                    if ((uint8_t)sub_140006180(&g_1499fc670, 1, &local_40) != 0) {
                        v1 = v33;
                        goto continue_b1;
                    }
                }
                v43 = atomic_cas64((uint64_t)&g_1499fc670, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                v44 = v42 == v43;
                v42 = v44 ? v42 : v43;
            } while (local_40 != (uint64_t)v42);
            v1 = v33;
        }
    }
}
