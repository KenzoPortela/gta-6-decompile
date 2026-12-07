#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ddd200.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06e90.h"
#include "americas/src/sub_story/game/frontend/frontend_142350ba0.h"

int8_t sub_142ddd200(struct s_142ddd200_0 *a1)
{
    uint32_t local_14;

    sub_142ddd270(((struct s_142350ba0_1 *)(a1)), &local_14);
    return (a1->f0x68_32 - 1 < 2) & (local_14 != 0);
}

struct s_140118050_0 *class_14637d140::vf20(struct s_140118050_0 *a2)
{
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    this->vt->vf15(this, ((char *)((void *)a2)) + 48);
    return a2;
}

void sub_142ddd270(struct s_142ddd270_0 *a1, void *a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    void *v3;
    struct s_142ddd270_32 *v5;
    uint32_t local_1c;

    VCALL(a1, 50)(a1, &local_1c);
    v1 = local_1c;
    if (v1 == 0) {
        v2 = VCALL(a1, 34)(a1);
        v3 = (void *)a1->f0x18_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = (struct s_142ddd270_32 *)VCALL(v3, 3)(v3, (uint32_t)v2);
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v4 = v5->f0x44_32;
            }
        }
    } else {
        v4 = v1;
    }
    *(uint32_u *)a2 = v4;
    return;
}
