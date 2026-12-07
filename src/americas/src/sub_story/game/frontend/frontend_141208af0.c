#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141208af0.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5210.h"
#include "americas/src/sub_story/game/frontend/frontend_141208cd0.h"

void sub_141208af0(struct s_141208af0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1, v2;
    uint32_t v3, v5, v6, v7, v14, v17;
    void *v4, *v12, *v13, *v15, *v16;
    uint64_t v8, v9, v10, v11;

    v1 = a1->f0x4c_8;
    v2 = a1->f0x47_8;
    a1->f0x47_8 = a2;
    if (v2 == a2) {
        if ((v1 & 4) == 0) {
            return;
        }
    }
    v3 = a1->f0x0_32;
    v4 = (void *)a1->f0x8_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 784 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 784;
    v9 = (uint64_t)(v6 >> 4) * 784 + (v6 & 0xf) * 48;
    if (v9 == v8) {
        a1->f0x4c_8 = a1->f0x4c_8 & 0xfb;
        return;
    }
    v10 = v8 + 16;
    v11 = v9 + 16;
    if (a3 == 0) {
        v12 = v4 + 8;
        for (;;) {
            v13 = v12 + v11;
            if ((uint8_t)sub_1406c5210(v13) != 0) {
                sub_141208cd0(v13, a2, 0);
            }
            if (v6 == v5) {
                v14 = v5;
                goto continue_b20;
            }
            v14 = v6 + 1;
            for (;;) {
                if (v14 >= v5) {
                    if (v14 == v5) {
                        v14 = v5;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v14 >> 4) * 784 + (v14 & 0xf)))) break;
                v14 = v14 + 1;
            }
        continue_b20:
            v11 = (uint64_t)(v14 >> 4) * 784 + (v14 & 0xf) * 48 + 16;
            if (v11 == v10) {
                a1->f0x4c_8 = a1->f0x4c_8 & 0xfb;
                return;
            }
            v6 = v14;
        }
    }
    for (;;) {
        v15 = v4 + v11;
        if (*(uint16_u *)v15 != 5) {
            v16 = v15 + 8;
            if ((uint8_t)sub_1406c5210(v16) != 0) {
                sub_141208cd0(v16, a2, 0);
            }
        }
        if (v6 == v5) {
            v17 = v5;
        } else {
            v17 = v6 + 1;
            for (;;) {
                if (v17 >= v5) {
                    if (v17 == v5) {
                        v17 = v5;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v17 >> 4) * 784 + (v17 & 0xf)))) break;
                v17 = v17 + 1;
            }
        }
        v11 = (uint64_t)(v17 >> 4) * 784 + (v17 & 0xf) * 48 + 16;
        if (v11 == v10) break;
        v6 = v17;
    }
    a1->f0x4c_8 = a1->f0x4c_8 & 0xfb;
    return;
}
