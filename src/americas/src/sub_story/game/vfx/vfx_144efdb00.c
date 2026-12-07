#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144efdb00.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/camera/camera_140675b60.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"

void sub_144efdb00(struct s_144efdb00_0 *a1)
{
    uint8_t v1, v2, v6, v7, v8, v9, v10, v11, v12, v14;
    uint64_t v3, v4;
    void *v5;
    struct s_144efdb00_33 *v13;

    v1 = *(uint8_t *)(a1->f0x50_64 + 244);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    v2 = 4;
    if ((v1 & 1) == 0) {
        sub_144efdbf0(a1, v2); return;
    }
    v3 = sub_144d9fa40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v3 == 0) {
        sub_144efdbf0(a1, v2); return;
    }
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v5 = (void *)(v3 + v4);
    v6 = *(uint8_t *)(v5 + 24);
    if (v6 == 30) {
        v7 = *(uint8_t *)(v5 + 25);
        if (v7 != 30) {
            v8 = v7;
        } else {
            v9 = *(uint8_t *)(v5 + 26);
            if (v9 != 30) {
                v8 = v9;
            } else {
                v10 = *(uint8_t *)(v5 + 27);
                if (v10 != 30) {
                    v8 = v10;
                } else {
                    v11 = *(uint8_t *)(v5 + 28);
                    if (v11 != 30) {
                        v8 = v11;
                    } else {
                        v12 = *(uint8_t *)(v5 + 29);
                        if (v12 == 30) {
                            sub_144efdbf0(a1, v2); return;
                        }
                        v8 = v12;
                    }
                }
            }
        }
    } else {
        v8 = v6;
    }
    v13 = *(ptr_u *)(v3 + ((uint64_t)v8 << 3) + 160);
    if (v13 == NULL) {
        sub_144efdbf0(a1, v2); return;
    }
    v14 = v13->f0x119_8;
    if ((v14 & 0x10) != 0 || ((v13->f0x116_8 != 0 || (v13->f0x11a_8 & 8) == 0) && (v14 & 8) == 0)) {
        sub_144efdbf0(a1, v2); return;
    }
    a1->f0x38_32 = v13->f0x10c_32;
    v2 = 5;
    sub_144efdbf0(a1, v2); return;
}

void sub_144efdbf0(struct s_144efdbf0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x44_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = (uint64_t)a1 + v2 + 72;
            *(uint8_t *)v3 = *(uint8_t *)v3 | a2;
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    a1->f0x58_8 = 1;
    return;
}
