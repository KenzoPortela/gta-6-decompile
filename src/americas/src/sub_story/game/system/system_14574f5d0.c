#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14574f5d0.h"
#include "americas/src/sub_story/game/physics/physics_140a04590.h"
#include "americas/src/sub_story/game/renderer/renderer_140a763a0.h"
#include "americas/src/sub_story/game/stats/stats_141ba4860.h"
#include "americas/src/sub_story/game/physics/bgGlassShard.h"
#include "americas/src/sub_story/game/physics/bgGlassPane.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_14574f730.h"

uint64_t sub_14574f5d0(void)
{
    struct s_144baaf90_0 *v1;
    struct s_144bab130_0 *v2;

    if (*(uint64_u *)&g_14a9586c8 != 0) {
        if (__builtin_expect(!!(*(uint64_u *)&g_14a9586d0 != 0), 0)) {
            while (*(uint32_u *)&g_14a95d0a8 != 0) {
                sub_144baa810(*(uint16_u *)&g_14a95d0ac);
            }
            sub_140a763e0();
            v1 = *(ptr_u *)&g_14a9586d0;
            if (v1 != NULL) {
                sub_144baaf90(v1);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
            }
            v2 = *(ptr_u *)&g_14a9586c8;
            *(uint64_u *)&g_14a9586d0 = 0;
            if (v2 != NULL) {
                sub_144bab130(v2);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
            }
            *(uint64_u *)&g_14a9586c8 = 0;
        }
    }
    sub_14574f730(*(uint64_u *)&g_14a9586a0, *(uint16_u *)&g_14a9586b0);
    *(uint64_u *)&g_14a9586a0 = 0;
    *(uint16_u *)&g_14a95d0a4 = 0xffff;
    *(uint32_u *)&g_14a95d0a0 = 0;
    *(uint16_u *)&g_14a9586a8 = 0;
    *(uint16_u *)&g_14a9586b0 = 0;
    sub_14574f6c0();
    return ((uint64_t (*)(FD_ANYARGS))sub_14574f6d0)();
}

void sub_14574f6c0(void)
{
    sub_14574f6e0(); return;
}

void sub_14574f6d0(void)
{
    *(uint64_u *)&g_14a958408 = 0;
    return;
}

void sub_14574f6e0(void)
{
    struct s_14574f6e0_32 *v1, *v3;
    void *v2;

    v1 = *(ptr_u *)&g_14a9583e0;
    *(uint64_u *)&g_14a9583e0 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        for (;;) {
            v2 = (void *)v1->f0x0_64;
            v3 = (struct s_14574f6e0_32 *)v1->f0x68_64;
            v1->f0x60_32 = 0xffffffff;
            v1->f0x68_64 = 0;
            VTCALL(v2, 2)(v1);
            if (v3 == NULL) break;
            v1 = v3;
        }
    }
    return;
}
