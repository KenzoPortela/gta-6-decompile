#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459bbbd0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

uint64_t class_14631ed10::vf28(uint16_t a2)
{
    struct s_1459bbbd0_32 *v1;
    struct s_1459bbbd0_33 *v2;
    struct s_1459bbbd0_34 *v3;
    void *v4;

    v1 = (struct s_1459bbbd0_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 456)));
    if (v1 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0) + v1->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
    }
    v2 = (struct s_1459bbbd0_33 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 8)));
    if (v2 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0) + v2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
    }
    v3 = (struct s_1459bbbd0_34 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 16)));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v3->f0x7e_8 * 0x8ad0 + 0x8ac0);
        *(uint16_u *)(((char *)(v4)) + v3->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
        v3 = (struct s_1459bbbd0_34 *)v4;
    }
    return (uint64_t)v3;
}
