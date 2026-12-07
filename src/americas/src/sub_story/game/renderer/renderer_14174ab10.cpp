#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14174ab10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

struct s_14003d350_38 *class_14621c380::vf57()
{
    struct s_14174ab10_16 *v1;
    uint32_t v2, v4, v5;
    struct s_14174ab10_32 *v3;
    void *v6;

    v1 = (struct s_14174ab10_16 *)((struct class_14621ad00 *)((struct class_14621ad00 *)this))->vf57();
    if (v1 != NULL && v1->f0x30_8 == 3) {
        return v1;
    }
    v2 = this->f0xb8_32;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0) {
        if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                return ((struct s_14003d350_38 *)(sub_145234970(((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32)), 0, 0)));
            }
        }
    }
    return v1;
}

void *class_14621ad00::vf57()
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8;
    struct s_14174ab90_32 *v3;
    void *v6, *v7;

    v1 = this->f0xbc_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return NULL;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return NULL;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return NULL;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return NULL;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return NULL;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) == 2) {
        v8 = sub_144eb3750(*(uint32_u *)(((char *)(v7)) + 156));
        return (void *)(v8 == 0 ? (uint64_t)v7 : v8);
    }
    return v7;
}
