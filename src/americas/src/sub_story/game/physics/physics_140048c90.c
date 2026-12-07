#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140048c90.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/network/network_141972c90.h"

void *sub_140048c90(struct s_140048c90_0 *a1, void *a2, void *a3, uint8_t a4)
{
    int32_t v1, v4;
    void *v2;
    uint64_t v3, v6;
    uint32_t v5;
    uint8_t local_128[256];

    v1 = a1->f0xc04_32;
    if (v1 < 1) {
        v2 = NULL;
    } else if (a4 == 0) {
        v3 = 1;
        v4 = v1;
        for (;;) {
            v5 = v3 - 1;
            if (a1->f0xc0c_8 != 1 || v5 != a1->f0xc08_32) {
                sub_14128ba10(a1, local_128, 256, a2, a3, v5);
                v2 = (void *)sub_141972d70(local_128, 0);
                v4 = a1->f0xc04_32;
            } else {
                v2 = NULL;
            }
            if (v2 != NULL) {
                return v2;
            }
            if ((int32_t)v3 < v4) {
                v3 = (uint32_t)(v3 + 1);
            } else {
                break;
            }
        }
    } else {
        v6 = 1;
        for (;;) {
            sub_14128ba10(a1, local_128, 256, a2, a3, (uint32_t)(v6 - 1));
            v2 = (void *)sub_141972d70(local_128, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            if (v2 != NULL) {
                return v2;
            }
            if ((int32_t)v6 < (int32_t)a1->f0xc04_32) {
                v6 = (uint32_t)(v6 + 1);
            } else {
                break;
            }
        }
    }
    return v2;
}
