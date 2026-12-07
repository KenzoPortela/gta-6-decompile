#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143650820.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

uint64_t class_146483380::vf3(uint64_t a2)
{
    uint32_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4;

    v1 = this->f0x14_32;
    if (v1 == 0) {
        this->vt->vf6(this, a2);
        return a2;
    }
    v2 = (void *)this->f0x18_64;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(((char *)(v2)) + v4 + 16);
        if (v5 != NULL) break;
        v4 = v4 + 24;
        if (v3 == v4) {
            this->vt->vf6(this, a2);
            return a2;
        }
    }
    v6 = *(ptr_u *)v5;
    VTCALL(v6, 6)(v5, a2, v6, v4);
    return a2;
}
