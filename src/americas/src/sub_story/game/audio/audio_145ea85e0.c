#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ea85e0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"

uint64_t sub_145ea85e0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858d74 : 0;
}

uint64_t sub_145ea8600(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858d70 : 0;
}

uint64_t sub_145ea8620(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858d68 : 0;
}

uint64_t sub_145ea8640(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858d64 : 0;
}

void sub_145ea8660(struct s_145ea8660_0 *a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = a1->f0x30_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x28_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v2 + v4);
            VCALL(v5, 0)(v5);
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    return;
}

uint64_t sub_145ea86a0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858d58 : 0;
}

uint64_t sub_145ea86c0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858d54 : 0;
}
