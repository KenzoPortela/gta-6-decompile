#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143543c70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_142cb5be0.h"

int8_t sub_143543c70(struct s_143543c70_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v5, v10, v11;
    uint8_t v2, v6, v7, v8;
    uint64_t v3, v4, v9;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 << 6;
        if (a4 == 0) {
            v4 = 64;
            for (;;) {
                v5 = *(uint32_u *)((void *)a1 + v4);
                v6 = (v5 == a3) | (v5 == a2);
                v2 = v6;
                if (v6 != 0) {
                    return v2 & 1;
                }
                if (v3 != v4) {
                    v4 = v4 + 64;
                } else {
                    break;
                }
            }
        } else {
            v7 = 0;
            v8 = 0;
            v9 = 0;
            do {
                if (__builtin_expect(!!((v7 & 1) == 0), 1)) {
                    v10 = *(uint32_u *)((void *)a1 + v9 + 64);
                    if (v10 == a2) {
                        v7 = 1;
                        goto continue_b10;
                    }
                    if ((v8 & 1) != 0) goto continue_b10;
                    v11 = v10;
                } else {
                    if ((v8 & 1) != 0) {
                        return 1 & 1;
                    }
                    v11 = *(uint32_u *)((void *)a1 + v9 + 64);
                }
                v8 = v11 == a3 ? 1 : (uint32_t)v8;
            continue_b10:
                v9 = v9 + 64;
            } while (v3 != v9);
            v2 = v7 & v8;
        }
    }
    return v2 & 1;
}
