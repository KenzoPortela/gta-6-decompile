#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416acab0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ac0e0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b4da0.h"

void class_14671d2a0::dtor()
{
    uint32_t v1, v3, v4, v5, v11, v12, v14, v15, v16, v22;
    void *v2, *v10, *v13, *v21;
    uint64_t v6, v7, v8, v9, v17, v18, v19, v20, v24, v25, v26;
    struct s_1416acab0_32 *v23;

    this->vt = ((struct class_14671d2a0_vtbl *)((void *)&g_14671d2a0));
    v1 = this->f0x58_32;
    v2 = (void *)this->f0x60_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = *(ptr_u *)(((char *)(v2)) + v9 + 8);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            if (v4 == v3) {
                v11 = v3;
                goto continue_b14;
            }
            v11 = v4 + 1;
            for (;;) {
                if (v11 >= v3) {
                    if (v11 == v3) {
                        v11 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) break;
                v11 = v11 + 1;
            }
        continue_b14:
            v9 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            v4 = v11;
        } while (v9 != v8);
    }
    v12 = this->f0x68_32;
    v13 = (void *)this->f0x70_64;
    v14 = v12 << 4;
    if (v14 == 0) {
        v15 = 0;
    } else {
        v15 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) break;
            v16 = v15 + 1;
            if (v14 == v16) {
                v15 = v14;
                break;
            }
            v15 = v16;
        }
    }
    v17 = (uint64_t)(v12 & 0xfffffff) * 272;
    v18 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4);
    if (v18 != v17) {
        v19 = v17 + 16;
        v20 = v18 + 16;
        do {
            v21 = *(ptr_u *)(((char *)(v13)) + v20 + 8);
            if (v21 != NULL) {
                VCALL(v21, 0)(v21, 1);
            }
            if (v15 == v14) {
                v22 = v14;
                goto continue_b29;
            }
            v22 = v15 + 1;
            for (;;) {
                if (v22 >= v14) {
                    if (v22 == v14) {
                        v22 = v14;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) break;
                v22 = v22 + 1;
            }
        continue_b29:
            v20 = (uint64_t)(v22 >> 4) * 272 + (uint8_t)(v22 << 4) + 16;
            v15 = v22;
        } while (v20 != v19);
    }
    v23 = (struct s_1416acab0_32 *)this->f0x78_64;
    if (v23 != NULL) {
        if (v23->f0xa_16 != 0) {
            v24 = v23->f0x0_64;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 16);
    }
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 104)));
    v25 = this->f0x70_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    this->f0x70_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 88)));
    v26 = this->f0x60_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    this->f0x60_64 = 0;
    ((struct class_14671b390 *)((struct class_14671b390 *)((uint64_t)this + 64)))->dtor();
    ((struct class_14671d270 *)((struct class_14671d270 *)this))->dtor(); return;
}
