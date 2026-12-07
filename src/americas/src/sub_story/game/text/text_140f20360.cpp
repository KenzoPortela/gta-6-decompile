#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f21460.h"
#include "americas/src/sub_story/game/peds/peds_141154fd0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/physics/physics_14139ca90.h"
#include "americas/src/sub_story/game/renderer/renderer_141711af0.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/peds/peds_144b05750.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_145407550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145418fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14544f210.h"
#include "americas/src/sub_story/game/peds/peds_1457b85c0.h"

int32_t class_1466d3ea0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_140f20360_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (a2 > 7) {
            return 1;
        }
        v1 = (struct s_140f20360_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_140f20410(this);
                return 0;
            }
            break;
        case 1: case 2: case 3: case 4:
            return 1;
        case 5:
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_140f20420(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_140f204c0(v1->f0x9c_32);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_140f20f80(this);
            return 0;
        case 6:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_144b05a30(this, v1->f0x9c_32);
            return 0;
        case 7:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

void sub_140f20410(struct class_1466d3ea0 *a1)
{
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 5); return;
}

void sub_140f20420(struct class_1466d3ea0 *a1)
{
    uint32_t v1, v4;
    struct s_14529f360_0 *v2;
    struct s_140f20420_35 *v3;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 392))) != 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 7); return;
        }
    }
    v3 = ((struct s_140f20420_35 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(v1) + 1632) + 32)));
    if (v3 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 47))(v3)   != 0) {
        if ((v3->f0xd0_32 & 0x7ff) == 198) {
            v4 = v3->f0x56c_32;
            if (__builtin_expect(!!(a1->f0x248_32 != v4), 0)) {
                a1->f0x248_32 = v4;
            }
        }
    }
    return;
}

void sub_140f204c0(uint32_t a1)
{
    struct s_140f204e0_0 *v1;

    v1 = (struct s_140f204e0_0 *)sub_144dd79f0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_140f204e0(v1); return;
}

uint64_t sub_140f204e0(struct s_140f204e0_0 *a1)
{
    uint8_t local_400[144];
    uint8_t local_370[864];

    ((struct class_14641c458 *)((struct class_14641c458 *)local_370))->ctor_4(6, 0xffffffff, 0);
    sub_140f20540(a1, ((struct class_1461bf888 *)(local_400)), ((struct class_14641c458 *)(local_370)));
    sub_140f20570(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    return ((struct class_14641c458 *)((struct class_14641c458 *)local_370))->dtor();
}

void sub_140f20540(struct s_14529f360_0 *a1, struct class_1461bf888 *a2, struct s_140f20540_2 *a3)
{
    sub_140f205a0(((struct s_140f205a0_0 *)(sub_14529f360(a1, a3->f0x35a_8))), a2, a3); return;
}

void sub_140f20570(struct s_140f20570_0 *a1)
{
    struct s_1408a2780_1 *v1;

    v1 = (struct s_1408a2780_1 *)sub_145407550(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1408a2780(a1, v1); return;
    }
    return;
}

void sub_140f205a0(struct s_140f205a0_0 *a1, struct class_1461bf888 *a2, struct s_140f205a0_2 *a3)
{
    uint32_t v1, v4, v6, v9;
    uint8_t v2;
    uint64_t v3, v5;
    struct s_140f205a0_33 *v7;
    struct s_140f205a0_34 *v8;
    struct s_141154fd0_0 *v10;

    v1 = a1->f0xd80_32;
    a3->f0x358_8 = 1;
    ((struct class_1461bf888 *)(a2))->ctor_2(v1, a3->f0x35a_8);
    if (__builtin_expect(!!(a3->f0x359_8 == 1), 0)) {
        v2 = a2->f0x88_8;
        if ((v2 & 2) != 0) {
            v3 = 1184;
        } else {
            a2->f0x88_8 = v2 | 2;
            v3 = 1184;
        }
    } else {
        v3 = 56;
    }
    sub_140f206e0(((struct s_140f206e0_0 *)(((char *)((void *)a1)) + v3)), a2, a3);
    a1->f0xd80_32 = a1->f0xd80_32 + 1;
    v4 = a3->f0x2f0_32;
    if ((uint8_t)sub_140f20680(v4) != 0) {
        return;
    }
    v5 = a1->f0x30_64 + 156;
    v6 = *(uint32_u *)v5;
    if (__builtin_expect(!!(v4 == 6), 0)) {
        v7 = (struct s_140f205a0_33 *)sub_1450b03f0(v6);
    } else {
        v7 = (struct s_140f205a0_33 *)sub_145418fa0(v6, 0);
    }
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        return;
    }
    v8 = (struct s_140f205a0_34 *)sub_1408a1820(v7->f0x9c_32);
    if (v8 == NULL) {
        v9 = v6;
    } else {
        v8->f0x11_8 = v8->f0x11_8 | 8;
        v9 = *(uint32_u *)v5;
    }
    v10 = (struct s_141154fd0_0 *)sub_144fa1860(v9);
    if (v10 != NULL) {
        sub_141154fd0(v10); return;
    }
    return;
}

int8_t sub_140f20680(uint32_t a1)
{
    return (a1 & 0xfffffffe) == 32;
}

struct class_1461bf888 *class_1461bf888::ctor_2(uint32_t a2, uint8_t a3)
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1461bf888_vtbl *)((void *)&g_1461bf888));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = a2;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_8 = a3;
    return this;
}

uint64_t sub_140f206e0(struct s_140f206e0_0 *a1, struct class_1461bf888 *a2, struct s_140f206e0_2 *a3)
{
    void *v1, *v26, *v28, *v29, *v36;
    uint64_t v2, v3, v6, v10, v14, v16, v17, v18, v21, v22, v31, v32, v37, v38;
    uint8_t v4, v23, v33, v41, v42;
    int32_t v5, v7, v12, v24, v25, v34, v35, v39, v40, v43, v44;
    struct class_14641cc18 *v8, *v9;
    struct s_140f206e0_34 *v11;
    struct s_140f206e0_32 *v13, *v20;
    struct s_140f206e0_33 *v15, *v19, *v30;
    struct s_140f206e0_2 *v27;
    uint64_t local_70;

    v1 = ((char *)((void *)a1)) + 48;
    sub_14544f210(((struct class_14641c458 *)(v1)));
    if (a1->f0x460_8 != 0) {
        a1->f0x460_8 = 0;
    }
    if (a1->f0x448_8 == 0) {
        a1->f0x448_8 = 1;
    }
    if (v1 != a3) {
        v2 = a3->f0x48_64;
        v3 = a1->f0x78_64;
        if (v3 != v2) {
            v4 = a3->f0x50_8;
            if (__builtin_expect(!!(v4 == 1), 0)) {
                if (v2 != 0) {
                    a3->f0x48_64 = 0;
                    v3 = a1->f0x78_64;
                }
                a3->f0x50_8 = 0;
            }
            if (v3 != v2) {
                a1->f0x78_64 = v2;
            }
            a1->f0x80_8 = v4;
        }
    }
    v5 = a3->f0x8c_32;
    v6 = ((uint64_t)v5 << 7) + ((uint64_t)v5 << 3);
    if (a1->f0xb8_32 < v5) {
        v7 = a1->f0xbc_32;
        v8 = ((struct class_14641cc18 *)(((char *)((void *)a1)) + 192));
        if (v7 != 0) {
            v9 = v8;
            v10 = ((uint64_t)v7 << 7) + ((uint64_t)v7 << 3);
            do {
                v9->vt->vf0_deleting_dtor(v9, 0);
                v9 = ((struct class_14641cc18 *)(((char *)((void *)v9)) + 136));
                v10 = v10 - 136;
            } while (v10 != 0);
        }
        a1->f0xbc_32 = 0;
        v11 = ((struct s_140f206e0_34 *)(((char *)((void *)a3)) + 192));
        do {
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v8))->ctor();
            v8->vt = ((struct class_14641cc18_vtbl *)((void *)&g_14641cc18));
            ((struct class_1463545f8 *)((struct class_1463545f8 *)&v8->f0x30_64))->ctor(((struct s_1403c17f0_35 *)(v11)));
            v8->f0x30_64 = (uint64_t)&g_1463545f8;
            *(uint128_u *)(((char *)((void *)v8)) + 88) = 0;
            v8->f0x68_32 = v11->f0x38_32;
            *(uint128_u *)(((char *)((void *)v8)) + 112) = 0;
            v8->f0x80_32 = v11->f0x50_32;
            v8 = ((struct class_14641cc18 *)(((char *)((void *)v8)) + 136));
            v11 = ((struct s_140f206e0_34 *)(((char *)((void *)v11)) + 136));
            v6 = v6 - 136;
        } while (v6 != 0);
    } else {
        v12 = a1->f0xbc_32;
        v13 = ((struct s_140f206e0_32 *)(((char *)((void *)a3)) + 144));
        v14 = (uint64_t)a3 + v6 + 144;
        v15 = ((struct s_140f206e0_32 *)(((char *)((void *)a1)) + 192));
        if (v12 < v5) {
            v16 = ((uint64_t)v12 << 7) + ((uint64_t)v12 << 3);
            local_70 = v16;
            if (__builtin_expect(!!(v12 == 0), 0)) {
                v17 = 0;
            } else {
                v18 = v16 + (uint64_t)v13;
                v19 = v15;
                v20 = v13;
                do {
                    if ((void *)v19 != v20) {
                        v21 = v20->f0x48_64;
                        v22 = v19->f0x48_64;
                        if (v22 != v21) {
                            v23 = v20->f0x50_8;
                            if (v23 == 1) {
                                if (v21 != 0) {
                                    v20->f0x48_64 = 0;
                                    v22 = v19->f0x48_64;
                                }
                                v20->f0x50_8 = 0;
                            }
                            if (v22 != v21) {
                                v19->f0x48_64 = v21;
                            }
                            v19->f0x50_8 = v23;
                        }
                    }
                    v24 = v20->f0x68_32;
                    if (v24 != v19->f0x68_32) {
                        v19->f0x68_32 = v24;
                    }
                    v25 = v20->f0x80_32;
                    if (v25 != v19->f0x80_32) {
                        v19->f0x80_32 = v25;
                    }
                    v20 = ((struct s_140f206e0_32 *)(((char *)((void *)v20)) + 136));
                    v19 = ((struct s_140f206e0_32 *)(((char *)((void *)v19)) + 136));
                } while ((uint64_t)v20 != v18);
                v17 = v12;
            }
            if ((uint64_t)v13 + ((v17 << 7) + (v17 << 3)) != v14) {
                v26 = ((char *)((void *)a1)) + 240;
                v27 = a3;
                do {
                    v28 = ((char *)((void *)v15)) + v16;
                    ((struct class_1465c1168 *)((struct class_1465c1168 *)v28))->ctor();
                    v29 = ((char *)((void *)v27)) + v16;
                    *(ptr_u *)v28 = (void *)&g_14641cc18;
                    ((struct class_1463545f8 *)((struct class_1463545f8 *)((uint64_t)v26 + v16)))->ctor(((struct s_1403c17f0_35 *)(((char *)(v29)) + 192)));
                    v6 = v6 - 136;
                    *(ptr_u *)(((char *)(v28)) + 48) = (void *)&g_1463545f8;
                    *(uint128_u *)(((char *)(v28)) + 88) = 0;
                    *(uint32_u *)(((char *)(v28)) + 104) = *(uint32_u *)(((char *)(v29)) + 248);
                    *(uint128_u *)(((char *)(v28)) + 112) = 0;
                    *(uint32_u *)(((char *)(v28)) + 128) = *(uint32_u *)(((char *)(v29)) + 272);
                    v15 = ((struct s_140f206e0_32 *)(((char *)((void *)v15)) + 136));
                    v26 = ((char *)(v26)) + 136;
                    v27 = ((struct class_14641c458 *)(((char *)((void *)v27)) + 136));
                } while (v16 != v6);
            }
        } else {
            if (v5 != 0) {
                v30 = v15;
                for (;;) {
                    if ((void *)v30 != v13) {
                        v31 = v13->f0x48_64;
                        v32 = v30->f0x48_64;
                        if (v32 != v31) {
                            v33 = v13->f0x50_8;
                            if (v33 == 1) {
                                if (__builtin_expect(!!(v31 != 0), 0)) {
                                    v13->f0x48_64 = 0;
                                    v32 = v30->f0x48_64;
                                }
                                v13->f0x50_8 = 0;
                            }
                            if (v32 != v31) {
                                v30->f0x48_64 = v31;
                            }
                            v30->f0x50_8 = v33;
                        }
                    }
                    v34 = v13->f0x68_32;
                    if (v34 != v30->f0x68_32) {
                        v30->f0x68_32 = v34;
                    }
                    v35 = v13->f0x80_32;
                    if (v35 != v30->f0x80_32) {
                        v30->f0x80_32 = v35;
                    }
                    v30 = ((struct s_140f206e0_32 *)(((char *)((void *)v30)) + 136));
                    v13 = ((struct s_140f206e0_32 *)(((char *)((void *)v13)) + 136));
                    if ((uint64_t)v13 == v14) break;
                }
            }
            if (v5 != v12) {
                v36 = ((char *)((void *)v15)) + v6;
                v37 = ((uint64_t)v12 << 7) + ((uint64_t)v12 << 3) - v6;
                for (;;) {
                    VCALL(v36, 0)(v36, 0);
                    v36 = ((char *)(v36)) + 136;
                    v38 = v37 - 136;
                    if (v37 == 136) break;
                    v37 = v38;
                }
            }
        }
    }
    a1->f0xbc_32 = v5;
    v39 = a3->f0x2d8_32;
    if (v39 != a1->f0x308_32) {
        a1->f0x308_32 = v39;
    }
    v40 = a3->f0x2f0_32;
    if (v40 != a1->f0x320_32) {
        a1->f0x320_32 = v40;
    }
    v41 = a3->f0x308_8;
    if (v41 != a1->f0x338_8) {
        a1->f0x338_8 = v41;
    }
    v42 = a3->f0x320_8;
    if (v42 != a1->f0x350_8) {
        a1->f0x350_8 = v42;
    }
    v43 = a3->f0x338_32;
    if (v43 != a1->f0x368_32) {
        a1->f0x368_32 = v43;
    }
    v44 = a3->f0x350_32;
    if (v44 != a1->f0x380_32) {
        a1->f0x380_32 = v44;
    }
    a1->f0x38a_8 = a3->f0x35a_8;
    a1->f0x388_16 = a3->f0x358_16;
    return ((uint64_t)(sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)), a2)));
}

struct s_140f20b70_0 *sub_140f20b70(struct s_140f20b70_0 *a1, struct s_140f20b70_1 *a2)
{
    uint32_t v1, v2, v3;
    uint8_t v4;

    v1 = a2->f0x40_32;
    if (a1->f0x40_32 != v1) {
        a1->f0x40_32 = v1;
    }
    v2 = a2->f0x58_32;
    if (__builtin_expect(!!(a1->f0x58_32 != v2), 0)) {
        a1->f0x58_32 = v2;
    }
    v3 = a2->f0x70_32;
    if (a1->f0x70_32 != v3) {
        a1->f0x70_32 = v3;
    }
    v4 = a2->f0x88_8;
    if (a1->f0x88_8 != v4) {
        a1->f0x88_8 = v4;
    }
    return a1;
}

struct class_14641c458 *class_14641c458::ctor_4(uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_140f20bb0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v13, v14, v15, v18;
    bool v6, v16;
    uint32_t v7, v17;
    void *v9, *v19;
    struct class_14651bef0 *v10, *v20, *v21;
    struct s_140f20bb0_33 *v11;
    uint128_t local_48;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14641c458_vtbl *)((void *)&g_14641c458));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 65) = 0;
    this->f0x30_64 = (uint64_t)&g_1463545f8;
    memset(((char *)((void *)this)) + 96, 0, 616);
    this->f0x88_32 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_16 = 0;
    this->f0x58_64 = (uint64_t)&g_14641cca0;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    this->f0x2d8_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x308_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 784) = 0;
    this->f0x320_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x338_32 = 0;
    this->f0x350_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 832) = 0;
    this->sub_140e8e160();
    if (this->f0x2f0_32 != a2) {
        this->f0x2f0_32 = a2;
    }
    if (__builtin_expect(!!(a2 == 6), 1)) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((struct class_14651bef0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1465f62b0 *)((struct class_1465f62b0 *)v10))->ctor(a3, a4);
                if (this->f0x48_64 == (uint64_t)v10) {
                    return this;
                }
                this->f0x50_8 = 0;
                this->f0x48_64 = (uint64_t)v10;
                return this;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    if (a2 == 25) {
        v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
        v12 = v11->f0x20_64;
        for (;;) {
            if ((uint32_t)v12 == 0xfffffe) break;
            v13 = (uint64_t)(uint32_t)v12 << 2;
            v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0xffffff) | (v12 & 0xffffffff00000000);
            v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
            v16 = v12 == v15;
            if (v12 == v15) {
                v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                v18 = v11->f0x28_64 + v13;
                *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
                v19 = (void *)v11->f0x0_64;
                if (v19 == NULL) break;
                v20 = ((struct class_14651bef0 *)(((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12));
                if (v11->f0x18_64 != 0) {
                    sub_14004c030(v11, v20);
                }
                ((struct class_14651bef0 *)(v20))->ctor();
                if (this->f0x48_64 != (uint64_t)v20) {
                    this->f0x48_64 = (uint64_t)v20;
                    this->f0x50_8 = 0;
                }
                this->f0x35a_8 = 1;
                return this;
            }
            v12 = v16 ? v12 : v15;
        }
        __trap("bp");
    }
    if (a2 != 43) {
        return this;
    }
    v21 = (struct class_14651bef0 *)sub_141711af0();
    if (__builtin_expect(!!(v21 != NULL), 0)) {
        local_48 = 0;
        ((struct class_146661d60 *)((struct class_146661d60 *)v21))->ctor(&local_48);
    }
    if (this->f0x48_64 == (uint64_t)v21) {
        return this;
    }
    this->f0x48_64 = (uint64_t)v21;
    this->f0x50_8 = 0;
    return this;
}

struct class_1465f62b0 *class_1465f62b0::ctor(uint32_t a2, uint32_t a3)
{
    void *v1;

    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 96;
    this->vt = ((struct class_1465f62b0_vtbl *)((void *)&g_1465f62b0));
    this->f0x30_64 = 0xbf800000;
    this->f0x38_8 = 0;
    this->f0x3c_32 = a3;
    this->f0x40_64 = (uint64_t)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(v1)));
    this->f0x40_64 = (uint64_t)&g_1466e16d8;
    this->f0x110_8 = 0;
    this->f0x114_32 = 0x3f800000;
    this->f0x120_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0x3f3333333ecccccd;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0x4234000041a00000;
    this->f0x50_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v1)));
    this->f0xd0_8 = 0;
    this->f0xe8_64 = *(uint64_u *)&g_14a955128;
    this->f0xd8_64 = 0;
    this->f0x100_32 = 0xbf800000;
    this->f0xf8_32 = 0;
    this->f0x110_8 = 0;
    this->f0x120_8 = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(((char *)((void *)this)) + 64)), 1);
    this->f0x140_32 = a2;
    return this;
}

struct class_14651bef0 *class_14651bef0::ctor()
{
    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_14651bef0_vtbl *)((void *)&g_14651bef0));
    this->f0x30_32 = 0x40400000;
    return this;
}

void sub_140f20f80(struct class_1466d3ea0 *a1)
{
    uint64_t v1, v4, v15, v19, v33, v36, v41, v43;
    struct s_14529f360_0 *v2;
    uint32_t v3, v6, v7, v8, v9, v11, v12, v13, v14, v17, v18, v20, v21, v22, v24, v25, v26, v27, v28,
        v29, v35, v38, v39, v40, v42, v46, v47;
    struct s_140f20f80_33 *v5;
    uint128_t v10;
    struct s_140f20f80_34 *v16;
    struct s_140f20f80_35 *v23;
    struct s_140f20f80_36 *v30;
    uint32_t v31, v34;
    void *v32;
    struct s_140f20f80_37 *v37;
    struct s_1450caf90_0 *v44;
    struct s_140f20f80_38 *v45;
    struct s_1450cb0e0_0 *v48;
    uint8_t local_4e8[144];
    uint8_t local_458[40];
    uint8_t local_420[144];
    uint8_t local_390[864];

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x148_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7 && v5->f0x0_64 != 0) {
                    v8 = a1->f0x280_32;
                    if ((v8 & 0x1c0) == 0) {
                        if (*(uint8_t *)(sub_144dd0bd0(v3) + 48) != 3) {
                            if (*(uint8_t *)(sub_144dd0bd0(v3) + 48) != 2) {
                                v9 = v8;
                            } else {
                                ((uint128_t (*)(FD_ANYARGS))sub_14139d650)(sub_144dd0bd0(v3),   &v10);
                                v11 = a1->f0x280_32;
                                if (!(as_f32((uint32_t)v10) > *(float_u *)&g_14a95110c)) {
                                    if ((int8_t)v11 < 0) {
                                        v9 = v11;
                                    } else {
                                        v12 = v11;
                                        v9 = v12 | 0x80;
                                        a1->f0x280_32 = v9;
                                    }
                                } else if ((v11 >> 8) & 1) {
                                    v9 = v11;
                                } else {
                                    v9 = v11 | 0x100;
                                    a1->f0x280_32 = v9;
                                }
                            }
                        } else {
                            v13 = v8;
                            v9 = v13 | 0x80;
                            a1->f0x280_32 = v9;
                        }
                    } else {
                        v9 = v8;
                    }
                    if ((v9 & 0x6000) == 0) {
                        v14 = a1->f0x148_32;
                        v15 = ((uint64_t)((v14 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
                        v16 = ((struct s_140001440_34 *)(*(ptr_u *)v15));
                        v17 = v14 & 0x1ffff;
                        v18 = v16->f0x30_32;
                        v19 = (uint64_t)v17 << 2;
                        v20 = *(uint32_u *)(v16->f0x28_64 + v19);
                        v21 = v14 >> 22;
                        if (*(uint8_t *)((((v21 ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v18) ^ v18)) == 0 ? v16->f0x8_32 * v17 + v16->f0x0_64 : 0) + 48) == 3) {
                            v22 = 8192;
                            a1->f0x280_32 = v9 | v22;
                        } else {
                            v23 = ((struct s_140001440_34 *)(*(ptr_u *)v15));
                            v24 = *(uint32_u *)(v23->f0x28_64 + v19);
                            v25 = v23->f0x30_32;
                            if (*(uint8_t *)((((v21 ^ ((v24 >> 17) & 0x3ff)) | ((v24 & v25) ^ v25)) == 0 ? v17 * v23->f0x8_32 + v23->f0x0_64 : 0) + 48) == 2) {
                                v26 = 0x4000;
                                a1->f0x280_32 = v9 | v26;
                            }
                        }
                    }
                }
            }
        }
    }
    v27 = a1->f0x280_32;
    if ((v27 >> 16) & 1) {
        v28 = v27;
    } else if ((uint8_t)sub_144e725b0(*(uint32_u *)v1) != 0) {
        v29 = v27 | 0x10000;
        a1->f0x280_32 = v29;
        v28 = v29;
    } else {
        v28 = v27;
    }
    if (!((v28 >> 17) & 1)) {
        v30 = (struct s_140f20f80_36 *)sub_144da10f0(*(uint32_u *)v1);
        if (v30 != NULL) {
            v31 = v30->f0x1a4_32;
            if (v31 >= 1) {
                v32 = ((char *)((void *)v30)) + 424;
                v33 = (uint32_t)v31;
                for (;;) {
                    v34 = *(uint32_u *)(((char *)(v32)) + 4);
                    if (((uint32_t)v34 & 0x7fffffff) == 0x6f175677) {
                        if (v34 < 0) break;
                        v35 = *(uint32_u *)(((char *)(v32)) + 8);
                        v36 = (uint64_t)v35 & 0x1ffff;
                        if (v36 == 0x1ffff) break;
                        v37 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3))));
                        if (v37 == NULL) break;
                        v38 = *(uint32_u *)(v37->f0x28_64 + (v36 << 2));
                        if (((v38 >> 17) & 0x3ff) != v35 >> 22 || (v39 = v37->f0x30_32, (v38 & v39) != v39) || v37->f0x0_64 == 0) break;
                        v40 = v28 | 0x20000;
                        a1->f0x280_32 = v40;
                        v28 = v40;
                        break;
                    }
                    v32 = ((char *)(v32)) + 16;
                    v41 = v33 - 1;
                    if (v33 == 1) break;
                    v33 = v41;
                }
            }
        }
    }
    v42 = a1->f0x148_32;
    v43 = (uint64_t)v42 & 0x1ffff;
    if (v43 == 0x1ffff) {
        v44 = NULL;
    } else {
        v45 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3))));
        if (v45 == NULL) {
            v44 = NULL;
        } else {
            v46 = v45->f0x30_32;
            v47 = *(uint32_u *)(v45->f0x28_64 + (v43 << 2));
            v44 = (struct s_1450caf90_0 *)((((v42 >> 22) ^ ((v47 >> 17) & 0x3ff)) | ((v47 & v46) ^ v46)) == 0 ? v45->f0x8_32 * (uint32_t)v43 + v45->f0x0_64 : 0);
        }
    }
    ((struct class_1466de970 *)((struct class_1466de970 *)local_4e8))->ctor(v44, v28);
    if ((a1->f0x280_8 & 0x20) != 0) {
        *(uint128_t *)&local_4e8[128] = *(uint128_t *)(((char *)((void *)a1)) + 352);
    }
    if ((a1->f0x228_64 | a1->f0x218_64) != 0) {
        *(v256_u *)&local_458[8] = *(v256_u *)&a1->f0x218_64;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->ctor_3();
    ((struct class_14641c458 *)(local_390))->sub_140f21460(38, ((struct s_140f21460_2 *)(local_4e8)));
    sub_140f20540(v2, ((struct class_1461bf888 *)(local_420)), ((struct class_14641c458 *)(local_390)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 392)), ((struct class_1461bf888 *)(local_420)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->dtor();
    *(ptr_u *)local_4e8 = (void *)&g_1466de970;
    v48 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_458));
    if (v48 != NULL) {
        sub_1450cb0e0(v48, local_458);
    }
    return;
}

struct class_1466de970 *class_1466de970::ctor(struct s_1400016d0_33 *a2, uint32_t a3)
{
    uint128_t local_28;

    local_28 = 0;
    ((struct class_1466dff80 *)((struct class_1466dff80 *)this))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_28);
    this->vt = ((struct class_1466de970_vtbl *)((void *)&g_1466de970));
    this->f0x70_32 = a3;
    this->f0x90_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 144);
    }
    this->f0x98_64 = 0;
    this->f0xa8_64 = 0;
    sub_140f21440(this);
    return this;
}

void sub_140f21440(struct class_1466de970 *a1)
{
    *(uint128_t *)(((char *)((void *)a1)) + 128) = 0;
    a1->f0x98_64 = 0;
    a1->f0xa8_64 = 0;
    return;
}
