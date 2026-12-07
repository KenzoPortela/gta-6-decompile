#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416200d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/control/control_140758390.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_1408ffe40.h"
#include "americas/src/sub_story/game/streaming/streaming_1410fa170.h"
#include "americas/src/sub_story/game/audio/audio_1413a7c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9d10.h"
#include "americas/src/sub_story/game/frontend/frontend_1432e9d40.h"
#include "americas/src/sub_story/game/audio/audio_1432eb830.h"
#include "americas/src/sub_story/game/renderer/renderer_143810bb0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144edd980.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/control/control_1454b8d30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145791800.h"

void sub_1416200d0(struct s_1416200d0_0 *a1, struct s_1416200d0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v4, v5, v9, v10, v20, v24, v25, v31, v33;
    struct s_1416200d0_32 *v2;
    uint64_t v3, v6, v7, v11, v21, v26, v27, v28, v29, v30, v32;
    void *v8, *v22;
    uint8_t v12, v13, v19;
    struct s_1416200d0_33 *v14;
    struct s_1416208a0_0 *v15;
    struct s_1416208a0_1 *v16;
    struct s_1416208a0_0 *v17;
    struct s_1416208a0_1 *v18;
    struct s_141620590_0 *v23;
    uint8_t local_138[12];
    uint8_t local_128[64];
    uint8_t local_e8[32];
    uint8_t local_c8[8];
    uint8_t local_c0[15];
    uint8_t local_b0[72];
    uint8_t local_64[28];
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a2->f0x9c_32;
    v2 = (struct s_1416200d0_32 *)sub_144e68150(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        *(uint64_u *)&local_64[20] = 0;
        v3 = 0;
        v4 = v1;
    } else {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_128))->ctor_54();
        *(uint8_t *)&local_64[12] = (uint8_t)sub_140758fc0(v2, ((struct s_1400fcfb0_32 *)(local_128)));
        *(ptr_u *)&local_64[4] = a2;
        *(uint64_u *)&local_128[32] = 0;
        *(v256_u *)local_128 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_128[40] = 0x300000003;
        *(uint64_u *)&local_128[48] = 0x300000003;
        *(uint64_u *)&local_128[56] = 0x300000003;
        *(uint64_u *)local_c8 = 0;
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        *(uint32_u *)local_c8 = 3;
        v5 = a2->f0x9c_32;
        v6 = ((uint64_t)(sub_140846580(v5)));
        if (v6 != 0) {
            v7 = 0;
            for (;;) {
                v8 = (void *)(v6 + (v7 << 3));
                if (*(uint32_u *)(((char *)(v8)) + 4) != -1) {
                    v9 = *(uint32_u *)v8;
                    if (__builtin_expect(!!(v9 != 0), 0)) {
                        sub_1413a7c20(local_b0, 0xa403a999, v9);
                        v10 = *(uint32_u *)local_b0;
                        *(uint32_u *)&local_e8[20] = v10;
                        if (v10 != 0 || v7 >= 8) break;
                        goto continue_b6;
                    }
                }
                if (v7 > 7) break;
            continue_b6:
                v7 = v7 + 1;
            }
        }
        sub_1408465a0(v5, local_64);
        sub_1413a7c20(&local_e8[16], 0x205460ac, *(uint32_u *)local_64);
        *(uint16_u *)&local_c0[12] = 0;
        *(uint8_t *)&local_c0[14] = 0;
        ((struct class_146505740 *)((struct class_146505740 *)local_b0))->ctor();
        v11 = sub_140758fc0(v2, ((struct s_1400fcfb0_32 *)(local_b0)));
        *(uint64_u *)&local_64[20] = 0;
        if ((uint8_t)v11 == 0) {
            v12 = 0;
        } else {
            ((struct class_146505740 *)((struct class_146505740 *)local_b0))->ctor();
            v13 = 0;
            for (;;) {
                if ((uint8_t)sub_144e68240(v2, ((struct s_144e68240_1 *)(local_b0))) == 0) break;
                if (__builtin_expect(!!((uint32_t)sub_1409007e0(((void *)(*(uint64_u *)&local_b0[32]))) != 0), 0)) {
                    if ((uint32_t)sub_1409007e0(((void *)(*(uint64_u *)&local_b0[32]))) != 1) continue;
                    v14 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_b0[32]));
                    sub_140019da0(v14->f0x8_32, &local_44);
                    a1->f0x2c_32 = local_44;
                    v15 = ((struct s_1416208a0_0 *)(*(ptr_u *)&local_b0[56]));
                    v16 = ((struct s_1416208a0_1 *)(*(ptr_u *)&local_b0[64]));
                    sub_1416208a0(v15, v16, &local_44);
                    *(uint32_u *)&local_e8[8] = local_44;
                    sub_1416208d0(v15, v16, &local_44);
                    *(uint32_u *)&local_e8[12] = local_44;
                    *(uint8_t *)&local_c0[12] = 1;
                } else {
                    v14 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_b0[32]));
                    sub_140019da0(v14->f0x8_32, &local_44);
                    a1->f0x28_32 = local_44;
                    v17 = ((struct s_1416208a0_0 *)(*(ptr_u *)&local_b0[56]));
                    v18 = ((struct s_1416208a0_1 *)(*(ptr_u *)&local_b0[64]));
                    sub_1416208a0(v17, v18, local_e8);
                    sub_1416208d0(v17, v18, &local_44);
                    *(uint32_u *)&local_e8[4] = local_44;
                }
                v19 = v13 | (uint8_t)sub_140900770(v14);
                *(uint8_t *)&local_c0[13] = v19;
                v13 = v19;
            }
            v12 = (uint8_t)sub_145791800(((struct s_145791800_0 *)(local_128)));
        }
        v20 = v2->f0x304_32;
        v21 = (((uint64_t)v20 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v3 = (uint64_t)local_138 - v21;
        if (__builtin_expect(!!(v20 != 0), 0)) {
            v22 = (void *)v2->f0x308_64;
            if (*(uint8_t *)&local_64[12] != 0) {
                *(uint64_u *)&local_64[20] = 0;
                *(ptr_u *)&local_64[12] = ((char *)(v22)) + ((uint64_t)v20 << 3);
                do {
                    v23 = ((struct class_1463e2310 *)(*(ptr_u *)v22));
                    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_54();
                    if ((uint8_t)sub_144e682e0(v23, ((struct s_144e68240_1 *)(local_b0))) != 0) {
                        sub_1432eb830(((void *)(*(uint64_u *)&local_b0[32])), &local_44);
                        v24 = *(uint64_u *)&local_64[20];
                        if (v24 != 0) {
                            v26 = (uint64_t)v24 << 2;
                            v25 = local_44;
                            v27 = 0;
                            do {
                                if (*(uint32_u *)(v3 + v27) == v25) goto L_b39;
                                v27 = v27 + 4;
                            } while (v26 != v27);
                        }
                        sub_1432eb830(((void *)(*(uint64_u *)&local_b0[32])), &local_44);
                        v28 = (uint32_t)*(uint64_u *)&local_64[20] + 1;
                        *(uint32_u *)(v3 + ((uint64_t)v24 << 2)) = local_44;
                        *(uint64_u *)&local_64[20] = v28;
                    }
                L_b39:
                    if (v12 == 0) {
                        sub_141620590(v23, ((struct s_141620590_1 *)(local_128)));
                    }
                    v22 = ((char *)(v22)) + 8;
                } while ((uint64_t)v22 != *(uint64_u *)&local_64[12]);
            } else if (v12 == 0) {
                v29 = (uint64_t)v20 << 3;
                *(uint64_u *)&local_64[20] = 0;
                v30 = 0;
                do {
                    sub_141620590(((struct class_1463e2310 *)(*(uint64_u *)(((char *)(v22)) + v30))), ((struct s_141620590_1 *)(local_128)));
                    v30 = v30 + 8;
                } while (v29 != v30);
            }
        }
        *(uint32_u *)&local_128[36] = 0;
        sub_141620b30(((struct s_141620b30_0 *)(local_128)));
        a1->f0x20_64 = *(uint64_u *)&local_e8[24];
        if ((void *)local_c8 != &a1->f0x30_32) {
            a1->f0x34_32 = 0;
            v31 = *(uint32_u *)&local_c8[4];
            if (v31 != 0) {
                v32 = (uint64_t)v31 << 2;
                if (a1->f0x30_32 < v31) {
                    a1->f0x30_32 = v31;
                }
                memcpy(((char *)((void *)a1)) + 56, local_c0, v32);
                a1->f0x34_32 = v31;
            }
        }
        v4 = *(uint32_u *)(*(uint64_u *)&local_64[4] + 156);
    }
    v33 = *(uint64_u *)&local_64[20];
    *(uint64_u *)local_138 = v3;
    *(uint32_u *)&local_138[8] = v33;
    sub_1416209b0(local_128, v4, ((struct s_140004ce0_1 *)(local_138)));
    a1->f0xc_32 = *(uint32_u *)local_128;
    return;
}

void sub_141620590(struct s_141620590_0 *a1, struct s_141620590_1 *a2)
{
    uint32_t v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t local_cc[12];
    uint8_t local_c0[4];
    uint8_t local_bc[4];
    uint8_t local_b8[4];
    uint8_t local_b4[4];
    uint8_t local_b0[4];
    uint8_t local_ac[4];
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[40];
    uint8_t local_60[40];

    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_98))->ctor_52();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_60))->ctor_53();
    if (__builtin_expect(!!((uint8_t)sub_144edd980(a1, ((struct s_1400fcfb0_32 *)(local_98))) != 0), 0)) {
        sub_140019da0(*(uint32_u *)(a1->f0x10_64 + 12), &local_9c);
        v1 = local_9c;
        if (__builtin_expect(!!(v1 == 0x96853611), 0)) {
            sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_98)));
            sub_141620840(((void *)(*(uint64_u *)&local_98[32])), &local_a4);
            sub_141620900(((struct s_14005d3e0_1 *)(local_cc)), local_a4);
            a2->f0x14_32 = *(uint32_u *)&local_cc[8];
            a2->f0xc_64 = *(uint64_u *)local_cc;
        } else if (v1 == 0x5a3d8325) {
            sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_98)));
            sub_141620840(((void *)(*(uint64_u *)&local_98[32])), &local_a8);
            sub_141620900(((struct s_14005d3e0_1 *)(local_cc)), local_a8);
            a2->f0x20_32 = *(uint32_u *)&local_cc[8];
            a2->f0x18_64 = *(uint64_u *)local_cc;
        } else if (v1 == 0xfdb508cb) {
            sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_98)));
            sub_141620840(((void *)(*(uint64_u *)&local_98[32])), &local_a0);
            sub_141620900(((struct s_14005d3e0_1 *)(local_cc)), local_a0);
            a2->f0x8_32 = *(uint32_u *)&local_cc[8];
            a2->f0x0_64 = *(uint64_u *)local_cc;
        }
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144edd980(a1, ((struct s_1400fcfb0_32 *)(local_60))) == 0), 1)) {
            return;
        }
        sub_140019da0(*(uint32_u *)(a1->f0x10_64 + 12), local_cc);
        v2 = *(uint32_u *)local_cc;
        if (v2 < -426896905) {
            if (v2 == -1392199551) {
                v3 = (uint64_t)local_ac;
                v4 = 40;
            } else if (v2 == -1914288032) {
                v3 = (uint64_t)local_b0;
                v4 = 44;
            } else {
                if (v2 != -736599458) {
                    return;
                }
                v3 = (uint64_t)local_c0;
                v4 = 60;
            }
        } else if (v2 == -426896905) {
            v3 = (uint64_t)local_bc;
            v4 = 56;
        } else if (v2 == 1843933466) {
            v3 = (uint64_t)local_b4;
            v4 = 52;
        } else {
            if (v2 != 328073023) {
                return;
            }
            v3 = (uint64_t)local_b8;
            v4 = 48;
        }
        sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_60)));
        sub_141620820(((void *)(*(uint64_u *)&local_60[32])), ((void *)(v3)));
        *(uint32_u *)(((char *)((void *)a2)) + v4) = (uint32_t)sub_141620860(*(uint32_u *)v3);
    }
    return;
}

struct class_1463e2020 *class_1463e2020::ctor_52()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0xc679db7e;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 3;
    return this;
}

struct class_1463e2020 *class_1463e2020::ctor_53()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x5fb63802;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 0;
    return this;
}

void sub_141620820(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_1432e9d10(a1))) + 16);
    return;
}

void sub_141620840(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_1432e9d40(a1))) + 20);
    return;
}

int32_t sub_141620860(uint32_t a1)
{
    uint32_t v1;
    uint32_t local_14;

    sub_143810bb0(&local_14);
    if (local_14 == a1) {
        v1 = 0;
    } else if (a1 == 0x4c440679) {
        v1 = 1;
    } else {
        v1 = (uint32_t)(a1 == 0xa16130b6) ^ 3;
    }
    return v1;
}

uint64_t sub_1416208a0(struct s_1416208a0_0 *a1, struct s_1416208a0_1 *a2, void *a3)
{
    if (a1 == NULL) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140019da0)(*(uint32_u *)(a2->f0x10_64 + 96), a3)));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140019da0)(*(uint32_u *)(a1->f0x10_64 + 48), a3)));
}

uint64_t sub_1416208d0(struct s_1416208d0_0 *a1, struct s_1416208d0_1 *a2, void *a3)
{
    if (a1 == NULL) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140019da0)(*(uint32_u *)(a2->f0x10_64 + 92), a3)));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140019da0)(*(uint32_u *)(a1->f0x10_64 + 44), a3)));
}

void sub_141620900(struct s_141620900_0 *a1, uint32_t a2)
{
    struct s_141620900_33 *v1;
    uint32_t v2, v3;
    uint32_t local_28;
    uint32_t local_24;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        a1->f0x8_32 = 0;
        a1->f0x0_64 = 0;
        return;
    }
    a1->f0x8_32 = 0;
    v1 = ((struct s_140567160_44 *)(*(ptr_u *)(((char *)(sub_1410fa1d0(a2))) + 16)));
    sub_140019da0(v1->f0x18_32, &local_24);
    v2 = local_24;
    a1->f0x0_32 = v2;
    sub_140019da0(v1->f0x1c_32, &local_28);
    v3 = local_28;
    a1->f0x4_32 = v3;
    sub_141620e80(((char *)((void *)a1)) + 8, v2, v3); return;
}

struct class_1463e2020 *class_1463e2020::ctor_54()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x164d4a80;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 39;
    return this;
}

void sub_1416209b0(void *a1, uint32_t a2, struct s_1416209b0_2 *a3)
{
    void *v1, *v11, *v12, *v18;
    struct s_1416209b0_32 *v2;
    uint32_t v3, v6, v8, v10, v13, v16, v17;
    struct s_144dd3550_0 *v4;
    struct s_1416209b0_33 *v5;
    struct s_1401cbc20_0 *v7;
    struct s_144dd3550_0 *v9;
    struct s_144dd3550_0 *v14;
    struct s_1416209b0_34 *v15;
    uint64_t v19, v20;
    uint32_t local_5c;
    uint8_t local_58[12];

    *(uint32_u *)a1 = 0;
    v1 = (void *)sub_14506c3d0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1416209b0_32 *)VCALL(v1, 61)(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x30_32;
    v4 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(((void *)(v3)), local_58);
    v5 = (struct s_1416209b0_33 *)sub_144dd3550(v4, *(uint32_u *)local_58, 37);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x4_32;
    }
    *(uint32_u *)a1 = v6;
    if ((uint32_t)sub_144e66270(v2->f0x4c_32) == 0) {
        v7 = (struct s_1401cbc20_0 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0xf5e08509, 294);
    } else {
        v8 = v2->f0x4c_32;
        v9 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(v8)), local_58);
        v7 = (struct s_1401cbc20_0 *)sub_144dd3550(v9, *(uint32_u *)local_58, 294);
    }
    if (v7 == NULL) {
        return;
    }
    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 0;
    sub_1401cbc20(v7, ((struct s_1401cbc20_1 *)(local_58)));
    v10 = *(uint32_u *)&local_58[8];
    if (v10 == 0) {
        return;
    }
    v11 = *(ptr_u *)local_58;
    v12 = ((char *)(v11)) + ((uint64_t)v10 << 2);
    do {
        v13 = *(uint32_u *)v11;
        v14 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(v13)), &local_5c);
        v15 = (struct s_1416209b0_34 *)sub_144dd3550(v14, local_5c, 37);
        if (v15 == NULL) goto continue_b15;
        v16 = a3->f0x8_32;
        if (v16 == 0) goto continue_b15;
        v17 = v15->f0x4_32;
        v18 = (void *)a3->f0x0_64;
        v19 = (uint64_t)v16 << 2;
        v20 = 0;
        do {
            if (*(uint32_u *)(((char *)(v18)) + v20) == v17) {
                *(uint32_u *)a1 = v17;
                return;
            }
            v20 = v20 + 4;
        } while (v19 != v20);
    continue_b15:
        v11 = ((char *)(v11)) + 4;
    } while (v11 != v12);
    return;
}

void sub_141620b30(struct s_141620b30_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v16, v17, v18, v21, v23, v24, v27, v28, v31, v34, v35, v36, v37,
        v38, v41, v42;
    uint64_t v3, v8, v9, v10, v11, v12, v13, v14, v15, v19, v20, v22, v25, v26, v30, v32, v33, v39, v40,
        v43, v44;
    bool v29;
    uint8_t local_88[52];
    uint32_t local_54;
    uint8_t local_50[48];
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    v1 = a1->f0x50_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = v1;
        v3 = a1->f0x64_32;
    } else {
        v4 = a1->f0x54_32;
        if (v4 == 0) {
            if (__builtin_expect(!!(a1->f0x76_8 == 1), 0)) {
                a1->f0x5c_32 = 0;
                if (a1->f0x74_8 == 1) {
                    v5 = a1->f0x48_32;
                    if (v5 == 0 || v5 == 0xda7606d3) goto L_141620d28;
                    if (__builtin_expect(!!(v5 == 0x4ef6bc16), 0)) {
                        v2 = a1->f0x4c_32;
                        v3 = a1->f0x64_32;
                        a1->f0x58_32 = v2;
                        goto L_b38;
                    }
                }
                v6 = a1->f0x40_32;
                if (v6 != 0xda7606d3 && v6 != 0) {
                    if (v6 != 0x4ef6bc16) goto L_141620b59;
                    v2 = a1->f0x44_32;
                    v3 = a1->f0x64_32;
                    a1->f0x58_32 = v2;
                    goto L_b38;
                }
            L_141620d28:
                a1->f0x58_32 = 0xda7606d3;
                v7 = a1->f0x64_32;
                if (v7 == a1->f0x60_32) {
                    return;
                }
                a1->f0x64_32 = v7 + 1;
                *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v7 << 2) + 104) = 0xda7606d3;
                return;
            }
        L_141620b59:
            *(uint128_u *)&local_50[16] = 0;
            v8 = (uint64_t)local_88 + ((uint64_t)a1->f0x24_32 << 2) + 72;
            *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
            v9 = (uint64_t)local_88 + ((uint64_t)a1->f0x28_32 << 2) + 72;
            *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
            v10 = (uint64_t)local_88 + ((uint64_t)a1->f0x2c_32 << 2) + 72;
            *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
            v11 = (uint64_t)local_88 + ((uint64_t)a1->f0x30_32 << 2) + 72;
            *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
            v12 = (uint64_t)local_88 + ((uint64_t)a1->f0x34_32 << 2) + 72;
            *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
            v13 = (uint64_t)local_88 + ((uint64_t)a1->f0x38_32 << 2) + 72;
            *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
            v14 = a1->f0x3c_32;
            *(uint64_u *)&local_88[44] = 3;
            v15 = (uint64_t)local_88 + (v14 << 2) + 72;
            *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
            v16 = a1->f0x0_32;
            if (v16 == 0) {
                v17 = a1->f0xc_32;
                if (__builtin_expect(!!(v17 == 0), 1)) {
                    v18 = a1->f0x18_32;
                    if (v18 == 0) {
                        a1->f0x58_32 = v16;
                        v19 = v16;
                        goto L_b9;
                    }
                    *(uint32_u *)&local_88[48] = 1;
                    local_54 = v18;
                    a1->f0x58_32 = v16;
                    v19 = v16;
                    goto L_b9;
                }
                v20 = 1;
                v21 = v17;
                v22 = (uint64_t)&local_54;
            } else {
                *(uint32_u *)&local_88[48] = 1;
                local_54 = v16;
                v23 = a1->f0xc_32;
                if (((v16 == v23) | (v23 == 0)) != 0) {
                    v20 = 1;
                    goto L_b5;
                }
                v20 = 2;
                v21 = v23;
                v22 = (uint64_t)local_50;
            }
            *(uint32_u *)&local_88[48] = v20;
            *(uint32_u *)v22 = v21;
        L_b5:
            v24 = a1->f0x18_32;
            if (v24 == 0) {
                a1->f0x58_32 = v16;
                v19 = v16;
            } else {
                v25 = (uint32_t)(v20 << 2);
                v26 = 0;
                do {
                    if (*(uint32_u *)(local_88 + v26 + 52) == v24) {
                        a1->f0x58_32 = v16;
                        v19 = v16;
                        goto L_b9;
                    }
                    v26 = v26 + 4;
                } while (v25 != v26);
                *(uint32_u *)&local_88[48] = v20 + 1;
                *(uint32_u *)(local_88 + v25 + 52) = v24;
                if ((uint32_t)v20 < 2) {
                    a1->f0x58_32 = v16;
                    v19 = v16;
                } else if (*(uint32_u *)&local_50[28] + *(uint32_u *)&local_50[16] >= *(uint32_u *)&local_50[24] + *(uint32_u *)&local_50[20]) {
                    a1->f0x58_32 = v16;
                    v19 = v16;
                } else {
                    a1->f0x58_32 = 0x3fcbd073;
                    v19 = 0x3fcbd073;
                }
            }
        L_b9:
            *(uint64_u *)&local_50[32] = 0x100000003;
            v27 = a1->f0x4_32;
            *(uint32_u *)&local_50[40] = v27;
            v28 = a1->f0x10_32;
            v29 = v27 != v28;
            if (__builtin_expect(!!(v29), 0)) {
                *(uint32_u *)&local_50[36] = 2;
                *(uint32_u *)&local_50[44] = v28;
                v30 = 2;
            } else {
                v30 = 1;
            }
            v31 = a1->f0x1c_32;
            v32 = (uint32_t)(v30 << 2);
            v33 = 0;
            for (;;) {
                if (*(uint32_u *)(local_88 + v33 + 96) != v31) goto continue_141620df8;
                if (v29) break;
                a1->f0x5c_32 = v27;
                break;
            continue_141620df8:
                v33 = v33 + 4;
                if (v32 == v33) {
                    *(uint32_u *)&local_50[36] = (uint32_t)v30 + 1;
                    *(uint32_u *)(local_88 + v32 + 96) = v31;
                    break;
                }
            }
            sub_141620e80(&local_14, 0, v19);
            v34 = local_14;
            if (v34 != 0) {
                v35 = a1->f0x64_32;
                if (v35 != a1->f0x60_32) {
                    a1->f0x64_32 = v35 + 1;
                    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v35 << 2) + 104) = v34;
                }
            }
            v36 = a1->f0x5c_32;
            if (v36 == 0) {
                return;
            }
            sub_141620e80(&local_18, v36, a1->f0x58_32);
            v37 = local_18;
            if (v37 != 0) {
                v38 = a1->f0x64_32;
                v39 = (uint64_t)v38 << 2;
                if (v38 != 0) {
                    v40 = 0;
                    do {
                        if (*(uint32_u *)(((char *)((void *)a1)) + v40 + 104) == v37) goto L_141620cb5;
                        v40 = v40 + 4;
                    } while (v39 != v40);
                }
                if (v38 != a1->f0x60_32) {
                    a1->f0x64_32 = v38 + 1;
                    *(uint32_u *)(((char *)((void *)a1)) + v39 + 104) = v37;
                }
            }
        L_141620cb5:
            sub_141620e80(&local_1c, 0, a1->f0x5c_32);
            v41 = local_1c;
            if (v41 == 0) {
                return;
            }
            v42 = a1->f0x64_32;
            v43 = (uint64_t)v42 << 2;
            if (v42 != 0) {
                v44 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a1)) + v44 + 104) == v41) {
                        return;
                    }
                    v44 = v44 + 4;
                } while (v43 != v44);
            }
            if (v42 == a1->f0x60_32) {
                return;
            }
            a1->f0x64_32 = v42 + 1;
            *(uint32_u *)(((char *)((void *)a1)) + v43 + 104) = v41;
            return;
        }
        v2 = v4;
        v3 = a1->f0x64_32;
    }
L_b38:
    if ((uint32_t)v3 == a1->f0x60_32) {
        return;
    }
    a1->f0x64_32 = v3 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + (v3 << 2) + 104) = v2;
    return;
}

void sub_141620e80(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_141620e80_32 *v3;
    struct s_144dd33e0_1 *v4;
    struct s_144dd3550_0 *v5;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_48[24];

    sub_1400b8000(local_48, ((void *)("SDCL_%08X")), a3 ^ (a2 != 0 ? a2 : 0xe4df46d5));
    v1 = sub_144fc21d0(local_48, 0);
    *(uint128_t *)local_58 = 0;
    if ((uint8_t)sub_140194450(((struct s_144dd3390_0 *)(sub_144ddb100(0))), (uint32_t)v1, ((struct s_140194450_2 *)(local_58))) == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = ((struct s_140001550_33 *)(*(ptr_u *)local_58));
    v4 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_58[8]));
    if ((uint32_t)sub_144dd3460(v3, v4) != 159) {
        if ((uint8_t)sub_144dd33e0(v3, v4, 40, 0) == 0) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
    } else {
        v5 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(*(uint32_u *)(((uint8_t)sub_144dd33e0(v3, v4, 159, 0) != 0 ? (uint64_t)v3 : 0) + 4))), &local_5c);
        v3 = (struct s_141620e80_32 *)sub_144dd3550(v5, local_5c, 40);
    }
    if (v3 == NULL) {
        v2 = 0;
    } else {
        v2 = v3->f0x4_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}
