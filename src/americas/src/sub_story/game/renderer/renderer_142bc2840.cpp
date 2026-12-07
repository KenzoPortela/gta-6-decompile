#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142bc2840.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e300.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

struct class_1463392c0 *class_1463392c0::ctor(uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v5, v7, v8, v9, v11, v14, v16, v17;
    uint64_t v3, v12;
    void *v4, *v6, *v10, *v13, *v15;
    uint32_t local_30;
    uint32_t local_2c;

    this->f0x8_32 = a2;
    this->f0xc_32 = a3;
    this->vt = ((struct class_1463392c0_vtbl *)((void *)&g_1463392c0));
    this->f0x10_64 = 0xfffffff0fffffff;
    v1 = *(uint32_u *)&g_147bde294;
    v2 = *(uint32_u *)(*(uint64_u *)&g_147bde318 + ((uint64_t)(a2 % *(uint32_u *)&g_147bde320) << 2));
    if (v2 == -1) {
        v3 = 0x3fffff;
    } else {
        v4 = *(ptr_u *)&g_147bde308;
        v5 = v2;
        for (;;) {
            v6 = ((char *)(v4)) + (uint64_t)v5 * 12;
            if (*(uint32_u *)v6 == a2) break;
            v7 = *(uint32_u *)(((char *)(v6)) + 8);
            if (v7 == -1) {
                v3 = 0x3fffff;
                goto L_b7;
            }
            v5 = v7;
        }
        v8 = *(uint32_u *)(((char *)(v6)) + 4);
        if (v8 == -1) {
            v3 = 0x3fffff;
        } else {
            v3 = ((v1 & 0x3f) << 22) | (v8 & 0x3fffff);
        }
    }
L_b7:
    sub_1451d0a60(&local_30, v3, v1);
    sub_144fefc40(((char *)((void *)this)) + 16, local_30, a4);
    if (a3 == 0) {
        return this;
    }
    v9 = *(uint32_u *)&g_147bde344;
    v10 = ((char *)((void *)this)) + 20;
    v11 = *(uint32_u *)(*(uint64_u *)&g_147bde3c8 + ((uint64_t)(a3 % *(uint32_u *)&g_147bde3d0) << 2));
    if (v11 == -1) {
        v12 = 0x3fffff;
    } else {
        v13 = *(ptr_u *)&g_147bde3b8;
        v14 = v11;
        for (;;) {
            v15 = ((char *)(v13)) + (uint64_t)v14 * 12;
            if (*(uint32_u *)v15 == a3) break;
            v16 = *(uint32_u *)(((char *)(v15)) + 8);
            if (v16 == -1) {
                v12 = 0x3fffff;
                goto L_b15;
            }
            v14 = v16;
        }
        v17 = *(uint32_u *)(((char *)(v15)) + 4);
        if (v17 == -1) {
            v12 = 0x3fffff;
        } else {
            v12 = ((v9 & 0x3f) << 22) | (v17 & 0x3fffff);
        }
    }
L_b15:
    sub_1451d0a60(&local_2c, v12, v9);
    sub_144fefc40(v10, local_2c, a4);
    return this;
}

struct s_142bc2980_1 *sub_142bc2980(uint64_t a1, struct s_142bc2980_1 *a2, uint32_t a3, uint32_t a4, uint16_t a5)
{
    uint16_t v1;
    struct class_1463392c0 *v2;
    struct class_14633d7c0 *v3;

    v1 = a5;
    v2 = (struct class_1463392c0 *)sub_144f97130(24);
    if (v2 == NULL) {
        a2->f0x0_64 = 0;
    } else {
        ((struct class_1463392c0 *)(v2))->ctor(a3, a4, v1);
        a2->f0x0_64 = (uint64_t)v2;
        v3 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v3 != NULL) {
            v3->f0x8_64 = 0x100000001;
            v3->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v3->f0x10_64 = (uint64_t)v2;
            a2->f0x8_64 = (uint64_t)v3;
            return a2;
        }
    }
    v3 = NULL;
    a2->f0x8_64 = (uint64_t)v3;
    return a2;
}
