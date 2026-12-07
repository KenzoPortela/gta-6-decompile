#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144586f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

void sub_144586f60(struct s_144586f60_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v8;
    uint64_t v2, v3, v4, v5, v9, v10, v12;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v11;
    uint8_t v13, v14;
    uint8_t local_58[56];

    v1 = (void *)a1 + 136;
    *(uint32_u *)&local_58[44] = 2;
    *(uint32_u *)&local_58[48] = a2;
    *(uint32_u *)&local_58[52] = a3;
    v2 = 0;
    do {
        v3 = a1->f0x78_64;
        if (__builtin_expect(!!(v3 > 1023), 0)) {
            v4 = a1->f0x80_64;
            if (v3 == 1024) {
                v5 = v4 << 1;
                a1->f0x80_64 = v5;
                v6 = (struct class_14663bde0 *)a1->f0x70_64;
                if (__builtin_expect(!!(v6 == NULL), 0)) {
                    v7 = *(ptr_u *)&g_14abcc310;
                    v8 = (void *)v7->vt->vf14__purecall(v7, (void *)a1 + 112, v5, 0);
                } else {
                    v8 = (void *)v6->vt->vf10__purecall(v6, v5, 0);
                }
                a1->f0x488_64 = (uint64_t)v8;
                memcpy(v8, v1, 1024);
                v9 = a1->f0x488_64;
            } else {
                v9 = a1->f0x488_64;
                if (v3 >= v4) {
                    v10 = v4 << 1;
                    a1->f0x80_64 = v10;
                    v11 = *(ptr_u *)&g_14abcc310;
                    v9 = v11->vt->vf11__purecall(v11, v9, v10);
                    a1->f0x488_64 = v9;
                }
            }
            v12 = a1->f0x78_64;
            v13 = *(uint8_t *)(local_58 + v2 + 44);
            a1->f0x78_64 = v12 + 1;
            *(uint8_t *)(v9 + v12) = v13;
        } else {
            v14 = *(uint8_t *)(local_58 + v2 + 44);
            a1->f0x78_64 = v3 + 1;
            *(uint8_t *)((void *)a1 + v3 + 136) = v14;
        }
        v2 = v2 + 1;
    } while ((uint32_t)v2 != 12);
    return;
}
