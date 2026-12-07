#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"

void *sub_144ebbc30(int32_t a1, int32_t a2)
{
    void *v1;

    if (__builtin_expect(!!(a1 == 255 || a2 == 65535), 0)) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_144ebbc60((uint32_t)a1, (uint32_t)a2);
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v1 = (void *)"\?\?\?";
        }
    }
    return v1;
}

uint64_t sub_144ebbc60(int32_t a1, int32_t a2)
{
    uint64_t v1, v3, v4;
    void *v2;

    if (__builtin_expect(!!(a1 > 18), 0)) {
        if (*(uint32_u *)&g_1478f68c4 == 0) {
            v1 = 0;
        } else {
            v2 = (void *)&g_1478f68c8;
            v3 = 0;
            do {
                v4 = *(uint64_u *)v2;
                if (__builtin_expect(!!(v4 != (uint64_t)sub_144ebbcf0), 0)) {
                    v1 = ((fn_t)v4)((uint32_t)a1, (uint32_t)a2);
                } else {
                    v1 = sub_144ebbcf0((uint32_t)a1, (uint32_t)a2);
                }
                if (v1 != 0) {
                    return v1;
                }
                v3 = v3 + 1;
                v2 = v2 + 8;
            } while (v3 < *(uint32_u *)&g_1478f68c4);
            v1 = 0;
        }
    } else {
        v1 = *(uint64_u *)(g_1462fcd30 + (int64_t)a2 * 152 + ((int64_t)a1 << 3));
    }
    return v1;
}

uint64_t sub_144ebbcf0(uint32_t a1, int32_t a2)
{
    uint32_t v1;

    v1 = a1 - 64;
    if (__builtin_expect(!!(v1 > 51), 0)) {
        return 0;
    }
    return *(uint64_u *)(g_14618d9e0 + (int64_t)a2 * 416 + ((uint64_t)v1 << 3));
}
