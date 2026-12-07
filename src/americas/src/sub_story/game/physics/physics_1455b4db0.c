#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b4db0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"

void sub_1455b4db0(void *a1, void *a2)
{
    uint64_t v1;
    void *v2, *v11;
    uint8_t v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v2 = a1 + v1;
    v3 = *(uint8_t *)(v2 + 24);
    if (__builtin_expect(!!(v3 == 30), 0)) {
        v4 = *(uint8_t *)(v2 + 25);
        if (v4 != 30) {
            v5 = v4;
        } else {
            v6 = *(uint8_t *)(v2 + 26);
            if (v6 != 30) {
                v5 = v6;
            } else {
                v7 = *(uint8_t *)(v2 + 27);
                if (v7 != 30) {
                    v5 = v7;
                } else {
                    v8 = *(uint8_t *)(v2 + 28);
                    if (v8 != 30) {
                        v5 = v8;
                    } else {
                        v9 = *(uint8_t *)(v2 + 29);
                        if (__builtin_expect(!!(v9 == 30), 0)) {
                            v10 = 4;
                            *(uint8_t *)a2 = v10;
                            return;
                        }
                        v5 = v9;
                    }
                }
            }
        }
    } else {
        v5 = v3;
    }
    v11 = *(ptr_u *)(a1 + ((uint64_t)v5 << 3) + 160);
    if (v11 == NULL || (*(uint8_t *)(v11 + 232) & 0xb) == 0) {
        v10 = 4;
        *(uint8_t *)a2 = v10;
        return;
    }
    v10 = *(uint8_t *)(v11 + 152);
    *(uint8_t *)a2 = v10;
    return;
}
