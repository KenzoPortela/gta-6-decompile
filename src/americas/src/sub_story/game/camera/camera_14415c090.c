#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14415c090.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f0d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141981ad0.h"

int32_t sub_14415c090(struct s_14415c090_0 *a1)
{
    uint64_t v1, v3, v7, v8, v9;
    uint32_t v2, v4, v5;
    void *v6;

    v1 = sub_14415c110(a1->f0x0_32);
    v2 = (uint32_t)sub_140e4f0d0(a1->f0x10_32) + (uint32_t)v1;
    v3 = sub_14415c110(a1->f0x20_32);
    v4 = (uint32_t)sub_140e4f0d0(a1->f0x30_32) + (uint32_t)v3 + v2;
    v5 = a1->f0x24_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x28_64;
        v7 = ((uint64_t)v5 << 5) + (uint64_t)v6;
        do {
            v8 = sub_14415c110(*(uint32_u *)v6);
            v9 = sub_14415c110(*(uint32_u *)(v6 + 16));
            v6 = v6 + 32;
            v4 = (uint32_t)v8 + v4 + (uint32_t)v9;
        } while ((uint64_t)v6 != v7);
    }
    return v4;
}

int32_t sub_14415c110(uint32_t a1)
{
    return a1 << 5;
}
