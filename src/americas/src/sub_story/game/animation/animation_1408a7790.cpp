#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1408a7790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_140066170.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_145408690.h"
#include "americas/src/sub_story/game/peds/peds_145408710.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1408a7790(uint8_t a1)
{
    sub_1408a77f0();
    *(uint8_t *)&g_14ab7f998 = 0;
    if (a1 == 0) {
        return;
    }
    sub_145408690();
    sub_145408710();
    sub_1408a77d0(); return;
}

void sub_1408a77d0(void)
{
    struct class_1462b0490 *v1;

    v1 = ((struct class_1462b0490 *)(*(ptr_u *)&g_149df7878));
    if (v1 == NULL) {
        return;
    }
    v1->vt->vf5(v1); return;
}

void sub_1408a77f0(void)
{
    uint64_t v1;
    struct s_1408a77f0_32 *v2;

    if (*(uint16_u *)&g_149df7860 != 0) {
        v1 = 0;
        do {
            v2 = ((struct s_1400b3550_70 *)(*(ptr_u *)(*(uint64_u *)&g_149df7858 + (v1 << 3))));
            if (v2->f0x348_32 == 0) break;
            sub_1408a78b0(((struct class_14654fca0 *)(v2)));
            v1 = v1 + 1;
        } while (v1 < *(uint16_u *)&g_149df7860);
    }
    return;
}

uint64_t class_1462b0490::vf5(float a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1408a7830_32 *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0xa0c_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)))));
    }
    v2 = ((char *)((void *)this)) + 8;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_140257190_3 *)(*(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 2316) << 4) + 8)));
        if (v4 != NULL) {
            v4->f0x14_f32 = a2 + v4->f0x14_f32;
            v4->f0x18_f32 = a2;
        }
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) break;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)))));
}

void sub_1408a78b0(struct s_1408a78b0_0 *a1)
{
    struct s_1408a78b0_34 *v1;
    struct s_1408a78b0_35 *v2, *v27;
    uint64_t v3, v14, v17, v20, v31;
    int32_t v4;
    bool v5, v10, v16, v19, v21, v24, v30, v33, v38, v42;
    uint32_t v6, v7, v8, v9, v11, v12, v18, v25, v28, v29, v32, v34, v36;
    int64_t v13, v15, v22, v23, v35, v37, v39, v40, v41;
    void *v26;
    uint64_t local_48;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_1408a78b0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2 = (struct s_1408a78b0_35 *)v1->f0x1470_64;
    v3 = (uint64_t)v1 + ((uint64_t)v2->f0x3988_32 << 2) + 5216;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = 0;
    v5 = v4 < 1;
    if (__builtin_expect(!!(!v5), 0)) {
        v6 = atomic_add32((uint64_t)&v2->f0x20_32, 0xffffffff);
        v7 = v6 - 1;
        if ((uint8_t)v7 == 0) {
            if ((v7 & 0xff0000) == 0) {
                if ((v7 & 0xff00) != 0) {
                    v8 = v2->f0x20_32;
                    for (;;) {
                        v9 = atomic_cas32((uint64_t)&v2->f0x20_32, v8, v8 & 0xffff00ff);
                        v10 = v8 == v9;
                        v11 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                        if (v8 != v9) {
                            v8 = v11;
                        } else {
                            break;
                        }
                    }
                    v12 = (v11 >> 8) & 0xff;
                    if (v12 != 0) {
                        v13 = v2->f0x28_64;
                        v14 = (uint64_t)v12 << 32;
                        local_48 = v13;
                        for (;;) {
                            if (v13 < 0) {
                                if ((uint8_t)sub_1400062d0(((char *)((void *)v2)) + 40, v12, &local_48) != 0) break;
                                v13 = local_48;
                            } else {
                                v15 = atomic_cas64((uint64_t)&v2->f0x28_64, (uint64_t)v13, v13 + v14);
                                v16 = v13 == v15;
                                v13 = v16 ? v13 : v15;
                                if (local_48 == (uint64_t)v13) break;
                                local_48 = v13;
                            }
                        }
                    }
                }
            } else {
                v17 = v7;
                for (;;) {
                    if (((uint32_t)v17 & 0xff0000) == 0) break;
                    v18 = atomic_cas32((uint64_t)&v2->f0x20_32, (uint32_t)v17, (uint32_t)(v17 - 0x10000));
                    v19 = (uint32_t)v17 == v18;
                    v20 = v19 ? (uint64_t)(uint32_t)v17 : (uint64_t)v18;
                    v21 = (uint32_t)v17 != v18;
                    if (v21) {
                        v17 = v20;
                    } else {
                        v22 = v2->f0x30_64;
                        for (;;) {
                            local_48 = v22;
                            for (;;) {
                                if (__builtin_expect(!!(v22 > -1), 1)) {
                                    v23 = atomic_cas64((uint64_t)&v2->f0x30_64, (uint64_t)v22, (uint64_t)(v22 + 4294967296));
                                    v24 = v22 == v23;
                                    v22 = v24 ? v22 : v23;
                                    if (local_48 == (uint64_t)v22) goto break_b41;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(((char *)((void *)v2)) + 48, 1, &local_48) != 0) goto break_b41;
                                v22 = local_48;
                            }
                        }
                    }
                break_b41:
                    if (!v21) break;
                }
            }
        }
    }
    if (a1->f0x368_32 != 0) {
        v25 = atomic_add32((uint64_t)&a1->f0x368_32, 0x80000000);
        if (v25 != 0) {
            sub_1401784d0(((void *)(a1->f0x370_64)));
        }
        a1->f0x368_32 = 0;
    }
    v26 = ((char *)((void *)v1)) + 5216;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = (struct s_1408a78b0_35 *)v1->f0x1470_64;
    *(uint32_u *)(((char *)(v26)) + ((uint64_t)v27->f0x3988_32 << 2)) = v4;
    if (v5) {
        return;
    }
    v28 = v27->f0x20_32;
    for (;;) {
        if ((v28 & 0x1ff0000) == 0) {
            v29 = atomic_cas32((uint64_t)&v27->f0x20_32, v28, v28 + 1);
            v30 = v28 == v29;
            if (v28 == v29) break;
            v28 = v30 ? (uint64_t)v28 : (uint64_t)v29;
        } else {
            v31 = v28;
            v32 = atomic_cas32((uint64_t)&v27->f0x20_32, v28, v28 + 256);
            v33 = v28 == v32;
            if (v28 != v32) {
                v28 = v33 ? v31 : (uint64_t)v32;
                continue;
            }
            v34 = ((uint32_t)v27->f0x28_64 >> 7) & 0xffffff;
            v35 = v27->f0x28_64;
            v36 = v34;
            while (v36 != 0) {
                if (__builtin_expect(!!(v35 < 4294967296), 0)) {
                    pause();
                    v35 = v27->f0x28_64;
                } else {
                    v37 = atomic_cas64((uint64_t)&v27->f0x28_64, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
                    v38 = v35 == v37;
                    v39 = v38 ? v35 : v37;
                    if (v35 == v39) goto L_b27;
                    v35 = v39;
                }
                v36 = v36 - 1;
            }
            v40 = v27->f0x28_64;
            do {
                local_48 = v40;
                for (; v40 <= 4294967295; v40 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)v27)) + 40, 1, &local_48) != 0) goto L_b27;
                }
                v41 = atomic_cas64((uint64_t)&v27->f0x28_64, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                v42 = v40 == v41;
                v40 = v42 ? v40 : v41;
            } while (local_48 != (uint64_t)v40);
        L_b27:
            v28 = v31;
        }
    }
    return;
}
