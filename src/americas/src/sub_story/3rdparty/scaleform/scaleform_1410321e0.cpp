#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410321e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14078bc30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141032270.h"

int8_t class_1463968e0::vf10(uint64_t a2)
{
    void *v1, *v4, *v5;
    uint16_t v2;
    uint64_t v3, v6, v7, v8, v9, v10;

    if (a2 == 0) {
        return a2 != 0;
    }
    v1 = (void *)this->f0x8_64;
    v2 = this->f0x10_16;
    v3 = (uint64_t)v2 << 3;
    v4 = ((char *)(v1)) + v3;
    if (v2 == 0) {
        v5 = v1;
    } else {
        v6 = v3 - 8;
        v7 = 0;
        for (;;) {
            v5 = ((char *)(v1)) + v7;
            if (*(uint64_u *)v5 == a2) break;
            v7 = v7 + 8;
            if (__builtin_expect(!!(v3 == v7), 1)) {
                v5 = v4;
                sub_141032270(((struct s_14056f380_0 *)(((char *)((void *)this)) + 8)), v5, v4);
                return a2 != 0;
            }
        }
        if (v6 == v7) {
            sub_141032270(((struct s_14056f380_0 *)(((char *)((void *)this)) + 8)), v5, v4);
            return a2 != 0;
        }
        v8 = (uint32_t)v2 << 3;
        v9 = v7 + 8;
        for (;;) {
            v10 = *(uint64_u *)(((char *)(v1)) + v9);
            if (v10 != a2) {
                *(uint64_u *)v5 = v10;
                v5 = ((char *)(v5)) + 8;
            }
            v9 = v9 + 8;
            if (v8 == v9) break;
        }
    }
    sub_141032270(((struct s_14056f380_0 *)(((char *)((void *)this)) + 8)), v5, v4);
    return a2 != 0;
}
