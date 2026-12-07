#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ce5990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/renderer/renderer_142ce5920.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/task/ai_145712dc0.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"

uint64_t class_14635b000::vf19(struct s_14055b390_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v3, v4, v6;
    struct s_142ce5990_34 *v7;

    v1 = (void *)a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(*(uint64_u *)(((char *)(v1)) + 40) + ((uint64_t)v3 << 2));
    if ((~v4 & *(uint32_u *)(((char *)(v1)) + 48)) != 0) {
        return (uint64_t)v1;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return (uint64_t)v1;
    }
    v5 = *(ptr_u *)v1;
    if (v5 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_140d6b730(*(uint32_u *)(((char *)(v5)) + v3 * *(uint32_u *)(((char *)(v1)) + 8) + 156), 0, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v6 = this->f0x8_32;
    if (v6 != 0) {
        v7 = (struct s_142ce5990_34 *)sub_145440e00(((struct class_146628a10 *)(*(uint64_u *)(((char *)(v1)) + 480))), ((void *)(*(uint64_u *)(((char *)(v1)) + 1008))));
        if (v7 != NULL && v7->f0x8_32 != v6) {
            return (uint64_t)v7;
        }
    }
    if (this->f0xc_8 != 1) {
        return sub_145712dc0(((struct s_1401f16c0_32 *)(v1)), 8);
    }
    return sub_14573c3b0(((struct s_1401f16c0_32 *)(v1)), 8);
}
