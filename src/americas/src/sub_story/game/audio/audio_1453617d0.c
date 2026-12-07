#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453617d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/animation/animation_1408e02c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1453617d0(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v2;
    uint16_t v3, v7, v10, v13, v16;
    void *v4, *v8, *v11, *v14, *v17;
    uint64_t v5, v9, v12, v15, v18;
    struct s_1453617d0_32 *v6;

    sub_140004b40(&g_14ab5ce68);
    if (a2 != 2) {
        v1 = (uint32_t)a2 - 1;
        if (v1 > 4) {
            v2 = 2;
            sub_144d9dab0(&g_14ab5ce68);
            return v2;
        }
        switch ((uint64_t)v1) {
        case 0:
            if (a1 == 0) {
                v2 = 2;
                sub_144d9dab0(&g_14ab5ce68);
                return v2;
            }
            v3 = *(uint16_u *)&g_14ab5ce90;
            if (v3 == 0) {
                v2 = 2;
                sub_144d9dab0(&g_14ab5ce68);
                return v2;
            }
            v4 = *(ptr_u *)&g_14ab5ce88;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(v4 + (v5 << 3));
                if (v6->f0x20_32 == a1) {
                    v2 = v6->f0x1c_32 == 4;
                    sub_144d9dab0(&g_14ab5ce68);
                    return v2;
                }
                v5 = v5 + 1;
            } while (v3 != v5);
            v2 = 2;
            break;
        case 1:
            v2 = 2;
            break;
        case 2:
            if (a1 == 0) {
                v2 = 2;
                sub_144d9dab0(&g_14ab5ce68);
                return v2;
            }
            v7 = *(uint16_u *)&g_14ab5ceb0;
            if (v7 == 0) {
                v2 = 2;
                sub_144d9dab0(&g_14ab5ce68);
                return v2;
            }
            v8 = *(ptr_u *)&g_14ab5cea8;
            v9 = 0;
            do {
                v6 = *(ptr_u *)(v8 + (v9 << 3));
                if (v6->f0x20_32 == a1) {
                    v2 = v6->f0x1c_32 == 4;
                    sub_144d9dab0(&g_14ab5ce68);
                    return v2;
                }
                v9 = v9 + 1;
            } while (v7 != v9);
            v2 = 2;
            break;
        case 3:
            if (a1 == 0) {
                v2 = 2;
                sub_144d9dab0(&g_14ab5ce68);
                return v2;
            }
            v10 = *(uint16_u *)&g_14ab5cec0;
            if (v10 == 0) {
                v2 = 2;
                sub_144d9dab0(&g_14ab5ce68);
                return v2;
            }
            v11 = *(ptr_u *)&g_14ab5ceb8;
            v12 = 0;
            do {
                v6 = *(ptr_u *)(v11 + (v12 << 3));
                if (v6->f0x20_32 == a1) {
                    v2 = v6->f0x1c_32 == 4;
                    sub_144d9dab0(&g_14ab5ce68);
                    return v2;
                }
                v12 = v12 + 1;
            } while (v10 != v12);
            v2 = 2;
            break;
        case 4:
            if (a1 == 0) {
                v2 = 2;
                sub_144d9dab0(&g_14ab5ce68);
                return v2;
            }
            v13 = *(uint16_u *)&g_14ab5ced0;
            if (v13 == 0) {
                v2 = 2;
                sub_144d9dab0(&g_14ab5ce68);
                return v2;
            }
            v14 = *(ptr_u *)&g_14ab5cec8;
            v15 = 0;
            do {
                v6 = *(ptr_u *)(v14 + (v15 << 3));
                if (v6->f0x20_32 == a1) {
                    v2 = v6->f0x1c_32 == 4;
                    sub_144d9dab0(&g_14ab5ce68);
                    return v2;
                }
                v15 = v15 + 1;
            } while (v13 != v15);
            v2 = 2;
            break;
        default:
            __unreachable();
        }
    } else {
        if (a1 == 0) {
            v2 = 2;
            sub_144d9dab0(&g_14ab5ce68);
            return v2;
        }
        v16 = *(uint16_u *)&g_14ab5cea0;
        if (v16 == 0) {
            v2 = 2;
            sub_144d9dab0(&g_14ab5ce68);
            return v2;
        }
        v17 = *(ptr_u *)&g_14ab5ce98;
        v18 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v17 + (v18 << 3));
            if (v6->f0x20_32 == a1) {
                v2 = v6->f0x1c_32 == 4;
                sub_144d9dab0(&g_14ab5ce68);
                return v2;
            }
            v18 = v18 + 1;
            if (v16 == v18) {
                v2 = 2;
                break;
            }
        }
    }
    sub_144d9dab0(&g_14ab5ce68);
    return v2;
}
