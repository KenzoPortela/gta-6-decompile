#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140866260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/script/script_140655960.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_140865eb0.h"
#include "americas/src/sub_story/game/script/script_140865fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14118eaf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/control/control_145356820.h"
#include "americas/src/sub_story/game/script/script_145ec2b50.h"

void sub_140866260(struct s_140866260_0 *a1, struct s_140866260_1 *a2, struct s_1408665f0_1 *a3)
{
    int32_t v1;
    struct s_140866260_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v16, v17, v22, v23;
    bool v7;
    uint32_t v8, v12, v13, v15;
    void *v10, *v14, *v18;
    struct s_140866260_33 *v11, *v19;
    struct s_140866260_34 *v20;
    struct s_140866260_35 *v21;
    uint8_t local_60[41];

    v1 = (uint32_t)sub_1408664b0(a1, a3);
    if (v1 <= -1) {
        v2 = *(ptr_u *)&g_147bd2708;
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v11 = v10 + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                sub_1408665f0(v11, a3);
                sub_140866910(v11, a2);
                v12 = a1->f0xc_32;
                if (v12 == a1->f0x8_32) {
                    v13 = (v12 > 1 ? v12 >> 1 : 1) + v12;
                    v14 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
                    v15 = a1->f0xc_32;
                    if (v15 != 0) {
                        memcpy(v14, a1->f0x10_64, (uint64_t)v15 << 3);
                    }
                    v16 = a1->f0x10_64;
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                    a1->f0x10_64 = (uint64_t)v14;
                    a1->f0x8_32 = v13;
                    v17 = a1->f0xc_32;
                } else {
                    v17 = v12;
                    v14 = (void *)a1->f0x10_64;
                }
                a1->f0xc_32 = v17 + 1;
                *(ptr_u *)(v14 + ((uint64_t)(uint32_t)v17 << 3)) = v11;
                if ((uint8_t)sub_145356d40(v11, a1->f0x28_64) == 0) {
                    return;
                }
                v18 = (void *)v11 + 128;
                if (*(uint64_u *)v18 != 0) {
                    return;
                }
                if (v11->f0x78_64 != 0) {
                    return;
                }
                if (a1->f0x80_64 == (uint64_t)v11) {
                    return;
                }
                v19 = (struct s_140866260_33 *)a1->f0x88_64;
                if (v19 != NULL) {
                    v19->f0x78_64 = (uint64_t)v11;
                    *(uint64_u *)v18 = a1->f0x88_64;
                    a1->f0x88_64 = (uint64_t)v11;
                    if (a1->f0x80_64 != 0) {
                        a1->f0x90_64 = a1->f0x90_64 + 1;
                        return;
                    }
                } else {
                    a1->f0x88_64 = (uint64_t)v11;
                }
                a1->f0x80_64 = (uint64_t)v11;
                a1->f0x90_64 = a1->f0x90_64 + 1;
                return;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    v20 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)v1 << 3));
    if ((uint8_t)sub_140866910(v20, a2) == 0) {
        return;
    }
    v21 = (struct s_140866260_35 *)v20->f0x88_64;
    if (v21 == NULL) {
        return;
    }
    for (;;) {
        if (v21->f0x3c_32 != 0) {
            v22 = sub_1450fb340(v20->f0x10_32);
            if (v22 != 0) {
                v23 = sub_140655950(v21->f0x38_32);
                if (v23 != 0) {
                    *(uint32_u *)local_60 = a2->f0x0_32;
                    *(ptr_u *)&local_60[8] = v20;
                    *(uint64_u *)&local_60[16] = v22;
                    *(uint64_u *)&local_60[24] = v23;
                    *(ptr_u *)&local_60[32] = v21;
                    *(uint8_t *)&local_60[40] = 0;
                    VCALL(a1, 5)(a1, local_60);
                }
            }
        }
        v21 = (struct s_140866260_35 *)v21->f0x48_64;
        if (v21 == NULL) break;
    }
    return;
}

int32_t sub_1408664b0(struct s_1408664b0_0 *a1, struct s_1408665f0_1 *a2)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5;
    struct s_1408664b0_32 *v6;
    float v7, v8, v10, v11, v13, v14, v16, v17;
    bool v9, v12, v15, v18;
    uint8_t local_108[24];

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        v3 = v1;
        v4 = 0;
    } else {
        v5 = (uint64_t)v2 << 3;
        v3 = v1 + v5;
        for (;;) {
            v6 = *(ptr_u *)v1;
            sub_1408665f0(local_108, a2);
            if (*(uint32_u *)&local_108[16] == v6->f0x10_32 && *(uint32_u *)&local_108[20] == v6->f0x14_32) {
                v7 = v6->f0x0_f32;
                v8 = *(float_u *)local_108;
                v9 = f32_unordered(v7, v8);
                if (!f32_lessgreater(v7, v8) && !v9) {
                    v10 = v6->f0x4_f32;
                    v11 = *(float_u *)&local_108[4];
                    v12 = f32_unordered(v10, v11);
                    if (!f32_lessgreater(v10, v11) && !v12) {
                        v13 = v6->f0x8_f32;
                        v14 = *(float_u *)&local_108[8];
                        v15 = f32_unordered(v13, v14);
                        if (!f32_lessgreater(v13, v14) && !v15) {
                            v16 = v6->f0xc_f32;
                            v17 = *(float_u *)&local_108[12];
                            sub_1408666b0(local_108);
                            v18 = f32_unordered(v16, v17);
                            if (f32_lessgreater(v16, v17) || v18) goto continue_b5;
                            v3 = v1;
                            break;
                        }
                    }
                }
            }
            sub_1408666b0(local_108);
        continue_b5:
            if (v5 == 8) break;
            v1 = v1 + 8;
            v5 = v5 - 8;
        }
        v1 = (void *)a1->f0x10_64;
        v4 = a1->f0xc_32;
    }
    return (uint64_t)v3 != (uint64_t)v1 + (v4 << 3) ? (uint32_t)(((uint64_t)v3 - (uint64_t)v1) >> 3) : 0xffffffff;
}

struct s_1408665f0_0 *sub_1408665f0(struct s_1408665f0_0 *a1, struct s_1408665f0_1 *a2)
{
    uint64_t v1;
    uint128_t v2;

    *(uint128_u *)a1 = *(uint128_u *)a2;
    v1 = a2->f0x10_64;
    a1->f0x10_64 = v1;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    ((__regs_t (*)(FD_ANYARGS))sub_140866660)(a1->f0x4_32, v1,   &v2);
    a1->f0x70_f32 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2);
    *(v256_u *)((void *)a1 + 120) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 144) = v256(0, 0, 0, 0);
    return a1;
}

__regs_t sub_140866660(uint128_t a1, uint32_t a2)
{
    struct s_140866660_32 *rax;

    if (0.0f > as_f32((uint32_t)a1)) {
        rax = (struct s_140866660_32 *)sub_1450fb340(a2);
        if (rax == NULL || rax->f0x30_8 != 4) {
            a1 = 0x3e800000;
        } else {
            rax = (struct s_140866660_32 *)rax->f0x20_64;
            a1 = (uint128_t)as_u32(f32_min_x86(*(float_u *)((void *)rax + 44) * 0.75f, 0.25f));
        }
    }
    return __regs(  (uint64_t)rax,   a1);
}

void sub_1408666b0(struct s_1408666b0_0 *a1)
{
    struct s_1408666b0_32 *v1, *v2, *v3, *v6, *v21;
    struct s_1408666b0_34 *v4, *v5;
    void *v7, *v8;
    struct s_1408666b0_33 *v9;
    uint32_t v10, v11, v13, v14, v16;
    uint64_t v12, v15, v17, v19, v20;
    bool v18;
    uint64_t local_60;

    v1 = (struct s_1408666b0_32 *)a1->f0x88_64;
    if (v1 != NULL) {
        for (;;) {
            v2 = (struct s_1408666b0_32 *)v1->f0x48_64;
            v3 = (struct s_1408666b0_32 *)a1->f0x88_64;
            if (v3 != v1) {
                v4 = (struct s_1408666b0_34 *)a1->f0x90_64;
                if ((void *)v4 == v1) {
                    a1->f0x90_64 = v4->f0x50_64;
                    v1->f0x50_64 = 0;
                    v5 = (struct s_1408666b0_34 *)a1->f0x90_64;
                    if (v5 != NULL) {
                        v5->f0x48_64 = 0;
                    }
                } else {
                    *(ptr_u *)(v1->f0x50_64 + 72) = v2;
                    v2->f0x50_64 = v1->f0x50_64;
                    *(uint128_u *)&v1->f0x48_64 = 0;
                }
            } else {
                a1->f0x88_64 = v3->f0x48_64;
                v1->f0x48_64 = 0;
                v6 = (struct s_1408666b0_32 *)a1->f0x88_64;
                if (v6 == NULL) {
                    a1->f0x90_64 = 0;
                } else {
                    v6->f0x50_64 = 0;
                }
            }
            a1->f0x98_64 = a1->f0x98_64 - 1;
            v7 = (void *)v1->f0x20_64;
            if (v7 != NULL) {
                v8 = *(ptr_u *)v7;
                local_60 = (uint64_t)a1;
                VTCALL(v8, 0)(v7, 1);
            }
            v1->f0x20_64 = 0;
            v9 = *(ptr_u *)&g_147bd2700;
            v10 = ((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32;
            v11 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
            v12 = v9->f0x20_64;
            v13 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
            v14 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
            v15 = v13 & 0x1ffff;
            v16 = v13 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v9->f0x28_64 + (v15 << 2)) = ((uint32_t)v12 & 0x1ffff) | v16;
                v17 = atomic_cas64((uint64_t)&v9->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v15) + 0x100000000);
                v18 = v12 == v17;
                if (v12 != v17) {
                    v12 = v18 ? v12 : v17;
                } else {
                    break;
                }
            }
            if (v9->f0x18_64 != 0) {
                local_60 = (uint64_t)a1;
                sub_140189080(v9, v1);
            }
            if (v2 == NULL) break;
            v1 = v2;
        }
    }
    a1->f0xa4_32 = 0;
    v19 = a1->f0xa8_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    v20 = a1->f0x98_64;
    if (v20 == 0) {
        return;
    }
    for (;;) {
        v21 = (struct s_1408666b0_32 *)a1->f0x88_64;
        if (v21 != NULL) {
            sub_145ec2b50((void *)a1 + 136, v21);
            v20 = a1->f0x98_64;
        }
        if (v20 == 0) break;
    }
    return;
}

int8_t sub_140866910(struct s_140866910_0 *a1, struct s_140866910_1 *a2)
{
    uint32_t v1, v5, v6;
    void *v2, *v7, *v10, *v11, *v12;
    uint8_t v3;
    uint64_t v4, v8, v9;
    uint128_t local_48;

    v1 = a1->f0xa4_32;
    v2 = (void *)a1->f0xa8_64;
    local_48 = a2->f0x0_64;
    v3 = (uint8_t)sub_14118eba0(v1, v2, &local_48);
    if (v3 != 0) {
        return v3 ^ 1;
    }
    if (v1 != a1->f0xa0_32) {
        v4 = v1;
    } else {
        v5 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v2 = (void *)sub_144d9c140(4, (uint64_t)v5 << 3);
        v6 = a1->f0xa4_32;
        v7 = (void *)a1->f0xa8_64;
        if (v6 != 0) {
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v10 = v2 + v9;
                if (v10 != NULL) {
                    v11 = v7 + v9;
                    *(uint32_u *)v10 = *(uint32_u *)v11;
                    *(uint32_u *)(v10 + 4) = *(uint32_u *)(v11 + 4);
                }
                v9 = v9 + 8;
            } while (v8 != v9);
            v7 = (void *)a1->f0xa8_64;
        }
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
        a1->f0xa8_64 = (uint64_t)v2;
        a1->f0xa0_32 = v5;
        v4 = a1->f0xa4_32;
    }
    a1->f0xa4_32 = v4 + 1;
    if (v2 != NULL) {
        v12 = v2 + ((uint64_t)(uint32_t)v4 << 3);
        *(uint32_u *)v12 = a2->f0x0_32;
        *(uint32_u *)(v12 + 4) = a2->f0x4_32;
    }
    return v3 ^ 1;
}
