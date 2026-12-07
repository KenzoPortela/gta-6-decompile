#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141802960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/script/script_1404477a0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/peds/peds_14050c810.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/renderer/renderer_140646970.h"
#include "americas/src/sub_story/game/camera/camera_140646a90.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/audio/audio_1407a4c20.h"
#include "americas/src/sub_story/game/network/network_140862600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/peds/peds_1408fc920.h"
#include "americas/src/sub_story/game/camera/camera_1408fcb10.h"
#include "americas/src/sub_story/game/task/ai_140af4f40.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/task/ai_140c3ade0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/system/system_140f2a1f0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/renderer/renderer_141116f00.h"
#include "americas/src/sub_story/game/task/ai_14141dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14141de20.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/network/network_14162cc50.h"
#include "americas/src/sub_story/game/task/ai_1416792d0.h"
#include "americas/src/sub_story/game/task/ai_14167a620.h"
#include "americas/src/sub_story/game/script/script_141793bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141804250.h"
#include "americas/src/sub_story/game/renderer/renderer_14186cfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff030.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/physics/physics_1441add20.h"
#include "americas/src/sub_story/game/network/network_1441c1b20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f94160.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0880.h"
#include "americas/src/sub_story/game/streaming/streaming_1450c0890.h"
#include "americas/src/sub_story/game/frontend/frontend_1450c08e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1451036c0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57a0.h"
#include "americas/src/sub_story/game/audio/audio_1457c0ee0.h"

int32_t class_1463fcbc0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        if (a2 == 1) {
            if (a3 == 1) {
                sub_141802a50(this);
                return 0;
            }
            if (a3 != 0) {
                if (a3 != 2) {
                    return 0;
                }
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            sub_141803390(this);
            return 0;
        }
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_141802e90(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141803280(this);
            return 0;
        case 1:
            return 1;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1433d2ae0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1433d2980(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1418035b0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141803130(this);
            return 0;
        case 4:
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
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_141802a50(struct class_1463fcbc0 *a1)
{
    uint8_t v1;
    uint64_t v2, v8, v9, v10;
    uint32_t v3, v5, v6;
    struct s_141802a50_32 *v4;
    struct s_141802a50_34 *v7;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x3f0_8;
    v2 = sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0);
    if (__builtin_expect(!!(v1 == 1), 0)) {
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            sub_144ecf9b0(); return;
        }
    } else {
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            v3 = a1->f0x158_32;
            if (v3 != 0x1ffff) {
                v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
                v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
                if ((v3 ^ v5) <= 0x1ffff) {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) == v6 && v4->f0x0_64 != 0) {
                        v7 = (struct s_141802a50_34 *)sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156));
                        if (v7 == NULL) {
                            sub_144ecf9b0(); return;
                        }
                        if ((uint8_t)sub_141802c50(v7->f0x298_32, v7->f0x29c_32, (uint32_t)((int32_t)(a1->f0xd0_32 << 21) >> 21)) == 0) {
                            sub_144ecf9b0(); return;
                        }
                        sub_141802b90(((struct s_14050c730_0 *)(a1->f0x20_64)), a1->f0x68_32, 23);
                        sub_144ecf9b0(); return;
                    }
                }
            }
            if ((uint8_t)sub_141802bf0(a1->f0x120_32) == 0) {
                if (a1->f0x410_8 != 1) {
                    v8 = 22;
                    sub_141802b90(((struct s_14050c730_0 *)(a1->f0x20_64)), a1->f0x68_32, v8);
                    sub_141802dd0(a1);
                    sub_144ecf9b0(); return;
                }
            }
            if (a1->f0x428_8 != 1) {
                sub_141802dd0(a1);
                sub_144ecf9b0(); return;
            }
            if (a1->f0x430_8 == 0) {
                v9 = 3;
                sub_141802b90(((struct s_14050c730_0 *)(a1->f0x20_64)), a1->f0x68_32, v9);
                sub_141802dd0(a1);
                sub_144ecf9b0(); return;
            }
            sub_141802dd0(a1);
            sub_144ecf9b0(); return;
        }
        if (__builtin_expect(!!((uint8_t)sub_141802bf0(a1->f0x120_32) == 0), 0)) {
            v10 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10);
            sub_144ecf9b0(); return;
        }
    }
    v10 = 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10);
    sub_144ecf9b0(); return;
}

uint64_t sub_141802b90(struct s_14050c730_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1408fba80_0 *v1;

    v1 = (struct s_1408fba80_0 *)sub_141802bc0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return   (uint64_t)v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1408fba80)(v1, a3)));
}

uint64_t sub_141802bc0(struct s_14050c730_0 *a1, uint32_t a2)
{
    struct s_141802bc0_32 *v1;

    v1 = (struct s_141802bc0_32 *)sub_14050c730(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_14050c810(((struct s_140321750_0 *)(v1->f0x20_64)), v1->f0x68_32)));
}

int8_t sub_141802bf0(uint32_t a1)
{
    struct s_141802bf0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;
    uint64_t v6;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff) {
        return 0;
    }
    v4 = v1->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0;
    }
    v5 = (void *)v1->f0x0_64;
    if (v5 != NULL) {
        v6 = sub_141802cd0(((struct s_140451eb0_34 *)(((char *)(v5)) + v2 * v1->f0x8_32)));
        return (uint8_t)v6 ^ 1;
    }
    return 0;
}

int32_t sub_141802c50(uint32_t a1, uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!((uint8_t)sub_1450c0880(a1) != 0 && ((a3 != -1) & (a2 != a3)) == 0), 0)) {
        return sub_141802c90(a1);
    }
    return 0;
}

int32_t sub_141802c90(uint32_t a1)
{
    struct s_141803080_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_141803080_0 *)sub_1450c0890(a1);
    if (v1 == NULL) {
        v2 = (uint8_t)(uint64_t)v1;
    } else if ((uint8_t)sub_1450c08e0(v1) == 0) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_141803080(v1)));
        v2 = (uint8_t)v3 ^ 1;
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & v2);
}

int8_t sub_141802cd0(struct s_141802cd0_0 *a1)
{
    uint32_t v1, v3, v5, v8;
    uint64_t v2, v9, v11, v12, v14;
    struct s_141802cd0_32 *v4;
    void *v6, *v10, *v13;
    struct s_141802cd0_33 *v7;
    uint64_t local_48;
    uint64_t local_40;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x48000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6d8));
    v5 = v3 & 0x7fff;
    if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0) {
        return 0;
    }
    v6 = (void *)v4->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_141802cd0_33 *)sub_14057b270(*(uint64_u *)(((char *)(v6)) + v5 * v4->f0x8_32 + 8));
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x1c_32;
    if (v8 == 0) {
        return 0;
    }
    v10 = (void *)v7->f0x20_64;
    v9 = a1->f0x10_64;
    v11 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
    v12 = 0;
    do {
        v13 = ((char *)(v10)) + v12;
        v14 = *(uint64_u *)v13;
        sub_140198500(v14, &local_40);
        if (__builtin_expect(!!(local_40 != v9), 0)) {
            sub_140198500(v14, &local_48);
            if (local_48 != v9) goto continue_141802db6;
        }
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v13)) + 18) < 3), 1)) {
            return 1;
        }
    continue_141802db6:
        v12 = v12 + 24;
        v7 = NULL;
    } while (v11 != v12);
    return 0;
}

void sub_141802dd0(struct class_1463fcbc0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_141802dd0_32 *v2;
    uint64_t v6;

    if ((uint8_t)sub_141802ec0(a1) != 0) {
        sub_1418037e0(a1);
    }
    if (__builtin_expect(!!((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x3c8_8) == 0), 1)) {
        return;
    }
    sub_1453085a0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 400)));
    if (a1->f0x3c8_8 != 0) {
        return;
    }
    a1->f0x410_8 = 1;
    v1 = a1->f0x1b0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = v2->f0x0_64;
        if (v6 != 0) {
            sub_141803910(a1, v6 + v3 * v2->f0x8_32, a1->f0x3c0_16); return;
        }
    }
    return;
}

void sub_141802e90(struct class_1463fa7c0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    sub_144ecf9b0(); return;
}

int32_t sub_141802ec0(struct class_1463fcbc0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_14050c730_0 *v4;
    struct s_141802ec0_32 *v6;
    struct s_141802ec0_33 *v7;

    if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x3c8_8) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141802bf0(a1->f0x120_32) != 0) {
        return 0;
    }
    v1 = a1->f0x414_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = sub_144dc06c0(v1);
        if ((uint32_t)v2 < (uint32_t)f32_to_i64_trunc(*(float_u *)&g_14875bed0) * 1000) {
            return 0;
        }
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x68_32 == 0) {
        return v3;
    }
    if (a1->f0x20_64 == 0) {
        return v3;
    }
    if ((uint8_t)sub_141802fd0(a1->f0x150_16) != 0) {
        return v3;
    }
    v4 = (struct s_14050c730_0 *)a1->f0x20_64;
    v5 = a1->f0x68_32;
    v6 = (struct s_141802ec0_32 *)sub_141802bc0(v4, v5);
    if (v6 != NULL) {
        if ((uint8_t)sub_1405c74a0(v6, 0) != 0) {
            return v3;
        }
        if ((uint8_t)sub_1454167c0(v6->f0xd0_32, v6->f0x6a0_32, 0) != 0) {
            return v3;
        }
        return ((int8_t (*)(FD_ANYARGS))sub_141803190)(a1->f0x10_64, v6, 0);
    }
    v7 = (struct s_141802ec0_33 *)sub_141803020(v4, v5);
    if (v7 != NULL && (v7->f0x208_8 & 0x10) != 0) {
        return v3;
    }
    return 0;
}

int32_t sub_141802fd0(uint16_t a1)
{
    struct s_141802fd0_32 *v1;
    uint32_t v2, v3;

    v1 = ((struct s_1407a4c20_32 *)(*(ptr_u *)&g_14ab83d78));
    v2 = a1;
    v3 = v1->f0xc_32;
    if (v3 <= v2) {
        if (__builtin_expect(!!(v1->f0x9c_32 + v3 > v2), 0)) {
            return 0;
        }
    }
    return sub_140bae270(sub_144f1ba00(v3, ((void *)(v1->f0x10_64)), a1));
}

uint64_t sub_141803020(struct s_14050c730_0 *a1, uint32_t a2)
{
    struct s_141803020_32 *v1;

    v1 = (struct s_141803020_32 *)sub_14050c730(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_141803050(((struct s_140321750_0 *)(v1->f0x20_64)), v1->f0x68_32)));
}

void *sub_141803050(struct s_141803050_0 *a1, uint32_t a2)
{
    if (((a1 == NULL) | (a2 == 0)) != 0 || (a1->f0xd0_32 & 0x7ff) != 122) {
        a1 = NULL;
    }
    return (void *)a1;
}

void *sub_141803080(struct s_141803080_0 *a1)
{
    uint32_t v1, v4, v5, v7;
    void *v2, *v10;
    uint64_t v3, v6, v8, v9;
    uint8_t local_30[16];

    v1 = a1->f0x18_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 36;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(uint32_u *)(((char *)(v2)) - 4);
            if (v5 == 0) {
                if (*(uint32_u *)v2 != 0) {
                    return NULL;
                }
            } else {
                sub_140073530(((struct class_14670d520 *)(local_30)), v5, *(uint32_u *)v2);
                if ((uint8_t)sub_141fff030(((struct s_140014c20_0 *)(local_30))) == 0) {
                    v6 = sub_1454c57a0(((struct class_14670d520 *)(local_30)));
                } else {
                    v6 = sub_1451036c0(((struct class_14670d520 *)(local_30)));
                }
                if ((uint8_t)v6 == 0) {
                    return NULL;
                }
                v4 = a1->f0x18_32;
            }
            v3 = v3 + 1;
            v2 = ((char *)(v2)) + 16;
        } while (v3 < v4);
    }
    v7 = a1->f0x224_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 4;
        v9 = 0;
        do {
            if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)(((char *)((void *)a1)) + v9 + 552)))) == 0) {
                return NULL;
            }
            v9 = v9 + 16;
        } while (v8 != v9);
    }
    v10 = (void *)sub_1441add20(((struct s_140577cd0_0 *)(a1)));
    return v10;
}

void sub_141803130(struct class_1463fcbc0 *a1)
{
    uint64_t v1;
    uint64_t local_30;
    uint8_t local_28[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x10_64;
    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_1433d2c40;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    local_30 = v1;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    sub_144ecf9b0();
    return;
}

int8_t sub_141803190(struct s_141803190_0 *a1, struct s_141803190_1 *a2)
{
    struct s_141803190_32 *v1;
    struct s_141803190_33 *v2;
    uint64_t v3, v9, v10;
    uint8_t v4;
    struct s_141803190_34 *v5;
    struct s_141803190_35 *v6;
    uint16_t v7, v12;
    void *v8;
    struct s_141803190_36 *v11;
    uint8_t local_28[8];
    uint8_t local_20[8];

    if (a2->f0x110_16 == 0) {
        return 0;
    }
    v1 = (struct s_141803190_32 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a2))->vf67(0);
    if (v1 != NULL) {
        v2 = (struct s_141803190_33 *)sub_14141de20(v1->f0x10_64, local_20, local_28);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            if ((v2->f0x32_8 & 4) != 0) {
                if ((uint8_t)sub_14141dce0(v1, a1) == 0) {
                    return 0;
                }
            }
        }
    }
    v3 = sub_140e21360(a2);
    if ((uint8_t)v3 != 0) {
        v4 = 1;
        if (__builtin_expect(!!((int32_t)(a2->f0xd0_32 << 7) >= 33554432), 0)) {
            return v4;
        }
    }
    if (a1 != NULL) {
        v5 = (struct s_141803190_34 *)sub_144fbf8e0(a1->f0x9c_32);
        if (__builtin_expect(!!(v5 != NULL && (v5->f0x10_8 & 1) != 0), 1)) {
            return 0;
        }
    }
    v6 = (struct s_141803190_35 *)sub_1454c5750(a2);
    v4 = 1;
    if (v6 == NULL) {
        return v4;
    }
    v7 = v6->f0x78_16;
    if (v7 == 0) {
        return v4;
    }
    v8 = (void *)v6->f0x70_64;
    v9 = (uint64_t)v7 - 1;
    v10 = 0;
    for (;;) {
        v11 = ((struct s_141116f10_34 *)(*(ptr_u *)(((char *)(v8)) + (v10 << 3))));
        v12 = v11->f0xc8_16;
        v4 = v12 == 0;
        if (v12 != 0) {
            return v4;
        }
        if (v9 != v10) {
            v10 = v10 + 1;
        } else {
            break;
        }
    }
    return v4;
}

void sub_141803280(struct class_1463fcbc0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_141803280_32 *v2;
    struct s_141803280_34 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x158_32;
    if (v1 == 0x1ffff) {
        sub_144ecf9b0(); return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((v1 ^ v3) > 0x1ffff) {
        sub_144ecf9b0(); return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        sub_144ecf9b0(); return;
    }
    if (v2->f0x0_64 != 0) {
        v5 = (struct s_141803280_34 *)sub_144e591d0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v5 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_141803310(a1->f0x120_32) != 0), 0)) {
                v5->f0x10_8 = v5->f0x10_8 | 4;
            }
        }
    }
    sub_144ecf9b0(); return;
}

int8_t sub_141803310(uint32_t a1)
{
    struct s_141803310_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;
    struct s_141803310_33 *v6;
    uint64_t local_10;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        return 0;
    }
    v5 = (void *)v1->f0x0_64;
    if (v5 != NULL) {
        sub_141803770(&local_10, ((char *)(v5)) + v2 * v1->f0x8_32);
        v6 = (struct s_141803310_33 *)sub_14057b270(local_10);
        if (__builtin_expect(!!(v6 != NULL && (v6->f0x32_8 & 2) != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

void sub_141803390(struct class_1463fcbc0 *a1)
{
    struct s_141803390_32 *v1;
    struct s_141803390_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8, v13, v15, v16;
    void *v10, *v11;
    struct s_140f2a780_1 *v12;
    struct s_141803390_34 *v14;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141803390_32 *)sub_141802bc0(((struct s_14050c730_0 *)(a1->f0x20_64)), a1->f0x68_32);
    if (v1 == NULL || (v1->f0x59c_8 & 0x20) == 0) {
        sub_141803520(a1);
        if (a1->f0x118_64 != 0) {
            v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
                    v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                    if (v2->f0x18_64 != 0) {
                        sub_14004c030(v2, v11);
                    }
                    ((struct class_1463fba30 *)((struct class_1463fba30 *)v11))->ctor(((struct s_140321750_0 *)(a1->f0x118_64)));
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
                    if (a1->f0x118_64 == 0) {
                        sub_144ecf9b0(); return;
                    }
                    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                    v12 = (struct s_140f2a780_1 *)a1->f0x118_64;
                    if (v12 != NULL) {
                        sub_1452dfd90(((struct s_1400016d0_33 *)(v12)), ((char *)((void *)a1)) + 280);
                    }
                    a1->f0x118_64 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                    sub_144ecf9b0(); return;
                }
                v3 = v7 ? v3 : v6;
            }
            __trap("bp");
        }
        v13 = a1->f0x120_32;
        if (v13 == 0x1ffff) {
            sub_144ecf9b0(); return;
        }
        v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v15 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2));
        if ((v13 ^ v15) <= 0x1ffff) {
            v16 = v14->f0x30_32;
            if ((v15 & v16) == v16 && v14->f0x0_64 != 0) {
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1433d3030(a1))), 0);
            }
        }
    }
    sub_144ecf9b0(); return;
}

int32_t sub_141803520(struct class_1463fcbc0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_141803520_32 *v2;
    uint16_t v5;

    v1 = a1->f0x158_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return v1;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((v3 ^ v1) > 0x1ffff || (v4 = v2->f0x30_32, (v3 & v4) != v4) || v2->f0x0_64 == 0) {
        return v1;
    }
    a1->f0x120_32 = v1;
    v5 = a1->f0x188_16;
    if (v5 != a1->f0x150_16) {
        a1->f0x150_16 = v5;
    }
    a1->f0x158_32 = 0x1ffff;
    if (v5 != 0) {
        a1->f0x188_16 = 0;
    }
    a1->f0x410_16 = 0;
    return (uint32_t)v5;
}

void sub_1418035b0(struct class_1463fcbc0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v9, v10, v13, v15, v16;
    struct s_1418035b0_32 *v2;
    void *v6;
    struct s_1418035b0_33 *v7;
    struct s_1418035b0_34 *v11;
    uint64_t v12;
    struct s_1418035b0_36 *v14;
    uint64_t local_18;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x158_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) <= 0x1ffff) {
            v4 = v2->f0x30_32;
            if ((v3 & v4) == v4) {
                if (v2->f0x0_64 != 0) {
                    if ((uint8_t)sub_141803f20(a1) == 0) {
                        a1->f0x158_32 = 0x1ffff;
                        sub_144ecf9b0(); return;
                    }
                    v5 = a1->f0x158_32;
                    if (__builtin_expect(!!(v5 == 0x1ffff), 0)) {
                        v6 = NULL;
                    } else {
                        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
                        v8 = v5 & 0x1ffff;
                        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                        if (__builtin_expect(!!((v5 ^ v9) > 0x1ffff), 1)) {
                            v6 = NULL;
                        } else {
                            v10 = v7->f0x30_32;
                            if ((v9 & v10) != v10) {
                                v6 = NULL;
                            } else {
                                v6 = (void *)(v8 * v7->f0x8_32 + v7->f0x0_64);
                            }
                        }
                    }
                    sub_141803770(&local_18, v6);
                    v11 = (struct s_1418035b0_34 *)sub_14057b270(local_18);
                    if (v11 != NULL) {
                        sub_14186d050(*(uint32_u *)(a1->f0x10_64 + 156), (v11->f0x32_8 & 8) >> 3);
                    }
                    v12 = (uint32_t)(uint8_t)sub_144e66bb0(a1->f0x188_16) + 1;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12);
                    sub_144ecf9b0(); return;
                }
            }
        }
    }
    sub_141802dd0(a1);
    v13 = a1->f0x158_32;
    if (v13 != 0x1ffff) {
        v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v15 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2));
        if ((v13 ^ v15) <= 0x1ffff) {
            v16 = v14->f0x30_32;
            if ((v15 & v16) == v16) {
                if (v14->f0x0_64 != 0) {
                    sub_144ecf9b0(); return;
                }
            }
        }
    }
    if ((uint8_t)sub_141802bf0(a1->f0x120_32) != 0) {
        v12 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12);
        sub_144ecf9b0(); return;
    }
    if (a1->f0x410_8 != 1) {
        sub_144ecf9b0(); return;
    }
    if ((a1->f0x3c6_8 & 4) != 0) {
        if (a1->f0x411_8 == 0) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            a1->f0x411_8 = 1;
            sub_144ecf9b0(); return;
        }
    }
    v12 = 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12);
    sub_144ecf9b0(); return;
}

void sub_141803770(void *a1, void *a2)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v3;
    struct s_141803770_32 *v5;
    void *v7;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 == 0) {
        v2 = 0;
        *(uint64_u *)a1 = v2;
        return;
    }
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40);
        if ((v4 & 0x3f8000) == 0x48000) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            v2 = 0;
            *(uint64_u *)a1 = v2;
            return;
        }
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6d8));
    v6 = v4 & 0x7fff;
    if ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0) {
        v2 = 0;
    } else {
        v7 = (void *)v5->f0x0_64;
        if (v7 == NULL) {
            v2 = 0;
        } else {
            v2 = *(uint64_u *)(((char *)(v7)) + v6 * v5->f0x8_32 + 8);
        }
    }
    *(uint64_u *)a1 = v2;
    return;
}

void sub_1418037e0(struct class_1463fcbc0 *a1)
{
    uint8_t v1;
    void *v2;
    uint16_t v3;
    uint32_t v4, v8, v9, v10, v11;
    uint64_t v5, v6;
    struct s_1418037e0_32 *v7;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    uint8_t local_1f8[275];
    uint64_t local_d8;
    uint8_t local_d0[74];

    sub_14057a230(((struct s_14057a230_0 *)(local_1f8)));
    *(uint8_t *)&local_1f8[273] = 1;
    *(uint8_t *)&local_d0[12] = 1;
    *(uint16_u *)&local_1f8[177] = 257;
    *(uint8_t *)&local_d0[58] = 1;
    v1 = a1->f0x408_8;
    *(uint8_t *)&local_1f8[274] = v1;
    *(uint8_t *)&local_d0[13] = v1;
    *(uint16_u *)&local_d0[72] = 256;
    v2 = ((char *)((void *)a1)) + 400;
    v3 = a1->f0x150_16;
    v4 = a1->f0x120_32;
    if (v4 == 0x1ffff) {
        v5 = v4;
        v6 = 0;
    } else {
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v8 = v4 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        v10 = v4 ^ v9;
        if (v10 > 0x1ffff) {
            v5 = v10;
            v6 = 0;
        } else {
            v11 = v7->f0x30_32;
            if ((v9 & v11) != v11) {
                v5 = v11;
                v6 = 0;
            } else {
                v5 = v11;
                v6 = v8 * v7->f0x8_32 + v7->f0x0_64;
            }
        }
    }
    sub_140af4f70(((struct class_1465b4690 *)(v2)), ((void *)(v6)), v3, (v5 & 0xffffffffffffff00) | 1);
    sub_141803d60(((struct class_1465b4690 *)(v2)), ((void *)(a1->f0x10_64)), ((struct s_1408fbca0_2 *)(local_1f8)));
    a1->f0x414_32 = *(uint32_u *)&g_14abbef40;
    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_d0));
    if (v12 != NULL) {
        sub_1450cb0e0(v12, local_d0);
    }
    *(uint64_u *)local_d0 = 0;
    v13 = (struct s_1450cb0e0_0 *)local_d8;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, &local_d8);
    }
    return;
}

void sub_141803910(struct class_1463fcbc0 *a1, uint64_t a2, uint16_t a3)
{
    struct s_141803910_32 *v1;
    uint32_t v2, v6, v8;
    struct s_141803910_33 *v3;
    struct s_141803a50_0 *v4;
    struct s_14050c730_0 *v5;
    struct s_140481d80_0 *v7;
    struct s_141803a80_0 *v9;
    uint8_t local_24[4];

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x158_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    if (__builtin_expect(!!(a1->f0x188_16 != a3), 1)) {
        a1->f0x188_16 = a3;
    }
    v3 = (struct s_141803910_33 *)sub_14050c730(((struct s_14050c730_0 *)(a1->f0x20_64)), a1->f0x68_32);
    if (v3 != NULL) {
        sub_1408fcb10(((struct s_1408fcb10_0 *)(v3)), 1);
        v4 = (struct s_141803a50_0 *)sub_14050c810(((struct s_140321750_0 *)(v3->f0x20_64)), v3->f0x68_32);
        if (v4 != NULL) {
            sub_141803a50(v4);
        }
    }
    if (__builtin_expect(!!((a1->f0x3c6_8 & 8) != 0), 0)) {
        v5 = (struct s_14050c730_0 *)a1->f0x20_64;
        v6 = a1->f0x68_32;
        v7 = (struct s_140481d80_0 *)sub_141802bc0(v5, v6);
        if (v7 == NULL) {
            sub_1457c0f10(v5, v6, 8);
        } else if ((uint8_t)sub_140646a90(v7) == 0) {
            sub_1457c0f10(v5, v6, 8);
        } else if ((uint8_t)sub_1441c1b20(((struct s_140321750_0 *)(v7))) != 0) {
            ((int32_t (*)(FD_ANYARGS))sub_140481d80)(v7, 0, 0, local_24);
        }
    }
    v8 = a1->f0xd0_32;
    if ((v8 & 0x1fc0000) == 0x40000 && a1->f0x3f0_8 == 0) {
        v9 = (struct s_141803a80_0 *)sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v9 != NULL) {
            sub_141803a80(v9, (uint32_t)((int32_t)(v8 << 21) >> 21));
        }
    }
    return;
}

void sub_141803a50(struct s_141803a50_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x598_64;
    if (!((v1 >> 19) & 1)) {
        a1->f0x598_64 = v1 | 0x80000;
    }
    sub_140c3b050(((struct s_14005d3e0_1 *)(((char *)((void *)a1)) + 1536))); return;
}

void sub_141803a80(struct s_141803a80_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint16_t v2, v4;
    uint32_t v3, v11;
    struct s_141803a80_32 *v5;
    struct s_141803a80_33 *v6;
    void *v7;
    uint128_t v8, v9, v10;
    uint16_t local_6e;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    local_6e = 0;
    v1 = sub_141803bf0(a1->f0x8_64);
    v2 = local_6e;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x298_32;
    if ((uint8_t)sub_1450c0880(v3) != 0) {
        if ((uint16_t)sub_1410dae10(v3) == v2) {
            return;
        }
        sub_14162cc50(a1, 0xffffffff);
        v4 = local_6e;
    } else {
        v4 = v2;
    }
    v5 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v6 = (struct s_141803a80_33 *)sub_144f1ba00(v5->f0xc_32, ((void *)(v5->f0x10_64)), v4);
    if (v6 == NULL) {
        return;
    }
    if (v6->f0x84_32 != 0 && v1 != 0) {
        v7 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        local_58 = *(uint128_t *)(((char *)(v7)) + 112);
        sub_144dc3790(&local_58, local_68);
        sub_144f92060(v1, ((struct s_1401a1ca0_37 *)(&local_48)));
        v8 = v_fsub32x4(*(uint128_t *)local_68, local_48);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 36.0f)) {
            sub_141793bb0(local_68, ((struct s_1400016d0_33 *)(v7)), local_6e, 1, 0, 0xffffffff);
            v11 = *(uint32_u *)local_68;
            a1->f0x298_32 = v11;
            local_6c = v11;
            sub_141804250(((struct s_141804250_0 *)(a1)), &local_6c);
            a1->f0x29c_32 = a2;
        }
    }
    return;
}

uint64_t sub_141803bf0(uint64_t a1)
{
    struct s_141803bf0_32 *v1;
    struct s_141803bf0_33 *v2;
    int32_t v3;
    void *v4;

    v1 = (struct s_141803bf0_32 *)sub_144da10f0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v2 = (struct s_141803bf0_33 *)v1->f0x650_64;
        v3 = v2->f0x10_32;
        if (v3 >= 0) {
            v4 = *(ptr_u *)(((char *)((void *)v2)) + ((int64_t)v3 << 3) + 32);
            if (v4 != NULL) {
                return VCALL(v4, 70)(v4);
            }
        }
    }
    return 0;
}

uint64_t class_14651a0e0::vf70(uint64_t a2)
{
    uint64_t v1;
    struct s_141803c50_32 *v2;

    v1 = sub_141803cb0(this);
    if (v1 != 0) {
        return v1;
    }
    if (this->f0x68_32 == 0) {
        return 0;
    }
    v2 = (struct s_141803c50_32 *)this->f0x20_64;
    if (v2 == NULL) {
        v1 = 0;
    } else {
        if ((v2->f0xd0_32 & 0x7ff) == 116) {
            return VCALL(v2, 70)(v2, a2);
        }
        v1 = 0;
    }
    return v1;
}

uint64_t sub_141803cb0(struct class_14651a0e0 *a1)
{
    struct s_141803cb0_33 *v1;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a1->f0x228_64 + 48)));
    if (v1 != NULL) {
        if ((v1->f0xd0_32 & 0x7ff) == 116) {
            return VCALL(v1, 67)(v1);
        }
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a1->f0x210_64 + 48)));
    if (v1 != NULL) {
        if ((v1->f0xd0_32 & 0x7ff) == 116) {
            return VCALL(v1, 67)(v1);
        }
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a1->f0x208_64 + 48)));
    if (v1 != NULL) {
        if ((v1->f0xd0_32 & 0x7ff) == 116) {
            return VCALL(v1, 67)(v1);
        }
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a1->f0x218_64 + 48)));
    if (v1 != NULL && (v1->f0xd0_32 & 0x7ff) == 116) {
        return VCALL(v1, 67)(v1);
    }
    return 0;
}

void sub_141803d60(struct s_141803d60_0 *a1, void *a2, struct s_141803d60_2 *a3)
{
    void *v1;
    uint128_t v2;
    v256_t v3;

    a1->f0x238_8 = 1;
    a1->f0x30_64 = (uint64_t)a2;
    a1->f0x23a_8 = 1;
    v1 = ((char *)((void *)a1)) + 80;
    *(v256_u *)v1 = *(v256_u *)a3;
    *(uint128_u *)(((char *)((void *)a1)) + 124) = *(uint128_u *)(((char *)((void *)a3)) + 44);
    *(uint128_t *)(((char *)((void *)a1)) + 112) = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v2 = *(uint128_u *)(((char *)((void *)a3)) + 60);
    *(uint128_u *)(((char *)((void *)a1)) + 152) = *(uint128_u *)(((char *)((void *)a3)) + 72);
    *(uint128_u *)(((char *)((void *)a1)) + 140) = v2;
    *(v256_u *)(((char *)((void *)a1)) + 168) = *(v256_u *)(((char *)((void *)a3)) + 88);
    v3 = *(v256_u *)(((char *)((void *)a3)) + 120);
    *(v256_u *)(((char *)((void *)a1)) + 232) = *(v256_u *)(((char *)((void *)a3)) + 152);
    *(v256_u *)(((char *)((void *)a1)) + 200) = v3;
    a1->f0x110_32 = a3->f0xc0_32;
    a1->f0x124_32 = a3->f0xd4_32;
    *(uint128_u *)(((char *)((void *)a1)) + 276) = *(uint128_u *)(((char *)((void *)a3)) + 196);
    *(uint128_u *)(((char *)((void *)a1)) + 296) = *(uint128_u *)(((char *)((void *)a3)) + 216);
    a1->f0x138_32 = a3->f0xe8_32;
    a1->f0x13c_32 = a3->f0xec_32;
    a1->f0x150_64 = a3->f0x100_64;
    *(uint128_t *)(((char *)((void *)a1)) + 320) = *(uint128_t *)(((char *)((void *)a3)) + 240);
    a1->f0x160_64 = a3->f0x110_64;
    a1->f0x168_16 = a3->f0x118_16;
    if (v1 != a3) {
        sub_145302dc0(((char *)((void *)a1)) + 368, ((struct s_1400016d0_33 *)(a3->f0x120_64)));
        sub_140872980(((char *)((void *)a1)) + 376, ((struct s_1400016d0_33 *)(a3->f0x128_64)));
    }
    memcpy(((char *)((void *)a1)) + 384, ((char *)((void *)a3)) + 304, 147);
    a1->f0x214_32 = a3->f0x1c4_32;
    a1->f0x218_32 = a3->f0x1c8_32;
    a1->f0x224_32 = a3->f0x1d4_32;
    a1->f0x21c_64 = a3->f0x1cc_64;
    a1->f0x236_8 = 0;
    a1->f0x40_64 = 0;
    a1->f0x28_64 = 0;
    return;
}

int32_t sub_141803f20(struct class_1463fcbc0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v5, v6, v15, v16, v18, v25;
    struct s_141803f20_32 *v3;
    void *v7, *v10, *v11, *v22;
    struct s_141803f20_33 *v8;
    struct s_140862600_1 *v9;
    uint128_t v12;
    v256_t v13;
    struct class_146400e18 *v14;
    uint64_t v17, v23, v26;
    struct s_141803f20_34 *v19;
    int32_t v20;
    uint16_t v21;
    struct s_141803f20_35 *v24;
    struct s_1450cb0e0_0 *v27;
    struct s_1450cb0e0_0 *v28;
    uint8_t local_228[282];
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[168];

    v1 = a1->f0x1b0_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v1 ^ v5) > 0x1ffff) {
        return v2;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6) {
        return v2;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return v2;
    }
    v8 = (struct s_141803f20_33 *)a1->f0x10_64;
    v9 = (struct s_140862600_1 *)v8->f0x20_64;
    if (v9 == NULL) {
        return v2;
    }
    v10 = ((char *)(v7)) + v4 * v3->f0x8_32;
    sub_14057a230(((struct s_14057a230_0 *)(local_228)));
    v11 = ((char *)((void *)a1)) + 480;
    *(v256_u *)local_228 = *(v256_u *)v11;
    *(uint128_u *)&local_228[44] = *(uint128_u *)(((char *)((void *)a1)) + 524);
    *(uint128_t *)&local_228[32] = *(uint128_t *)(((char *)((void *)a1)) + 512);
    v12 = *(uint128_u *)(((char *)((void *)a1)) + 540);
    *(uint128_u *)&local_228[72] = *(uint128_u *)(((char *)((void *)a1)) + 552);
    *(uint128_u *)&local_228[60] = v12;
    *(v256_u *)&local_228[88] = *(v256_u *)(((char *)((void *)a1)) + 568);
    v13 = *(v256_u *)(((char *)((void *)a1)) + 632);
    *(v256_u *)&local_228[120] = *(v256_u *)(((char *)((void *)a1)) + 600);
    *(v256_u *)&local_228[152] = v13;
    *(uint32_u *)&local_228[192] = a1->f0x2a0_32;
    *(uint32_u *)&local_228[212] = a1->f0x2b4_32;
    *(uint128_u *)&local_228[196] = *(uint128_u *)(((char *)((void *)a1)) + 676);
    *(uint128_u *)&local_228[216] = *(uint128_u *)(((char *)((void *)a1)) + 696);
    *(uint32_u *)&local_228[232] = a1->f0x2c8_32;
    *(uint32_u *)&local_228[236] = a1->f0x2cc_32;
    *(uint64_u *)&local_228[256] = a1->f0x2e0_64;
    *(uint128_t *)&local_228[240] = *(uint128_t *)(((char *)((void *)a1)) + 720);
    *(uint64_u *)&local_228[272] = a1->f0x2f0_64;
    *(uint16_u *)&local_228[280] = a1->f0x2f8_16;
    if ((void *)local_228 != v11) {
        sub_145302dc0(&local_108, ((struct s_1400016d0_33 *)(a1->f0x300_64)));
        sub_140872980(&local_100, ((struct s_1400016d0_33 *)(a1->f0x308_64)));
    }
    memcpy(local_f8, ((char *)((void *)a1)) + 784, 147);
    *(uint64_u *)&local_f8[148] = a1->f0x3a4_64;
    *(uint32_u *)&local_f8[164] = a1->f0x3b4_32;
    *(uint64_u *)&local_f8[156] = a1->f0x3ac_64;
    v14 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
    *(uint8_t *)&local_f8[16] = 1;
    *(uint8_t *)&local_f8[45] = 1;
    v15 = *(uint16_u *)(((char *)(v10)) + 76);
    v16 = v14->f0xc_32;
    v17 = v15 - v16;
    if (v15 < v16) {
        v18 = 0;
    } else if (v16 + v14->f0x9c_32 <= v15) {
        v18 = 0;
    } else {
        v19 = ((struct s_140646970_35 *)(*(ptr_u *)(v14->f0xa0_64 + (v17 << 3))));
        v20 = v19->f0xc_32;
        if (v20 < 1) {
            v18 = 0xffffffff;
        } else {
            v21 = a1->f0x3c0_16;
            v22 = (void *)(v19->f0x10_64 + 12);
            v23 = 0;
            while (*(uint16_u *)v22 != v21) {
                v23 = v23 + 1;
                if ((uint64_t)v20 == v23) {
                    v18 = 0xffffffff;
                    goto L_b16;
                }
                v22 = ((char *)(v22)) + 24;
            }
            v18 = v23;
        }
    }
L_b16:
    v24 = (struct s_141803f20_35 *)sub_144f94160(v8->f0x9c_32);
    if (v24 == NULL) {
        v25 = 0;
    } else {
        v25 = v24->f0x118_32;
    }
    v26 = sub_14167a620(((struct s_140090fb0_0 *)(v10)), v18, v9, v8, v25, ((uint64_t)(local_228)));
    v27 = (struct s_1450cb0e0_0 *)local_100;
    if (v27 != NULL) {
        sub_1450cb0e0(v27, &local_100);
    }
    local_100 = 0;
    v28 = (struct s_1450cb0e0_0 *)local_108;
    if (v28 != NULL) {
        sub_1450cb0e0(v28, &local_108);
    }
    if (__builtin_expect(!!((uint32_t)v26 != 0), 0)) {
        v2 = 0;
    }
    return v2;
}
