#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2ce50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/script/script_142940590.h"
#include "americas/src/sub_story/game/script/script_1429405a0.h"
#include "americas/src/sub_story/game/script/script_142940690.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/frontend/frontend_14580c490.h"
#include "americas/src/sub_story/game/frontend/frontend_14580c7b0.h"

void sub_145a2ce50(uint32_t a1)
{
    sub_145a2ce60(a1); return;
}

void sub_145a2ce60(uint32_t a1)
{
    if (a1 != 32) {
        return;
    }
    *(uint64_u *)&g_14a9e9100 = 0xffffffff;
    *(uint32_u *)&g_14a9e9108 = 0;
    sub_14580c7b0();
    sub_145a2cea0(); return;
}

void sub_145a2cea0(void)
{
    struct s_144079490_0 *v1;
    uint64_t v2, v3, v6;
    void *v4;
    struct s_142942040_0 *v5;
    uint16_t v7;
    uint8_t local_28[12];

    v1 = *(ptr_u *)&g_14abcd240;
    *(uint64_u *)local_28 = 0;
    *(uint32_u *)&local_28[8] = 0;
    sub_145a2cf50(v1, local_28);
    if (*(uint16_u *)&local_28[8] != 0) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = (void *)(*(uint64_u *)local_28 + v2);
            v5 = (struct s_142942040_0 *)sub_1429437c0(v4, *(uint8_t *)(v4 + 16), *(uint32_u *)(v4 + 20), *(uint64_u *)(v4 + 24), *(uint8_t *)(v4 + 36), *(uint8_t *)(v4 + 37));
            if (*(uint8_t *)(v4 + 38) == 1) {
                v6 = sub_142943750(v5);
                *(uint8_t *)(v6 + 30) = *(uint8_t *)(v4 + 40);
                *(uint8_t *)(v6 + 29) = *(uint8_t *)(v4 + 39);
            }
            v3 = v3 + 1;
            v2 = v2 + 48;
            if (v3 >= *(uint16_u *)&local_28[8]) break;
        }
    }
    v7 = *(uint16_u *)&local_28[10];
    if (v7 != 0) {
        sub_1429405c0(*(uint64_u *)local_28, v7);
    }
    return;
}

void sub_145a2cf50(struct s_144079490_0 *a1, uint64_t a2)
{
    sub_141795170(a1, "common:/data/garages", "meta", sub_145a2cf90(), a2);
    return;
}

struct class_14659e650 *sub_145a2cf90(void)
{
    return *(ptr_u *)&g_14694a4b8;
}
