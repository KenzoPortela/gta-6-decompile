#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3f020.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"

uint64_t sub_144e3f020(uint32_t a1, void *a2, uint32_t a3)
{
    return sub_144e3f030(a1, a2, a3);
}

uint64_t sub_144e3f030(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;

    if (a1 <= a3) {
        return 0;
    }
    v1 = a2 + (uint64_t)a3 * 112;
    return sub_144e3f050(*(uint32_u *)v1, *(uint8_t *)(v1 + 23));
}

uint64_t sub_144e3f050(uint32_t a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1 & 0x3fffff;
    if (__builtin_expect(!!(a2 != 0), 1)) {
        if (v1 == 0x3fffff) {
            return 0;
        }
        v2 = sub_14003b530(&g_14a92e8a0, a1);
        if (v2 == 0) {
            return 0;
        }
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) {
            return 0;
        }
        v4 = v3 + 24;
    } else {
        if (__builtin_expect(!!(v1 == 0x3fffff), 1)) {
            return 0;
        }
        v4 = (void *)sub_14003b530(&g_14a92e7d0, a1);
        if (v4 == NULL) {
            return 0;
        }
    }
    return *(uint64_u *)v4;
}
