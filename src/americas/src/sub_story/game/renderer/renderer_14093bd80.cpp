#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14093bd80.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030bd60.h"
#include "americas/src/sub_story/game/renderer/renderer_14093bc40.h"

void class_1465cf230::ctor()
{
    this->vt = ((struct class_1465cf230_vtbl *)((void *)&g_1465cf230));
    sub_14093bdb0(this);
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor_2(); return;
}

void sub_14093bdb0(struct class_1465cf230 *a1)
{
    struct s_14093bde0_0 *v1;

    v1 = (struct s_14093bde0_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        sub_14093bde0(v1, a1);
        a1->f0x18_64 = 0;
    }
    return;
}

void sub_14093bde0(struct s_14093bde0_0 *a1, struct class_1465cf230 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5;
    uint32_t v4;

    v1 = a1->f0x17b0_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x17a8_64;
    v3 = 0;
    for (;;) {
        if (*(uint64_u *)(((char *)(v2)) + (v3 << 3)) == (uint64_t)a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v4 = (uint32_t)v1 - 1;
    if (v4 > (uint16_t)v3) {
        do {
            v5 = a1->f0x17a8_64 + (v3 << 3);
            *(uint64_u *)v5 = *(uint64_u *)(v5 + 8);
            v3 = v3 + 1;
        } while (v3 < (uint16_t)v4);
    }
    a1->f0x17b0_16 = v4;
    return;
}
