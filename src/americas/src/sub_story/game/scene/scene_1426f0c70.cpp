#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426f0c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

struct class_14621cca0 *class_14621cca0::ctor(void *a2, void *a3)
{
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_14621cca0_vtbl *)((void *)&g_14621cca0));
    this->f0xb8_32 = *(uint32_u *)a2;
    this->f0xbc_32 = *(uint32_u *)a3;
    this->f0x10_32 = 53;
    return this;
}

int32_t class_14621cca0__vf3(void)
{
    return 382;
}

int32_t class_14621cca0::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1, v3, v5, v6;
    struct s_1426f0cd0_32 *v2;
    struct s_1426f0cd0_33 *v4;
    void *v7;
    uint64_t v8;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b40(v1) != 0) {
        return 9;
    }
    v2 = (struct s_1426f0cd0_32 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) != 0) {
            return 21;
        }
    }
    v3 = this->f0xb8_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    if ((uint8_t)sub_144e52850(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156)) != 0) {
                        return 61;
                    }
                }
            }
        }
    }
    v8 = sub_144ef6280(v1);
    if (v8 != 0) {
        if ((*(uint8_t *)(v8 + 44) & 4) != 0 || (*(uint8_t *)(v8 + 184) & 4) != 0) {
            return 301;
        }
    }
    return 1;
}

struct class_14621cca0 *class_14621cca0::vf140()
{
    struct class_14621cca0 *v1;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (struct class_14621cca0 *)sub_140871a00();
    if (v1 != NULL) {
        local_c = this->f0xbc_32;
        local_10 = this->f0xb8_32;
        ((struct class_14621cca0 *)(v1))->ctor(&local_10, &local_c);
    }
    return v1;
}
