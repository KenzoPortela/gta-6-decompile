#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144587080.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

void sub_144587080(struct s_144587080_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1;
    void *v2, *v7, *v9;
    uint64_t v3, v4, v5, v6, v10, v11, v13;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v12;
    uint8_t v14, v15;
    uint8_t local_58[56];

    v1 = *(uint128_t *)a2;
    v2 = (void *)a1 + 136;
    *(uint32_u *)&local_58[32] = 5;
    *(uint32_u *)&local_58[36] = a3;
    *(uint128_u *)&local_58[40] = v1;
    v3 = 0;
    do {
        v4 = a1->f0x78_64;
        if (__builtin_expect(!!(v4 > 1023), 0)) {
            v5 = a1->f0x80_64;
            if (v4 == 1024) {
                v6 = v5 << 1;
                a1->f0x80_64 = v6;
                v7 = (void *)a1->f0x70_64;
                if (__builtin_expect(!!(v7 == NULL), 0)) {
                    v8 = *(ptr_u *)&g_14abcc310;
                    v9 = (void *)v8->vt->vf14__purecall(v8, (void *)a1 + 112, v6, 0);
                } else {
                    v9 = (void *)VCALL(v7, 10)(v7, v6, 0);
                }
                a1->f0x488_64 = (uint64_t)v9;
                memcpy(v9, v2, 1024);
                v10 = a1->f0x488_64;
            } else {
                v10 = a1->f0x488_64;
                if (v4 >= v5) {
                    v11 = v5 << 1;
                    a1->f0x80_64 = v11;
                    v12 = *(ptr_u *)&g_14abcc310;
                    v10 = v12->vt->vf11__purecall(v12, v10, v11);
                    a1->f0x488_64 = v10;
                }
            }
            v13 = a1->f0x78_64;
            v14 = *(uint8_t *)(local_58 + v3 + 32);
            a1->f0x78_64 = v13 + 1;
            *(uint8_t *)(v10 + v13) = v14;
        } else {
            v15 = *(uint8_t *)(local_58 + v3 + 32);
            a1->f0x78_64 = v4 + 1;
            *(uint8_t *)((void *)a1 + v4 + 136) = v15;
        }
        v3 = v3 + 1;
    } while ((uint32_t)v3 != 24);
    return;
}
