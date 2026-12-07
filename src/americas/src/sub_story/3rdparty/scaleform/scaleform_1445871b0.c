#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445871b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

void sub_1445871b0(struct s_1445871b0_0 *a1, float a2, float a3, float a4, uint16_t a5, uint32_t a6)
{
    uint16_t v1;
    uint32_t v2;
    void *v3, *v8, *v10;
    uint64_t v4, v5, v6, v7, v11, v12, v14;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v13;
    uint8_t v15, v16;
    uint8_t local_58[56];

    v1 = a5;
    v2 = a6;
    v3 = (void *)a1 + 136;
    *(uint16_u *)&local_58[36] = 6;
    *(uint16_u *)&local_58[38] = v1;
    *(float_u *)&local_58[40] = a2;
    *(float_u *)&local_58[44] = a3;
    *(float_u *)&local_58[48] = a4;
    *(uint32_u *)&local_58[52] = v2;
    v4 = 0;
    do {
        v5 = a1->f0x78_64;
        if (__builtin_expect(!!(v5 > 1023), 0)) {
            v6 = a1->f0x80_64;
            if (v5 == 1024) {
                v7 = v6 << 1;
                a1->f0x80_64 = v7;
                v8 = (void *)a1->f0x70_64;
                if (__builtin_expect(!!(v8 == NULL), 0)) {
                    v9 = *(ptr_u *)&g_14abcc310;
                    v10 = (void *)v9->vt->vf14__purecall(v9, (void *)a1 + 112, v7, 0);
                } else {
                    v10 = (void *)VCALL(v8, 10)(v8, v7, 0);
                }
                a1->f0x488_64 = (uint64_t)v10;
                memcpy(v10, v3, 1024);
                v11 = a1->f0x488_64;
            } else {
                v11 = a1->f0x488_64;
                if (v5 >= v6) {
                    v12 = v6 << 1;
                    a1->f0x80_64 = v12;
                    v13 = *(ptr_u *)&g_14abcc310;
                    v11 = v13->vt->vf11__purecall(v13, v11, v12);
                    a1->f0x488_64 = v11;
                }
            }
            v14 = a1->f0x78_64;
            v15 = *(uint8_t *)(local_58 + v4 + 36);
            a1->f0x78_64 = v14 + 1;
            *(uint8_t *)(v11 + v14) = v15;
        } else {
            v16 = *(uint8_t *)(local_58 + v4 + 36);
            a1->f0x78_64 = v5 + 1;
            *(uint8_t *)((void *)a1 + v5 + 136) = v16;
        }
        v4 = v4 + 1;
    } while ((uint32_t)v4 != 20);
    return;
}
