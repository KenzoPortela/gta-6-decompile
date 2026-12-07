#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211cf90.h"
#include "americas/src/sub_story/game/audio/audio_1411d9ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void class_146681e90::class_146682170__vf18_off1(uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v6, v7, v12;
    void *v3, *v4, *v5, *v8, *v10, *v11;
    uint32_t v9;

    v1 = a2;
    if (a3 != 0) {
        if (this->f0x40_8 == 0) {
            v2 = 1040;
        } else {
            v2 = 1056;
        }
    } else {
        v2 = 1040;
    }
    v3 = ((char *)((void *)this)) + v2;
    v4 = ((char *)(v3)) + 4;
    if (*(uint32_u *)v4 <= a2) {
        return;
    }
    v5 = ((char *)(v3)) + 8;
    v6 = v1 << 4;
    v7 = *(uint64_u *)v5 + v6;
    *(uint64_u *)v7 = 0;
    sub_144fefc30(((void *)(v7 + 8)));
    v8 = *(ptr_u *)v5;
    v9 = *(uint32_u *)v4 - 1;
    if (v9 != a2) {
        v10 = ((char *)(v8)) + ((uint64_t)v9 << 4);
        v11 = ((char *)(v8)) + v6;
        *(uint64_u *)v11 = *(uint64_u *)v10;
        sub_144fefc00(((char *)(v11)) + 8, ((char *)(v10)) + 8);
        v12 = *(uint32_u *)v4 - 1;
        v1 = v12;
        v8 = *(ptr_u *)v5;
    } else {
        v12 = v9;
    }
    *(uint32_u *)v4 = v1;
    sub_144fefc30(((char *)(v8)) + (v12 << 4) + 8); return;
}
