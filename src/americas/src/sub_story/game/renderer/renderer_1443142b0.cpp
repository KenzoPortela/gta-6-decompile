#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443142b0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/renderer/renderer_144314160.h"
#include "americas/src/sub_story/game/renderer/renderer_144314410.h"
#include "americas/src/sub_story/game/renderer/renderer_144314440.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

uint64_t class_1465c5b50::vf4()
{
    struct s_144134a90_0 *v1;
    uint64_t v2;

    sub_140bdc940(this);
    sub_144314390(this);
    v1 = (struct s_144134a90_0 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        v2 = sub_144314410(v1);
        if ((uint32_t)v2 == 3) {
            return ((uint64_t)(sub_144134a90(v1, 0)).reg[0]);
        }
        v1 = (struct s_144134a90_0 *)v2;
    }
    return (uint64_t)v1;
}

struct s_144134a90_0 *class_1465c5b50::vf6()
{
    struct class_1465c5b50 *self = this;
    struct s_144134a90_0 *v1;

    VCALL(&self->f0x18_64, 1)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149a9e0b8, 0);
    v1 = (struct s_144134a90_0 *)sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64)));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_144134a90_0 *)(uint64_t)(sub_144134a90(v1, 2)).reg[0]);
}

struct s_1400535c0_34 *class_1465c5b50::vf8()
{
    struct s_144314350_16 *v1;

    v1 = (struct s_144314350_16 *)sub_1422421d0(((struct class_14647ba30 *)(this)));
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xa856a303)   != 0) {
            sub_144314390(((struct class_1465c5b50 *)(v1)));
        }
    }
    return v1;
}

void sub_144314390(struct s_144314390_0 *a1)
{
    struct s_144db7a60_0 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    if ((uint32_t)sub_144314410(((struct s_144134a90_0 *)(sub_144db7a60(v1)))) == 1) {
        VCALL(&a1->f0x18_64, 0)(((char *)((void *)a1)) + 24, a1, *(uint32_u *)&g_149a9e0b8, 0);
        v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    }
    local_20 = 0;
    local_28 = ((uint64_t)(sub_140bdcb00(a1, ((uint64_t)(sub_144314440)), 0, &local_20)));
    sub_140bdcb10(v1, &local_28);
    return;
}
