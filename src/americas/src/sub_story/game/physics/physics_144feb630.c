#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

void *sub_144feb630(struct s_144feb630_0 *a1, uint64_t a2)
{
    uint16_t v1, v2;
    struct s_144feb630_32 *v3;
    struct s_144feb630_33 *v4;
    int32_t v5;
    void *v6;

    v1 = *(uint16_u *)((void *)a1 + ((uint64_t)(uint8_t)a2 << 1) + 34);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        return (void *)(uint64_t)v1;
    }
    v2 = a1->f0x176_16;
    if (v2 != 0) {
        return (void *)(uint64_t)v2;
    }
    v3 = (struct s_144feb630_32 *)sub_144da10f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v3 != NULL) {
        v4 = (struct s_144feb630_33 *)v3->f0x650_64;
        v5 = v4->f0x10_32;
        if (v5 >= 0) {
            v6 = *(ptr_u *)((void *)v4 + ((int64_t)v5 << 3) + 32);
            if (v6 != NULL) {
                return VCALL(v6, 69)(v6, a2);
            }
        }
    }
    return NULL;
}
