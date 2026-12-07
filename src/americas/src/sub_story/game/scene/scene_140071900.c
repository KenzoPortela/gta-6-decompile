#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140071900.h"
#include "americas/src/sub_story/game/physics/physics_144ed2a00.h"
#include "americas/src/sub_story/game/audio/audio_1456a39f0.h"

void sub_140071900(struct s_1456a39f0_0 *a1, struct s_140071940_1 *a2, struct s_140071940_1 *a3)
{
    struct s_140071990_1 *v1;

    v1 = (struct s_140071990_1 *)sub_140071940(a1, a2);
    sub_140071990(a1, v1, sub_140071940(a1, a3)); return;
}

void *sub_140071940(struct s_1456a39f0_0 *a1, struct s_140071940_1 *a2)
{
    struct s_140071940_1 *v1, *v2, *v3;

    v1 = a2;
    for (;;) {
        v2 = (struct s_140071940_1 *)v1->f0x28_64;
        if (v2 != NULL) {
            v1 = v2;
        } else {
            break;
        }
    }
    if (v1 != a2) {
        for (;;) {
            v3 = (struct s_140071940_1 *)a2->f0x28_64;
            sub_1456a39f0(a1, a2, v1);
            if (v3 == v1) {
                a2 = v3;
                return (void *)a2;
            }
            a2 = v3;
        }
    }
    return (void *)a2;
}

void sub_140071990(struct s_1456a39f0_0 *a1, struct s_140071990_1 *a2, struct s_140071990_1 *a3)
{
    int32_t v1, v2;
    struct s_140071990_1 *v3;

    if (a2 == a3) {
        return;
    }
    v1 = a2->f0x30_32;
    v2 = a3->f0x30_32;
    if (v1 <= v2) {
        if (v1 < v2) {
            sub_1456a39f0(a1, a2, a3);
            v3 = a3;
            sub_144ed2fc0(v3, a3->f0x34_32 + a2->f0x34_32); return;
        }
        sub_1456a39f0(a1, a3, a2);
        sub_144ed2fd0(a2, (uint32_t)(v1 + 1));
    } else {
        sub_1456a39f0(a1, a3, a2);
    }
    v3 = a2;
    sub_144ed2fc0(v3, a3->f0x34_32 + a2->f0x34_32); return;
}
