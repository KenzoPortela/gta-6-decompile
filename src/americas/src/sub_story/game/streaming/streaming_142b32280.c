#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b32280.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

int8_t sub_142b32280(struct s_142b32280_0 *a1, int32_t a2, void *a3)
{
    uint16_t v1;
    struct s_142b32280_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    int32_t v7;
    uint32_t v8;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_142b32280_32 *)a1->f0x28_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 5);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_142b32280_32 *)(v7 < a2 ? (uint64_t)v6 + 32 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 5) && v4->f0x0_32 == (uint32_t)a2) {
        v8 = v4->f0x8_32;
        *(uint32_u *)a3 = v8;
        return 1;
    }
    return 0;
}
