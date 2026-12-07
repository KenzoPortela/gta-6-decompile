#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d096d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_142ce60c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

uint64_t class_14635ab30::vf19(struct s_14055b390_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v3, v4;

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
    if (this->f0x8_32 != 0) {
        if (!(0.0f > this->f0xc_f32)) {
            v1 = (void *)sub_144dd7540(*(uint32_u *)(((char *)(v5)) + v3 * *(uint32_u *)(((char *)(v1)) + 8) + 156));
            if (v1 != NULL) {
                *(uint32_u *)(((char *)(v1)) + 2116) = 3;
                *(uint32_u *)(((char *)(v1)) + 2128) = this->f0x8_32;
                *(uint32_u *)(((char *)(v1)) + 2140) = f32_to_i32_trunc(this->f0xc_f32 * 1000.0f);
            }
        }
    }
    return (uint64_t)v1;
}
