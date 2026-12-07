#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140c7a950.h"
#include "americas/src/sub_story/game/audio/audio_140a2c890.h"

void sub_140c7a950(struct class_1461fcc50 *a1)
{
    ((struct class_1461fcc50 *)(a1))->dtor(); return;
}

void class_1461fcc50::dtor()
{
    uint64_t v1, v5;
    int32_t v2, v4;
    int64_t v3;
    void *v6;

    this->vt = ((struct class_1461fcc50_vtbl *)((void *)&g_1461fcc50));
    if (__builtin_expect(!!(this->f0xef_8 != 0), 1)) {
        v1 = this->f0xd0_64;
        if (v1 == 0) {
            return;
        }
        ((fn_t)v1)(((uint64_t)this + 127) & 0xfffffffffffffff0); return;
    }
    v2 = this->f0x30_32;
    if (v2 < 1) {
        v1 = this->f0xd0_64;
        if (v1 == 0) {
            return;
        }
        ((fn_t)v1)(((uint64_t)this + 127) & 0xfffffffffffffff0); return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (uint64_t)this + (v3 << 3) + 16;
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
            *(uint64_u *)v5 = 0;
            v4 = this->f0x30_32;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    v1 = this->f0xd0_64;
    if (v1 == 0) {
        return;
    }
    ((fn_t)v1)(((uint64_t)this + 127) & 0xfffffffffffffff0); return;
}
