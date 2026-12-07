#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140f6ac90.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b70c0.h"
#include "americas/src/sub_story/game/text/text_140b46a10.h"
#include "americas/src/sub_story/game/network/network_141a4af10.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c2d80.h"

struct class_1462ead78 *class_1462ead78::deleting_dtor(uint32_t a2)
{
    struct s_140f6ac90_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478a94e8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1462ead78::dtor()
{
    uint8_t v1, v4;
    uint32_t v2, v5, v6, v7, v8, v10, v11, v12, v13, v17;
    void *v3, *v18;
    uint64_t v9, v15, v16, v19, v20, v21, v22, v23, v24;
    bool v14;
    uint32_t local_24;

    this->vt = ((struct class_1462ead78_vtbl *)((void *)&g_1462ead78));
    v1 = this->f0x3b_8;
    if ((uint32_t)((uint64_t)v1 - 3) < 4 || v1 == 1) {
        if ((this->f0x3e8_8 & 0xf) == 4) {
            v2 = this->f0x3e4_32;
            if (this->f0x467_8 == 1) {
                sub_143e4c770(v2);
            }
            v3 = ((char *)((void *)this)) + 1016;
            sub_144f16940(v3, &local_24);
            if ((~local_24 & 0xfffffff) != 0) {
                sub_144fefc30(v3);
            }
            v4 = this->f0x3e8_8;
            v5 = *(uint32_u *)&g_147895690;
            if (*(uint32_u *)&g_147895698 - *(uint32_u *)&g_147895694 < v5) {
                v6 = (uint32_t)v4 >> 4;
                v7 = v5;
                do {
                    v8 = v7 - 1;
                    v9 = *(uint32_u *)&g_147895698;
                    for (;;) {
                        v10 = *(uint32_u *)(*(uint64_u *)&g_1478956a0 + ((uint64_t)((uint32_t)v9 & v8) << 2));
                        if (v10 != (uint32_t)v9) {
                            v11 = *(uint32_u *)&g_147895698;
                            if (v10 < (uint32_t)v9) break;
                            v9 = v11;
                        } else {
                            v12 = v9 + 1;
                            v13 = atomic_cas32((uint64_t)&g_147895698, (uint32_t)v9, v12);
                            v14 = (uint32_t)v9 == v13;
                            v9 = v14 ? v9 : (uint64_t)v13;
                            if (v14) {
                                v15 = (uint32_t)v9 & v8;
                                *(uint64_u *)(*(uint64_u *)&g_1478956a8 + (v15 << 3)) = ((uint64_t)v6 << 32) | v2;
                                v16 = *(uint64_u *)&g_1478956a0 + (v15 << 2);
                                (void)(atomic_xchg32(v16, v12));
                                goto L_b17;
                            }
                        }
                    }
                    v17 = *(uint32_u *)&g_147895690;
                    v7 = v17;
                } while (v11 - *(uint32_u *)&g_147895694 < v7);
            }
        }
    }
L_b17:
    v18 = ((char *)((void *)this)) + 120;
    sub_1406b70c0(v18);
    this->f0x454_32 = 0;
    v19 = this->f0x458_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    this->f0x450_32 = 0;
    this->f0x458_64 = 0;
    this->f0x444_32 = 0;
    v20 = this->f0x448_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    this->f0x440_32 = 0;
    this->f0x448_64 = 0;
    this->f0x434_32 = 0;
    v21 = this->f0x438_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->f0x430_32 = 0;
    this->f0x438_64 = 0;
    this->f0x424_32 = 0;
    v22 = this->f0x428_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    this->f0x420_32 = 0;
    this->f0x428_64 = 0;
    this->f0x414_32 = 0;
    v23 = this->f0x418_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    this->f0x410_32 = 0;
    this->f0x418_64 = 0;
    this->f0x404_32 = 0;
    v24 = this->f0x408_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    this->f0x400_32 = 0;
    this->f0x408_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 1016);
    sub_1454c2d80(((struct s_1454c2d80_0 *)(v18)));
    ((struct class_1462eb2b0 *)((struct class_1462eb2b0 *)this))->dtor(); return;
}
