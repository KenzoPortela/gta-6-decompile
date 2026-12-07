#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14438edc0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e7be0.h"
#include "americas/src/sub_story/game/camera/camera_142be4840.h"
#include "americas/src/sub_story/game/camera/camera_142be4df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14438edc0(struct s_14438ede0_0 *a1, uint32_t a2, struct s_14438ede0_2 *a3, uint32_t a4)
{
    uint32_t local_4;

    local_4 = a4;
    sub_14438ede0(a1, a2, a3, &local_4);
    return;
}

void sub_14438ede0(struct s_14438ede0_0 *a1, uint32_t a2, struct s_14438ede0_2 *a3, void *a4)
{
    uint64_t v1, v9, v12;
    void *v2, *v3, *v13;
    struct class_1465ebe80 *v4, *v5;
    uint8_t v6;
    uint32_t v7, v10;
    struct s_14438ede0_32 *v8, *v11;
    uint32_t local_44;
    uint8_t local_40[17];

    local_44 = a2;
    sub_1406e7be0((void *)a1 + 16, local_40, &local_44);
    if (*(uint8_t *)&local_40[16] == 0) {
        v1 = *(uint32_u *)&local_40[12];
        v2 = *(ptr_u *)local_40;
    } else {
        v1 = *(uint32_u *)&local_40[12];
        v2 = *(ptr_u *)local_40;
        v3 = v2 + v1 * 48;
        *(v256_u *)(v3 + 8) = v256(0, 0, 0, 0);
        *(uint8_t *)(v3 + 40) = 0;
    }
    v4 = (struct class_1465ebe80 *)a1->f0x0_64;
    v5 = (void *)v4 + 32;
    if ((uint64_t)v5 > a1->f0x8_64) {
        v4 = (struct class_1465ebe80 *)sub_144f97130(32);
        v6 = 1;
        if (v4 != NULL) {
            v7 = *(uint32_u *)a4;
            v4->vt = (void *)&g_1465ebe80;
            v4->f0x10_64 = (uint64_t)a3;
            v8 = (struct s_14438ede0_32 *)a3->f0x80_64;
            if (v8 == NULL) {
                v9 = 0;
            } else {
                v9 = v8->f0x40_64;
            }
            v4->f0x8_64 = v9;
            v4->f0x18_32 = v7;
        }
    } else {
        if (v4 != NULL) {
            v10 = *(uint32_u *)a4;
            v4->vt = (void *)&g_1465ebe80;
            v4->f0x10_64 = (uint64_t)a3;
            v11 = (struct s_14438ede0_32 *)a3->f0x80_64;
            if (v11 == NULL) {
                v12 = 0;
            } else {
                v12 = v11->f0x40_64;
            }
            v4->f0x8_64 = v12;
            v4->f0x18_32 = v10;
        }
        a1->f0x0_64 = (uint64_t)v5;
        v6 = 0;
    }
    v13 = v2 + v1 * 48;
    *(ptr_u *)(v13 + 8) = v4;
    *(uint8_t *)(v13 + 40) = v6;
    return;
}
