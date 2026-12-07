#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141697130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/frontend/frontend_1401eb880.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_14076f860.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/peds/peds_140c31bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/text/text_1415443f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae880.h"
#include "americas/src/sub_story/game/frontend/frontend_141c90f90.h"
#include "americas/src/sub_story/game/network/network_141d404a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141fd12b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141fd1370.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142d55530.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/network/network_1452d9a50.h"
#include "americas/src/sub_story/game/network/network_1452da600.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/frontend/frontend_14534ad10.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_146344b20::vf27(int32_t a2, uint32_t a3)
{
    if (a2 < 0) {
        if ((a3 & 0xfffffffd) == 0) {
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
        }
    } else {
        if (__builtin_expect(!!(a2 != 1), 0)) {
            if (__builtin_expect(!!(a2 != 0), 0)) {
                if (a2 != 2) {
                    return 1;
                }
                if (a3 == 1) {
                    return 1;
                }
                if ((a3 & 0xfffffffd) != 0) {
                    return 0;
                }
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return sub_1416976f0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_1416971d0(this);
        }
        if (__builtin_expect(!!(a3 == 1), 1)) {
            return sub_1416971f0(this);
        }
        if (a3 != 0) {
            return 0;
        }
        sub_1416971c0(this);
    }
    return 0;
}

void sub_1416971c0(struct class_146344b20 *a1)
{
    a1->f0x239_8 = (int32_t)a1->f0x150_32 > 0;
    return;
}

int8_t sub_1416971d0(struct class_146344b20 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1416979f0(a1, a1->f0x218_32) ^ 1;
    return v1;
}

int32_t sub_1416971f0(struct class_146344b20 *a1)
{
    uint32_t v1, v2, v6, v8;
    uint64_t v3, v7, v14, v15;
    struct s_1416971f0_33 *v4;
    void *v5, *v12;
    float v9;
    bool v10;
    struct s_1416971f0_32 *v11;
    struct s_1416971f0_34 *v13;
    struct s_1416971f0_36 *v16;
    struct s_1452d9a50_0 *v17;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141697420(a1);
    v1 = a1->f0x138_32;
    if (v1 == 3) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    if (v1 == 2) {
        a1->f0x239_8 = 0;
    }
    if (a1->f0x242_8 == 1) {
        a1->f0x23b_8 = 1;
        sub_1416973a0(a1, 2);
        sub_141697390(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        v2 = 1;
    } else {
        if (__builtin_expect(!!(a1->f0x244_8 != 0), 0)) {
            v3 = __clobbered_rdx;
        } else {
            v4 = (struct s_1416971f0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v4 == NULL) {
                v3 = __clobbered_rdx;
            } else {
                v5 = (void *)v4->f0x1eb0_64;
                if (v5 == NULL) {
                    v3 = __clobbered_rdx;
                } else {
                    v6 = *(uint32_u *)&g_147c24d44 + 4;
                    v3 = v6 >> 5;
                    v7 = (uint64_t)v5 + (v3 << 2) + 152;
                    v8 = *(uint32_u *)v7;
                    if ((v8 >> (v6 & 0x1f)) & 1) {
                        *(uint32_u *)v7 = ~((uint32_t)1 << ((uint8_t)v6 & 0x1f)) & v8;
                        sub_1417aead0(a1);
                        v3 = __clobbered_rdx;
                    }
                }
            }
        }
        v9 = a1->f0xd4_f32;
        v10 = f32_unordered(v9, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v9, 0.0f) || v10 || a1->f0xd0_32 >= 0x2000000), 1)) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        v11 = (struct s_1416971f0_32 *)a1->f0x10_64;
        if ((uint8_t)sub_1401eb880(v11, (v3 & 0xffffffffffffff00) | a1->f0x23c_8) == 0) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        v12 = (void *)sub_1451cada0(v11->f0x9c_32);
        if (v12 == NULL) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        v13 = (struct s_1416971f0_34 *)sub_144f3a0f0(v12, 0, 0);
        if (v13 == NULL) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        if (*(uint32_u *)(v13->f0x28_64 + 4) != 8) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        v14 = v13->f0x20_64;
        v15 = sub_1416973e0(v13->f0x78_64);
        if (v14 == 0 || v15 != 0) {
            v16 = (struct s_1416971f0_36 *)sub_1404e8ac0(a1->f0x128_32);
            if (v16 == NULL) {
                v2 = 0;
            } else {
                v17 = (struct s_1452d9a50_0 *)v16->f0x780_64;
                if (v17 == NULL) {
                    v2 = 0;
                } else {
                    sub_1452d9a50(v17);
                    v2 = 0;
                }
            }
        } else {
            v2 = 0;
        }
    }
    sub_144ecf9b0();
    return v2;
}

void sub_141697390(struct s_1416978e0_0 *a1)
{
    if (a1 != NULL) {
        sub_1416978e0(a1); return;
    }
    return;
}

void sub_1416973a0(struct class_146344b20 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0xc4_32;
    if ((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25) != a2) {
        a1->f0xc4_32 = v1 & 0xffffff7f;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2); return;
    }
    a1->f0xc4_32 = v1 | 1;
    return;
}

uint64_t sub_1416973e0(uint64_t a1)
{
    struct s_1416973e0_32 *v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5;

    v1 = (struct s_1416973e0_32 *)sub_1404e88b0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)(v3)) + v5);
        if (*(uint32_u *)v6 == 0) {
            return (uint64_t)v6;
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return 0;
}

void sub_141697420(struct class_146344b20 *a1)
{
    uint64_t v1, v7;
    uint32_t v2, v4, v5, v6, v8, v9, v10, v16, v17, v18, v21, v22, v23, v24, v25;
    void *v3;
    struct s_141697420_33 *v11;
    struct s_141697420_34 *v12;
    struct s_141697420_35 *v13;
    struct s_141697420_36 *v14;
    struct s_141697420_37 *v15;
    int32_t v19;
    struct s_141697420_38 *v20;

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (void *)sub_144f3a1d0(v2);
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v2) != 0), 0)) {
        if ((uint8_t)sub_144da28f0(v2) == 0) {
            return;
        }
        if (a1->f0x23a_8 == 1) {
            a1->f0x138_32 = 1;
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((uint8_t)sub_141697860(v4) != 0) {
            a1->f0x138_32 = 3;
        }
        if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(((char *)(v3)) + 5136)), 0, 1) != 0) {
            a1->f0x138_32 = 3;
        }
        v5 = *(uint32_u *)v1;
        if ((uint8_t)sub_14534ad10(v5) == 0) {
            a1->f0x138_32 = 3;
            v6 = *(uint32_u *)v1;
        } else {
            v6 = v5;
        }
        v7 = sub_144e6ea40(v6);
        if (v7 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v7))))), 0xfa120486) != 0), 0)) {
                a1->f0x138_32 = 3;
            }
        }
        v8 = *(uint32_u *)v1;
        if (__builtin_expect(!!((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(v8) + 288)), 354) != -1), 0)) {
            a1->f0x138_32 = 2;
            return;
        }
        v9 = a1->f0x138_32;
        if (v9 != 0) {
            v10 = v9;
        } else {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141697890)(a1->f0x128_32, 98)   == 0) {
                return;
            }
            v11 = (struct s_141697420_33 *)sub_144da10f0(v8);
            if (v11 != NULL) {
                v12 = (struct s_141697420_34 *)sub_144f3ea40(((struct class_146628a10 *)(v11->f0x650_64)), 338);
                if (v12 != NULL) {
                    v13 = (struct s_141697420_35 *)v12->f0x2e0_64;
                    if (v13 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 0))(v13, 0x6f8e42f9)   != 0) {
                            if (__builtin_expect(!!((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v13->f0x2d_8) != 0), 0)) {
                                a1->f0x138_32 = 1;
                                goto L_b29;
                            }
                        }
                    }
                }
            }
            v10 = a1->f0x138_32;
        }
        if (v10 != 1) {
            return;
        }
    L_b29:
        v14 = (struct s_141697420_36 *)sub_1404e8ac0(a1->f0x128_32);
        if (v14 == NULL) {
            return;
        }
        if (a1->f0x239_8 != 1) {
            return;
        }
        v15 = (struct s_141697420_37 *)sub_141fd1370(a1);
        if (__builtin_expect(!!(v15 == NULL), 0)) {
            v16 = a1->f0x13c_32;
            v17 = v16;
            v18 = v16;
            v19 = *(uint32_u *)&g_147c23c74 * v16;
        } else {
            v21 = a1->f0x13c_32;
            v20 = (struct s_141697420_38 *)v15->f0x10_64;
            v17 = v21;
            v18 = v20->f0xd_8 == 0 ? v21 : 0;
            v19 = v20->f0x10_32;
        }
        if ((int32_t)((a1->f0x239_8 == 0 ? 0 : v17) + v18 + a1->f0x140_32) < v19) {
            if ((v14->f0x11cb_8 & 2) == 0) {
                v22 = 0;
            } else {
                v23 = a1->f0x1e8_32;
                v24 = v14->f0x330_16;
                v25 = v23 >= v24 ? v14->f0x338_32 : v23;
                v22 = *(uint32_u *)((v25 < v24 ? (uint64_t)v25 * 20 + v14->f0x328_64 : 0) + 12);
            }
            if (v22 != v14->f0x11a0_32) {
                return;
            }
        }
        a1->f0x138_32 = 2;
    } else if ((uint8_t)sub_1452da600(v3, 1) != 0) {
        if ((uint8_t)sub_1452da600(v3, 0) != 0) {
            a1->f0x138_32 = 3;
        }
    }
    return;
}

int32_t sub_1416976f0(struct class_146344b20 *a1)
{
    struct s_1416976f0_32 *v1;
    uint32_t v2, v5, v7, v9;
    struct s_1416976f0_33 *v3;
    struct s_1416976f0_34 *v4;
    uint64_t v6;
    uint16_t v8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1416976f0_32 *)sub_1404e8ac0(a1->f0x128_32);
    if (v1 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = (struct s_1416976f0_33 *)v1->f0x28_64;
    if (v3 == NULL || v3->f0x28_64 == 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v4 = (struct s_1416976f0_34 *)a1->f0x10_64;
    if (a1->f0xd4_f32 >= 3.0f) {
        sub_141c90f90(v4, v1);
        if (v1->f0x1058_8 != 4) {
            v2 = 1;
        } else {
            sub_14076f860(((struct s_1400b3550_1 *)(v1)), v4, a1->f0x1e8_32, 0);
            if (v1->f0x1058_8 != 4) {
                v2 = 1;
            } else {
                sub_14076f860(((struct s_1400b3550_1 *)(v1)), v4, a1->f0x1e8_32, 0);
                v2 = 1;
            }
        }
    } else {
        sub_141697420(a1);
        if (a1->f0x138_32 == 3) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
        if (__builtin_expect(!!((v1->f0x11cb_8 & 2) == 0), 0)) {
            v5 = 0;
            v6 = __clobbered_rdx;
        } else {
            v7 = a1->f0x1e8_32;
            v8 = v1->f0x330_16;
            v9 = v7 >= v8 ? v1->f0x338_32 : v7;
            v5 = *(uint32_u *)((v9 < v8 ? (uint64_t)v9 * 20 + v1->f0x328_64 : 0) + 12);
            v6 = v8;
        }
        if (v5 == v1->f0x11a0_32) {
            if ((uint8_t)sub_1401eadd0(v1) == 0) {
                v2 = 1;
                sub_144ecf9b0();
                return v2;
            }
            v6 = __clobbered_rdx;
        }
        if ((uint8_t)sub_1401eb880(((struct s_1400016d0_33 *)(a1->f0x10_64)), (v6 & 0xffffffffffffff00) | a1->f0x23c_8) == 0) {
            v2 = 0;
        } else {
            sub_141d404a0(a1);
            sub_142c3b560(*(uint32_u *)(a1->f0x10_64 + 156));
            sub_1416973a0(a1, 1);
            sub_141c90f90(v4, v1);
            v2 = 0;
        }
    }
    sub_144ecf9b0();
    return v2;
}

int32_t sub_141697860(uint32_t a1)
{
    if (sub_144d9f7c0(a1) == 0) {
        return 0;
    }
    return sub_140217770(a1);
}

int32_t sub_141697890(uint32_t a1)
{
    uint64_t rsi;
    struct s_141697890_32 *v1;
    uint32_t v2;
    struct s_141697890_33 *v3;

    v1 = (struct s_141697890_32 *)sub_1404e8ac0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_141697890_33 *)v1->f0x780_64;
    if (v3 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_1450aae20(v3->f0xc4_32) == 0) {
        if (*(uint32_u *)(v3->f0x28_64 + 4) != 1) {
            return v2;
        }
    } else if ((*(uint8_t *)(v3->f0x20_64 + 12) & 1) == 0) {
        return v2;
    }
    return 0;
}

void sub_1416978e0(struct s_1416978e0_0 *a1)
{
    uint32_t v1, v7, v9, v10;
    struct s_145311de0_0 *v2;
    uint64_t v3;
    struct s_144ffa120_0 *v4;
    struct s_1416978e0_33 *v5;
    struct s_1416978e0_34 *v6;
    struct s_1416978e0_35 *v8;
    void *v11;

    if (__builtin_expect(!!((uint8_t)sub_140051b90(((struct class_1463e5de0 *)(a1->f0x20_64))) == 0), 1)) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_145311de0_0 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1616))), 398);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_145311dc0(v2);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_144ffa120_0 *)sub_144f20050(v1);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1416978e0_33 *)sub_144ffa120(v4, ((void *)(v3)));
    if (v5 == NULL) {
        return;
    }
    if ((v5->f0x215_8 & 2) == 0 || (int32_t)v5->f0x208_32 > 1) {
        return;
    }
    v6 = (struct s_1416978e0_34 *)sub_145226dc0(a1->f0x9c_32);
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x664_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            sub_142d557c0(a1, ((struct s_1400016d0_33 *)(((char *)(v11)) + v9 * v8->f0x8_32)), 0x7adfc6cc); return;
        }
    }
    return;
}

int32_t sub_1416979f0(struct class_146344b20 *a1, int32_t a2)
{
    struct s_1416979f0_32 *v1;
    uint32_t v2, v6, v8, v9, v14, v15, v18, v23, v25;
    uint64_t v3, v22, v24;
    void *v4, *v10, *v21;
    struct s_1416979f0_33 *v5;
    struct s_1416979f0_34 *v7;
    struct s_1416979f0_35 *v11;
    struct s_1416979f0_36 *v12;
    struct s_1416979f0_37 *v13;
    struct s_1416979f0_38 *v16;
    struct s_1416979f0_39 *v17;
    uint8_t v19;
    uint16_t v20;

    v1 = (struct s_1416979f0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (sub_1451cada0(v2) == 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_1450e1520(v2)));
    if (v3 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)a2 & 0x3f)) & 1) == 0), 0)) {
        v4 = (void *)&g_14ab6c948;
    } else {
        v4 = (void *)(v3 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)a2 << 2)) * 40 + 136);
    }
    v5 = ((struct s_140003730_35 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x18_32;
    if (v6 == 0x1ffff) {
        return 0;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return 0;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return 0;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_1416979f0_35 *)sub_14523f870(*(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156));
    if (v11 == NULL) {
        return 0;
    }
    v12 = (struct s_1416979f0_36 *)v11->f0x28_64;
    if (v12 == NULL || v12->f0x28_64 == 0) {
        return 0;
    }
    *(uint128_u *)&a1->f0x118_64 = *(uint128_u *)sub_1401ec990(v11);
    if (__builtin_expect(!!(a1->f0x118_64 == 0 || a1->f0x120_64 == 0), 0)) {
        return 0;
    }
    v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe940));
    v14 = (uint32_t)(((uint64_t)v11 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
    a1->f0x128_32 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_142c3b760)(a1, __noarg)   == 0) {
        return 0;
    }
    a1->f0x130_64 = 0;
    v15 = (uint32_t)sub_141fd12b0(*(uint32_u *)(a1->f0x10_64 + 156), (uint32_t)a2);
    if (__builtin_expect(!!(a1->f0x1e8_32 != v15), 0)) {
        a1->f0x1e8_32 = v15;
    }
    if (a1->f0x218_32 != (uint32_t)a2) {
        a1->f0x218_32 = a2;
    }
    v16 = (struct s_1416979f0_38 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v16 != NULL) {
        v17 = (struct s_1416979f0_39 *)v16->f0x1e68_64;
        if (v17 != NULL) {
            v17->f0x2c_32 = a2;
            v17->f0x1d_8 = a1->f0x23e_8;
        }
    }
    sub_140dfb7f0(v11);
    a1->f0x242_8 = 0;
    a1->f0x140_32 = 0;
    a1->f0x13c_32 = (uint32_t)sub_1415443f0(v11, v1);
    v18 = v11->f0x14_32;
    a1->f0x144_32 = v18;
    v19 = 1;
    if ((v11->f0x11cb_8 & 2) != 0) {
        v20 = v11->f0x330_16;
        if (v20 != 0) {
            v21 = (void *)v11->f0x328_64;
            v22 = (uint64_t)((uint32_t)v20 << 2) * 5;
            v23 = 0;
            v24 = 0;
            do {
                v25 = v23 + *(uint32_u *)(((char *)(v21)) + v24 + 12);
                v24 = v24 + 20;
                v23 = v25;
            } while (v22 != v24);
            v19 = v25 == 0;
        }
    }
    a1->f0x238_8 = v19;
    a1->f0x150_32 = (uint32_t)sub_142c3bb50(a1, v11);
    a1->f0x23b_8 = 0;
    a1->f0x240_8 = 1;
    return 1;
}
