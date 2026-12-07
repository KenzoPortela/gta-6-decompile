#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145f2ae90.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3030.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/streaming/streaming_145f2ae20.h"

int32_t class_146681fd0::vf8()
{
    uint32_t v1;
    int32_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6, v8, v9;

    v1 = this->f0x83c_32;
    v2 = v1 - 1;
    if (v2 > -1) {
        v3 = ((char *)((void *)this)) + 2104;
        v4 = (uint64_t)(uint32_t)v2 << 4;
        do {
            v5 = this->f0x840_64 + v4;
            *(uint64_u *)v5 = 0;
            sub_144fefc30(((void *)(v5 + 8)));
            sub_145f2ae20(((struct s_140003fc0_0 *)(v3)), ((void *)(this->f0x840_64 + v4)));
            v4 = v4 - 16;
        } while (v4 != -16);
        v6 = this->f0x83c_32;
    } else {
        v6 = v1;
    }
    if ((uint32_t)v6 != 0) {
        v7 = (void *)(this->f0x840_64 + 8);
        v8 = (uint64_t)(uint32_t)v6 << 4;
        for (;;) {
            v6 = sub_144fefc30(v7);
            v7 = ((char *)(v7)) + 16;
            v9 = v8 - 16;
            if (v8 == 16) break;
            v8 = v9;
        }
    }
    this->f0x83c_32 = 0;
    return v6;
}
