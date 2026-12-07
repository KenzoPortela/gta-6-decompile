#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14002c9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"

int32_t class_1465210e0::vf16(int32_t a2)
{
    uint64_t rbx;
    void *v1, *v2, *v3;
    uint64_t v4, v5, v6;
    uint32_t v7;
    uint8_t local_2c[4];

    v1 = ((char *)((void *)this)) + ((int64_t)a2 << 4);
    v2 = ((char *)(v1)) + 216;
    if (*(uint16_u *)v2 != 0) {
        v3 = ((char *)(v1)) + 208;
        v4 = 0;
        v5 = 0;
        for (;;) {
            sub_1454b5ec0(local_2c, ((void *)(*(uint64_u *)v3 + v4)));
            v6 = sub_144e7ac10(local_2c);
            v7 = v6;
            sub_144fefc30(local_2c);
            if ((uint8_t)v6 == 0) {
                return v7;
            }
            v5 = v5 + 1;
            if (v5 >= *(uint16_u *)v2) {
                return v7;
            }
            v4 = v4 + 4;
        }
    }
    return (rbx & 0xffffffffffffff00) | 1;
}
