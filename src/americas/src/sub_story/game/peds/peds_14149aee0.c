#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14149aee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_140216ca0.h"
#include "americas/src/sub_story/game/physics/physics_1403004d0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7900.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_1451c3a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452173e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14149aee0(struct s_14149aee0_0 *a1, uint32_t a2, struct s_14149aee0_2 *a3)
{
    void *v1, *v11, *v12, *v18, *v24;
    uint32_t v2, v6, v9, v10, v23, v29;
    struct s_14149b2f0_0 *v3;
    uint64_t v4, v5, v7, v22, v27, v28;
    struct s_14149aee0_37 *v8;
    struct s_14149aee0_38 *v13;
    struct s_14149aee0_39 *v14;
    bool v15, v16;
    uint8_t v17;
    struct s_14149aee0_36 *v19;
    struct s_14149aee0_34 *v20;
    struct s_14149aee0_35 *v21;
    struct s_14149aee0_41 *v25;
    struct s_14149aee0_42 *v26;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_70;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_14149b2f0_0 *)sub_144f12500(v2);
    v4 = sub_1450e1520(v2);
    if (a3 == NULL) {
        v5 = 0;
    } else if ((a3->f0x34_8 & 0x20) == 0) {
        v5 = 0;
    } else {
        v6 = a3->f0x8_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 == NULL) {
                v5 = 0;
            } else {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
                    v5 = 0;
                } else {
                    v10 = v8->f0x30_32;
                    if ((v9 & v10) != v10) {
                        v5 = 0;
                    } else {
                        v11 = (void *)v8->f0x0_64;
                        if (v11 == NULL) {
                            v5 = 0;
                        } else {
                            v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
                            if (*(uint8_t *)(v12 + 48) != 4) {
                                v5 = 0;
                            } else {
                                v13 = (struct s_14149aee0_38 *)sub_144eaa5a0(*(uint32_u *)(v12 + 156));
                                if (v13 == NULL) {
                                    v5 = 0;
                                } else {
                                    v14 = (struct s_14149aee0_39 *)v13->f0x28_64;
                                    if (v14 == NULL) {
                                        v5 = 0;
                                    } else {
                                        v5 = v14->f0x28_64;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            v5 = 0;
        }
    }
    if (v3 == NULL || v4 == 0) {
        return;
    }
    local_b0 = v4;
    v15 = a3 != NULL;
    v16 = v5 != 0;
    if (a2 != 0) {
        sub_14149b2f0(v3, (void *)a1 + 5620);
        a1->f0x15f4_32 = 0;
        sub_14149b2f0(v3, (void *)a1 + 5624);
        a1->f0x15f8_32 = 0;
    } else {
        local_b8 = v5;
        sub_144f3ef00(&local_a0, v1);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        local_b0 = local_b0 + 88;
        v17 = v15 & v16;
        local_a4 = 0xfffffffe;
        sub_1405487b0(&local_a0, &local_70, 0xe4b1cf68, &local_a4, 0);
        v18 = *(ptr_u *)sub_144f3f090(&local_70);
        if (v18 != NULL) {
            if (v17 != 0) {
                sub_140c39280(a3->f0x0_64, &local_70);
                sub_140c39280(v18, &local_a0);
                if (local_70 == local_a0) {
                    v19 = (struct s_14149aee0_36 *)local_b8;
                    goto L_b24;
                }
            }
            sub_140c39280(v18, &local_a8);
            v20 = *(ptr_u *)sub_140216ca0(local_b0, local_a8, 0);
            if (v20 == NULL) goto L_b26;
            v21 = (struct s_14149aee0_35 *)v20->f0x20_64;
            if (v21 == NULL) goto L_b26;
            v19 = (struct s_14149aee0_36 *)v21->f0x28_64;
            if (v19 == NULL) goto L_b26;
        L_b24:
            v22 = sub_14149b2d0(0xe4b1cf68);
            v23 = *(uint32_u *)(v19->f0x10_64 + ((uint64_t)(uint8_t)v22 << 3) + 820);
            if (v23 != 0) {
                sub_14149b350(v3, (void *)a1 + 5620, v23, 1, 12);
                goto L_b27;
            }
        }
    L_b26:
        sub_14149b2f0(v3, (void *)a1 + 5620);
        a1->f0x15f4_32 = 0;
    L_b27:
        sub_144f3ef00(&local_a0, v1);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        local_a4 = 0xfffffffe;
        sub_1405487b0(&local_a0, &local_70, 0xc9843c43, &local_a4, 0);
        v24 = *(ptr_u *)sub_144f3f090(&local_70);
        if (v24 != NULL) {
            if (v17 != 0) {
                sub_140c39280(a3->f0x0_64, &local_70);
                sub_140c39280(v24, &local_a0);
                if (local_70 == local_a0) goto L_b35;
            }
            sub_140c39280(v24, &local_a8);
            v25 = *(ptr_u *)sub_140216ca0(local_b0, local_a8, 0);
            if (v25 == NULL) goto L_b37;
            v26 = (struct s_14149aee0_42 *)v25->f0x20_64;
            if (v26 == NULL) goto L_b37;
            v27 = v26->f0x28_64;
            local_b8 = v27;
            if (v27 == 0) goto L_b37;
        L_b35:
            v28 = sub_14149b2d0(0xc9843c43);
            v29 = *(uint32_u *)(*(uint64_u *)(local_b8 + 16) + ((uint64_t)(uint8_t)v28 << 3) + 820);
            if (v29 != 0) {
                sub_14149b350(v3, (void *)a1 + 5624, v29, 1, 12);
                return;
            }
        }
    L_b37:
        sub_14149b2f0(v3, (void *)a1 + 5624);
        a1->f0x15f8_32 = 0;
    }
    return;
}

int8_t sub_14149b2d0(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140dcf0f0(a1) | (a1 == 0xc1f58ebe);
    return v1;
}

void sub_14149b2f0(struct s_14149b2f0_0 *a1, void *a2)
{
    uint32_t v1, v6;
    uint32_t v2;
    struct s_14149b2f0_32 *v3, *v4;
    uint64_t v5;
    void *v7;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a1->f0x79c_32;
    if (v2 < 1) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v3 = (void *)a1 + 1952;
    v4 = v3;
    v5 = 0;
    while (v4->f0x4_32 != v1) {
        v5 = v5 + 1;
        if (__builtin_expect(!!((uint32_t)v2 == v5), 1)) {
            *(uint32_u *)a2 = 0;
            return;
        }
        v4 = (void *)v4 + 12;
    }
    v6 = v2 - 1;
    if (v6 != (uint32_t)v5) {
        v7 = (void *)v3 + (uint64_t)v6 * 12;
        v4->f0x8_32 = *(uint32_u *)(v7 + 8);
        v4->f0x0_64 = *(uint64_u *)v7;
    }
    a1->f0x79c_32 = v6;
    *(uint32_u *)a2 = 0;
    return;
}

void sub_14149b350(struct s_14149b350_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v3;
    uint32_t v2, v8, v9;
    int32_t v4;
    struct s_14149b350_32 *v5;
    uint64_t v6;
    struct s_1452173e0_0 *v7;
    void *v10, *v11;

    v1 = a5;
    v2 = *(uint32_u *)a2;
    v3 = 1;
    if (v2 != 0) {
        v4 = a1->f0x79c_32;
        if (v4 >= 1) {
            v5 = (void *)a1 + 1952;
            v6 = v4;
            while (v5->f0x4_32 != v2) {
                if (v6 == 1) goto L_b7;
                v5 = (void *)v5 + 12;
                v6 = v6 - 1;
            }
            v5->f0x0_32 = a3;
            v5->f0x8_8 = a4;
            v5->f0x9_8 = v1;
            v3 = 0;
        }
    }
L_b7:
    sub_1451c3a70();
    v7 = (struct s_1452173e0_0 *)sub_1403004d0(a3);
    if (v3 == 0) {
        if (v7 == NULL) {
            return;
        }
    } else {
        *(uint32_u *)a2 = 0;
        if (v7 == NULL) {
            return;
        }
        if (__builtin_expect(!!(a1->f0x79c_32 == a1->f0x798_32), 0)) {
            return;
        }
        v8 = *(uint32_u *)&g_146bd4398;
        *(uint32_u *)&g_146bd4398 = v8 + 1;
        *(uint32_u *)a2 = v8;
        v9 = a1->f0x79c_32;
        a1->f0x79c_32 = v9 + 1;
        v10 = (void *)a1 + (uint64_t)v9 * 12;
        v11 = v10 + 1952;
        *(uint64_u *)v11 = 0;
        *(uint32_u *)(v10 + 1956) = *(uint32_u *)a2;
        *(uint32_u *)v11 = a3;
        *(uint8_t *)(v10 + 1960) = a4;
        *(uint8_t *)(v10 + 1961) = v1;
    }
    sub_1452173e0(v7, a1, a4, v1); return;
}
