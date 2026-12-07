#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145c8f990.h"
#include "americas/src/sub_story/game/system/system_140019ba0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/system/disableHangInSafeZone.h"
#include "americas/src/sub_story/game/system/system_142219bb0.h"
#include "americas/src/sub_story/game/system/system_144deb500.h"

uint64_t sub_145c8f990(uint64_t a1, uint64_t a2, uint64_t a3)
{
    struct s_145c8f990_32 *v1;

    sub_140019ba0(&g_1471bf988);
    v1 = *(ptr_u *)&g_146843360;
    if (v1 == NULL) {
        __trap("bp");
    }
    *(uint64_u *)&g_146843360 = v1->f0x18_64;
    v1->f0x0_64 = a2;
    v1->f0x8_64 = a3;
    v1->f0x10_64 = a1;
    v1->f0x18_64 = *(uint64_u *)&g_146843770;
    *(ptr_u *)&g_146843770 = v1;
    return sub_144deb500(&g_1471bf988);
}

void sub_145c8fa00(uint64_t a1, uint64_t a2, uint64_t a3)
{
    struct s_145c8fa00_32 *v1;

    sub_140019ba0(&g_1471bf988);
    v1 = *(ptr_u *)&g_146843b70;
    if (v1 == NULL) {
        __trap("bp");
    }
    *(uint64_u *)&g_146843b70 = v1->f0x18_64;
    v1->f0x0_64 = a2;
    v1->f0x8_64 = a3;
    v1->f0x10_64 = a1;
    v1->f0x18_64 = *(uint64_u *)&g_146843f80;
    *(ptr_u *)&g_146843f80 = v1;
    sub_144deb500(&g_1471bf988); return;
}

void sub_145c8fa70(uint64_t a1, uint64_t a2)
{
    struct s_145c8fa70_32 *v1, *v2;

    sub_140019ba0(&g_1471bf988);
    v1 = (struct s_145c8fa70_32 *)&g_146843758;
    for (;;) {
        v2 = (struct s_145c8fa70_32 *)v1->f0x18_64;
        if (v2->f0x0_64 != a2) {
            v1 = v2;
            continue;
        }
        if (v2->f0x10_64 == a1) {
            v1->f0x18_64 = v2->f0x18_64;
            v2->f0x18_64 = *(uint64_u *)&g_146843360;
            *(uint128_u *)v2 = 0;
            v2->f0x10_64 = 0xffffffffffffffff;
            *(ptr_u *)&g_146843360 = v2;
            sub_144deb500(&g_1471bf988); return;
        }
        v1 = v2;
    }
}
