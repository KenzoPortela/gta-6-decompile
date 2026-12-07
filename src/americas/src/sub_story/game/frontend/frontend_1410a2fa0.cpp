#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1410a2fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b86b90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6baf0.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1410a2fa0(struct class_146324550 *a1, struct s_1410a2fa0_1 *a2, uint32_t a3, void *a4)
{
    struct s_1410a2fa0_1 *v1, *v2;
    void *v3, *v7, *v11, *v12;
    uint32_t v4, v6, v9;
    uint64_t v5, v8, v10;

    v1 = (struct s_1410a2fa0_1 *)a1->f0x190_64;
    if (v1 != NULL) {
        sub_140947ea0(v1);
        if (a1->f0x10_32 != 3) {
            v2 = (struct s_1410a2fa0_1 *)a1->f0x190_64;
            if (v2 != NULL) {
                v3 = (void *)v2->f0x18_64;
                v4 = v2->f0x14_32;
                if (v4 != 0) {
                    v5 = (uint64_t)v4 * 224;
                    do {
                        VCALL(v3, 0)(v3, 0);
                        v3 = ((char *)(v3)) + 224;
                        v5 = v5 - 224;
                    } while (v5 != 0);
                    v3 = (void *)v2->f0x18_64;
                }
                v2->f0x14_32 = 0;
                if (v3 != NULL) {
                    sub_144d9c130(((uint64_t)(v3)));
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
            }
        }
    }
    a1->f0x190_64 = (uint64_t)a2;
    a1->f0x10_32 = a3;
    ((struct class_1461d20e0 *)(a1))->sub_1410a35c0();
    if (a2 == NULL) {
        return;
    }
    v6 = a2->f0x14_32;
    if (v6 != 0) {
        v7 = (void *)a2->f0x18_64;
        v8 = (uint64_t)v6 * 224;
        v9 = ((uint64_t)(a1->f0x148_32 != 0) << 2) + 5;
        v10 = 0;
        do {
            v11 = ((char *)(v7)) + v10;
            v12 = ((char *)(v11)) + 64;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v9;
            *(ptr_u *)(((char *)(v11)) + 200) = a4;
            v10 = v10 + 224;
        } while (v8 != v10);
    }
    sub_140b86b90(a2); return;
}
