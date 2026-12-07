#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436cb350.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1436cb350(struct s_1436cb350_0 *a1)
{
    struct s_1436cb3b0_0 *v1;
    struct s_1436cb350_32 *v2;
    uint64_t v3;

    v1 = (struct s_1436cb3b0_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_1436cb3b0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    v2 = (struct s_1436cb350_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    v2->f0x4_32 = 0;
    v3 = v2->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16); return;
}

void sub_1436cb3b0(struct s_1436cb3b0_0 *a1)
{
    struct s_1436cb3b0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1436cb3b0_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v1->f0x4_32 = 0;
        v2 = v1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    a1->f0xc_32 = 0;
    v3 = a1->f0x10_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

struct class_14659e650 *sub_1436cb410(void)
{
    return *(ptr_u *)&g_146b84280;
}

void *sub_1436cb420(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        sub_141722b50(v1);
    }
    return v1;
}

void sub_1436cb450(uint64_t a1, struct s_1436cb350_0 *a2)
{
    sub_1436cb350(a2); return;
}

struct class_14659e650 *sub_1436cb460(void)
{
    return *(ptr_u *)&g_146b83ed0;
}

void sub_1436cb470(uint64_t a1, struct s_1436cb3b0_0 *a2)
{
    sub_1436cb3b0(a2); return;
}
