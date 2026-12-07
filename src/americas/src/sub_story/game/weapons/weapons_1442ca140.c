#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442ca140.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/scene/scene_1442c9970.h"

void *class_1465d77a0__vf1(uint64_t a1, void *a2, struct s_1442ca1a0_1 *a3)
{
    sub_1442ca1a0(a2, a3, 1);
    return a2;
}

int8_t class_1465d77a0__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x6e87254a) | (a2 == 0xeef84478);
}

void *class_1465d77a0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xeef84478;
    return a2;
}

struct class_14659e650 *class_1465d77a0__vf8(void)
{
    return *(ptr_u *)&g_146ccc7b8;
}

void sub_1442ca1a0(void *a1, struct s_1442ca1a0_1 *a2, uint8_t a3)
{
    struct s_1442ca1a0_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1442ca1a0_32 *)a2->f0x90_64;
    if (v1 == NULL) {
        v2 = a3;
    } else {
        v2 = (a3 | v1->f0x2c_8) & 1;
    }
    if (v2 == 0) {
        sub_1442c9970(a1, *(uint32_u *)&g_149aa3a1c, *(uint64_u *)&g_149aa3a20, a2); return;
    }
    v3 = *(uint32_u *)&g_149aa3a1c;
    if (v3 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    *(uint32_u *)a1 = *(uint32_u *)(*(uint64_u *)&g_149aa3a20 + (uint64_t)(v3 - 1) * 24 + 8);
    return;
}

void sub_1442ca200(uint64_t a1, struct class_1465d7750 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1465d7750;
    }
    return;
}

void *class_1465d7750__vf1(uint64_t a1, void *a2, struct s_1442ca1a0_1 *a3)
{
    sub_1442ca1a0(a2, a3, 0);
    return a2;
}
