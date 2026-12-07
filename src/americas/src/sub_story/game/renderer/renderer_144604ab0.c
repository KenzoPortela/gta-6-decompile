#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144604ab0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_14143f0c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144604ab0(uint64_t a1)
{
    if (a1 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 32); return;
}

void sub_144604ac0(struct s_144604ac0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a1->f0x1a_16 != 0) {
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *sub_144604b00(void)
{
    return *(ptr_u *)&g_146d54a38;
}

struct s_144604b60_0 *sub_144604b10(void)
{
    struct s_144604b60_0 *v1;

    v1 = (struct s_144604b60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        sub_144604b60(v1);
    }
    return v1;
}

void sub_144604b40(uint64_t a1, struct s_144604b60_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144604b60(a2); return;
}

void sub_144604b50(uint64_t a1, void *a2)
{
    sub_144604ab0(*(uint64_u *)a2); return;
}

struct s_144604b60_0 *sub_144604b60(struct s_144604b60_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_8 = 0;
    return a1;
}

struct class_14659e650 *sub_144604b80(void)
{
    return *(ptr_u *)&g_146d54958;
}

struct s_14143f0c0_0 *sub_144604b90(void)
{
    struct s_14143f0c0_0 *v1;

    v1 = (struct s_14143f0c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_14143f0c0(v1);
    }
    return v1;
}

void sub_144604bc0(uint64_t a1, struct s_14143f0c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14143f0c0(a2); return;
}

void sub_144604bd0(uint64_t a1, struct s_144604ac0_0 *a2)
{
    sub_144604ac0(a2); return;
}
