#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450e4750.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_140217e10.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14150e0f0.h"
#include "americas/src/sub_story/game/task/ai_143188890.h"
#include "americas/src/sub_story/game/camera/camera_1434047e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"

int32_t sub_1450e4750(struct class_14668b620 *a1, struct s_1450e4750_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    struct s_1450e4750_32 *v1, *v9, *v18, *v27;
    uint64_t v2, v5, v6, v14, v19, v20, v24, v28, v29;
    void *v3, *v13;
    uint8_t v4, v10, v11, v12, v15, v16, v21, v22, v23, v26, v30, v31, v32;
    uint32_t v7, v17, v25;
    bool v8;

    v1 = (struct s_1450e4750_32 *)a1->f0x50_64;
    v2 = (rbp & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450e49a0(v1->f0x20_64, v1->f0x28_64) != 0), 0)) {
        return v2;
    }
    v3 = *(ptr_u *)(a1->f0x38_64 + 152);
    v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14a952378 + 192);
    if (__builtin_expect(!!(v4 == 255), 0)) {
        v5 = 0;
    } else {
        v5 = *(uint64_u *)(v3 + ((uint64_t)v4 << 3) + 16);
    }
    v6 = sub_144e28f80(v5);
    v7 = a1->f0x60_32;
    v8 = a3 != 0;
    if (((uint8_t)(v8 ? v7 : (uint32_t)((uint8_t)v7 >> 1)) & 1) == 0) {
        v9 = (struct s_1450e4750_32 *)a1->f0x50_64;
        if (a3 == 0) {
            sub_1450e4b70(v9, 0);
            v10 = a1->f0x60_8;
            if ((v10 & 2) == 0) {
                v11 = v10;
                v12 = v11 | 2;
                a1->f0x60_8 = v12;
                return v2;
            }
            v13 = (void *)a2 + 12;
            goto L_b27;
        }
        v14 = sub_140217e10(v9, a2->f0xc_32, 0);
        v15 = a1->f0x60_8;
        if ((uint8_t)v14 != 0) {
            v11 = v15;
        } else {
            v16 = v15 | 1;
            a1->f0x60_8 = v16;
            v11 = v16;
        }
    } else {
        v11 = v7;
    }
    if (((uint8_t)(v8 ? (uint32_t)v11 : (uint32_t)(v11 >> 1)) & 1) == 0) {
        if (__builtin_expect(!!(a3 == 0), 0)) {
            v12 = v11 | 2;
            a1->f0x60_8 = v12;
            return v2;
        }
        v12 = v11 | 1;
        a1->f0x60_8 = v12;
        return v2;
    }
    if (a3 != 0) {
        v17 = 0;
        for (;;) {
            sub_140217e10(a1->f0x50_64, a2->f0xc_32, 1);
            v18 = (struct s_1450e4750_32 *)a1->f0x50_64;
            v19 = *(uint64_u *)(v18->f0x0_64 + 40);
            if (__builtin_expect(!!(v19 != (uint64_t)sub_14503f490), 0)) {
                v20 = ((fn_t)v19)(v18);
                v21 = a1->f0x60_8;
                v22 = v21;
                if ((uint8_t)v20 != 0) {
                    v23 = v21 | 0x20;
                    break;
                }
                v18 = (struct s_1450e4750_32 *)a1->f0x50_64;
            } else {
                v22 = a1->f0x60_8;
            }
            a1->f0x60_8 = v22 & 0xdf;
            if ((uint8_t)sub_1450e49f0(*(uint64_u *)v6, v18, v5, a2->f0xc_32, 1, 2)   != 0) {
                v23 = a1->f0x60_8;
                break;
            }
            v24 = sub_140217e10(a1->f0x50_64, a2->f0xc_32, 0);
            v2 = (v2 & 0xffffffffffffff00) | 1;
            v25 = v17 + 1;
            if (((v17 > 3) | (uint8_t)v24) != 0) {
                return v2;
            }
            v17 = v25;
        }
        v26 = v23 & 0xfe;
        a1->f0x60_8 = v26;
        return 0;
    }
    v13 = (void *)a2 + 12;
L_b27:
    sub_1450e4b70(a1->f0x50_64, 1);
    v27 = (struct s_1450e4750_32 *)a1->f0x50_64;
    v28 = *(uint64_u *)(v27->f0x0_64 + 48);
    if (__builtin_expect(!!(v28 != (uint64_t)sub_14503f490), 0)) {
        v29 = ((fn_t)v28)(v27);
        v30 = a1->f0x60_8;
        v31 = v30;
        if ((uint8_t)v29 != 0) {
            v32 = v30 | 0x10;
            v26 = v32 & 0xfd;
            a1->f0x60_8 = v26;
            return 0;
        }
        v27 = (struct s_1450e4750_32 *)a1->f0x50_64;
    } else {
        v31 = a1->f0x60_8;
    }
    a1->f0x60_8 = v31 & 0xef;
    if (__builtin_expect(!!((uint8_t)sub_1450e49f0(*(uint64_u *)v6, v27, v5, *(uint32_u *)v13, 1, 8)   != 0), 0)) {
        v32 = a1->f0x60_8;
        v26 = v32 & 0xfd;
        a1->f0x60_8 = v26;
        return 0;
    }
    sub_1450e4b70(a1->f0x50_64, 0);
    return v2;
}

int32_t sub_1450e49a0(uint64_t a1, struct s_1450e49a0_1 *a2)
{
    uint64_t rax;
    void *v1;
    int8_t v2;
    struct s_1450e49a0_33 *v3;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = *(ptr_u *)(a2->f0x38_64 + 152);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
    if (v2 == 255) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
    }
    if (__builtin_expect(!!((v3->f0x90_8 & 2) != 0), 1)) {
        return sub_140218100(v3->f0x80_64);
    }
    return 0;
}

int32_t sub_1450e49f0(struct s_1450e49f0_0 *a1, void *a2, uint64_t a3, uint128_t a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1, v3;
    uint8_t v2;
    void *v4, *v8;
    uint64_t v5, v6, v7, v9, v10, v11;
    uint64_t local_60;

    v1 = a6;
    v2 = a5;
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v3 = 2 - (uint32_t)v2;
        if (v2 == 0) {
            do {
                v4 = (void *)a1 + 80;
                sub_140004b40(v4);
                v5 = *(uint64_u *)(a1->f0x0_64 + 40);
                if (__builtin_expect(!!(v5 != (uint64_t)sub_14019d9f0), 0)) {
                    v6 = ((fn_t)v5)(a1);
                } else {
                    v6 = 15;
                }
                if (((uint32_t)v6 & v1) == 0 || (a1->f0x76_8 & 3) != 2) goto continue_b17;
                if ((uint8_t)sub_1450e4e00(a1, a2) != 0) {
                    VCALL(a1, 2)(a1, v3, a3, a4);
                }
            continue_b17:
                sub_144d9dab0(v4);
                a1 = (struct s_1450e49f0_0 *)a1->f0x20_64;
            } while (a1 != NULL);
            v7 = 0;
        } else {
            local_60 = a3;
            v7 = 0;
            do {
                v8 = (void *)a1 + 80;
                sub_140004b40(v8);
                v9 = *(uint64_u *)(a1->f0x0_64 + 40);
                if (v9 != (uint64_t)sub_14019d9f0) {
                    v10 = ((fn_t)v9)(a1);
                } else {
                    v10 = 15;
                }
                if (((uint32_t)v10 & v1) == 0 || (a1->f0x76_8 & 3) != 0) goto continue_b9;
                if (__builtin_expect(!!((uint8_t)sub_1450e4e00(a1, a2) != 0), 0)) {
                    VCALL(a1, 2)(a1, v3, a3, a4);
                    v11 = VCALL(a1, 4)(a1, 0, a3);
                    v7 = (uint32_t)((v11 & 0xffffffffffffff00) | ((uint8_t)v11 | (uint8_t)v7));
                }
            continue_b9:
                sub_144d9dab0(v8);
                a1 = (struct s_1450e49f0_0 *)a1->f0x20_64;
            } while (a1 != NULL);
        }
    } else {
        v7 = 0;
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

uint64_t sub_1450e4b70(struct s_1450e4b70_0 *a1, uint8_t a2)
{
    uint64_t v1, v4, v5, v6, v19, v20;
    void *v2;
    uint8_t v3, v18;
    int64_t v7, v9, v12, v14, v15, v16;
    bool v8, v13, v17;
    uint32_t v10, v11;
    uint64_t local_40;

    v1 = sub_1450e49a0(a1->f0x20_64, a1->f0x28_64);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    if (a2 == 0) {
        sub_1450e4df0(&local_40, 3, 0, 0);
        v2 = (void *)a1->f0x0_64;
        v3 = a1->f0x60_8;
        v4 = *(uint64_u *)(v2 + 136);
        if (v4 != (uint64_t)class_1463d2470__vf17) {
            if (v4 != (uint64_t)sub_1434047e0) {
                ((fn_t)v4)(a1, (uint32_t)(int8_t)v3, &local_40);
            } else if (v3 <= 2) {
                ((fn_t)*(uint64_u *)(v2 + ((uint64_t)v3 << 3) + 208))(a1, &local_40, v3, v4);
            }
        } else if (v3 == 0) {
            v5 = 144;
            ((fn_t)*(uint64_u *)(v2 + v5))(a1, &local_40, v5, v4);
        } else if (v3 == 1) {
            v6 = 152;
            ((fn_t)*(uint64_u *)(v2 + v6))(a1, &local_40, v6, v4);
        }
        v1 = a1->f0x8_64;
        local_40 = v1;
        for (;;) {
            if ((int64_t)v1 < 0) {
                v1 = sub_1400062d0((void *)a1 + 8, 1, &local_40);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                v1 = local_40;
            } else {
                v7 = atomic_cas64((uint64_t)&a1->f0x8_64, v1, v1 + 0x100000000);
                v8 = v1 == (uint64_t)v7;
                v1 = v8 ? v1 : (uint64_t)v7;
                if (local_40 == v1) {
                    return v1;
                }
                local_40 = v1;
            }
        }
    }
    v9 = a1->f0x8_64;
    v10 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
    v11 = v10;
    while (v11 != 0) {
        if (v9 < 4294967296) {
            pause();
            v9 = a1->f0x8_64;
        } else {
            v12 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
            v13 = v9 == v12;
            v14 = v13 ? v9 : v12;
            if (v9 == v14) goto L_b12;
            v9 = v14;
        }
        v11 = v11 - 1;
    }
    v15 = a1->f0x8_64;
    local_40 = v15;
    for (;;) {
        if (__builtin_expect(!!(v15 > 4294967295), 0)) {
            v16 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
            if (local_40 == (uint64_t)v15) break;
            local_40 = v15;
        } else {
            if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_40) != 0) break;
            v15 = local_40;
        }
    }
L_b12:
    sub_1450e4df0(&local_40, 2, 0, 0);
    v1 = a1->f0x0_64;
    v18 = a1->f0x60_8;
    v19 = *(uint64_u *)(v1 + 136);
    if (v19 != (uint64_t)class_1463d2470__vf17) {
        if (v19 != (uint64_t)sub_1434047e0) {
            v1 = ((fn_t)v19)(a1, (uint32_t)(int8_t)v18, &local_40);
        } else if (v18 <= 2) {
            v1 = ((fn_t)*(uint64_u *)(v1 + ((uint64_t)v18 << 3) + 208))(a1, &local_40, v18, v19);
        }
    } else {
        if (v18 == 0) {
            v20 = 144;
        } else {
            if (__builtin_expect(!!(v18 != 1), 0)) {
                return v1;
            }
            v20 = 152;
        }
        v1 = ((fn_t)*(uint64_u *)(v1 + v20))(a1, &local_40, v20, v19);
    }
    return v1;
}

struct s_1450e4df0_0 *sub_1450e4df0(struct s_1450e4df0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    a1->f0x0_32 = a2;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = a4;
    return a1;
}

int8_t sub_1450e4e00(struct s_1450e4e00_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v7;
    uint32_t v2;
    struct s_1450e4e00_33 *v5;
    uint8_t v6;
    struct s_1450e4e00_32 *v8;

    v1 = *(uint64_u *)(a1->f0x0_64 + 8);
    if (v1 != (uint64_t)sub_14503f490) {
        if (__builtin_expect(!!(v1 != (uint64_t)sub_140004870), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v1))(a1, a2, sub_140004870)   == 0) goto L_b1;
        }
        v2 = a1->f0xb8_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (uint64_t)v2 - 1;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)((void *)a1 + (v4 << 3) + 120);
            v6 = v5->f0x28_64 == a2;
            v7 = v4 + 1;
            if (__builtin_expect(!!(((v3 == v4) | v6) != 0), 1)) {
                return v6;
            }
            v4 = v7;
        }
    }
L_b1:
    v8 = (struct s_1450e4e00_32 *)a1->f0x78_64;
    if (v8 == NULL) {
        return 0;
    }
    if (v8->f0x28_64 == a2) {
        return 1;
    }
    return 0;
}
