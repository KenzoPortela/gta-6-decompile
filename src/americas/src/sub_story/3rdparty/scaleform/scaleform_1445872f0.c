#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445872f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

uint64_t sub_1445872f0(struct s_1445872f0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t rax;
    uint128_t v1;
    void *v2, *v7, *v9;
    uint64_t v3, v4, v5, v6, v10, v12;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v11;
    uint8_t v13, v14;
    uint8_t local_58[56];

    v1 = *(uint128_t *)a2;
    v2 = (void *)a1 + 136;
    *(uint32_u *)&local_58[32] = 7;
    *(uint32_u *)&local_58[36] = a3;
    *(uint128_u *)&local_58[40] = v1;
    v3 = 0;
    do {
        v4 = a1->f0x78_64;
        if (v4 > 1023) {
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
                rax = a1->f0x488_64;
            } else {
                rax = a1->f0x488_64;
                if (v4 >= v5) {
                    v10 = v5 << 1;
                    a1->f0x80_64 = v10;
                    v11 = *(ptr_u *)&g_14abcc310;
                    rax = v11->vt->vf11__purecall(v11, rax, v10);
                    a1->f0x488_64 = rax;
                }
            }
            v12 = a1->f0x78_64;
            v13 = *(uint8_t *)(local_58 + v3 + 32);
            a1->f0x78_64 = v12 + 1;
            *(uint8_t *)(rax + v12) = v13;
        } else {
            v14 = *(uint8_t *)(local_58 + v3 + 32);
            a1->f0x78_64 = v4 + 1;
            *(uint8_t *)((void *)a1 + v4 + 136) = v14;
            rax = (rax & 0xffffffffffffff00) | v14;
        }
        v3 = v3 + 1;
    } while ((uint32_t)v3 != 24);
    return rax;
}
