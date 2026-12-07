#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140604ec0.h"

void *sub_140604ec0(struct s_140604ec0_0 *a1)
{
    uint32_t v1, v2, v4;
    void *v3, *v5;
    uint64_t v6, v7;

    v1 = a1->f0x7790_32;
    if (v1 == 0) {
        v2 = a1->f0x7784_32;
        v3 = (void *)a1->f0x7788_64;
    } else {
        v3 = (void *)a1->f0x7788_64;
        v4 = a1->f0x7784_32;
        v5 = (void *)sub_140604f30(v4, v3, v1);
        if (v5 != NULL) {
            return v5;
        }
        v2 = v4;
    }
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return NULL;
    }
    v6 = v2;
    v7 = (v6 << 3) + (v6 << 6);
    do {
        if (*(uint32_u *)v3 == 0xff2e93e0) {
            return v3;
        }
        v3 = v3 + 72;
        v7 = v7 - 72;
    } while (v7 != 0);
    return NULL;
}

uint64_t sub_140604f30(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 3) + (v1 << 6);
        do {
            if (*(uint32_u *)a2 == a3) {
                return (uint64_t)a2;
            }
            a2 = a2 + 72;
            v2 = v2 - 72;
        } while (v2 != 0);
    }
    a2 = NULL;
    return (uint64_t)a2;
}
