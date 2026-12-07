#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144995ef0.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"

uint64_t sub_144995ef0(struct class_1466c1a00 *a1, uint64_t a2)
{
    uint64_t rax;
    void *v1, *v5;
    uint8_t v2, v3;
    uint64_t v4;

    v1 = (void *)a1->f0x20_64;
    v2 = a1->f0x68_32 == 0;
    v3 = (v1 == NULL) | v2;
    if (!(v3 != 0)) {
        v4 = VCALL(v1, 48)(v1, v3);
        if ((uint8_t)v4 != 0) {
            v5 = (void *)a1->f0x20_64;
            return VCALL(v5, 126)(v5);
        }
    } else {
        v4 = (rax & 0xffffffffffffff00) | v2;
    }
    return v4;
}
