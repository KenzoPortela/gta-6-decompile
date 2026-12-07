#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1453afbe0.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/frontend/frontend_1418edfa0.h"
#include "americas/src/sub_story/game/scene/scene_144a21e40.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"

uint64_t class_1465adee0__vf14(struct class_1465adee0 *self)
{
    uint32_t v1;
    struct s_1453afbe0_32 *v2, *v3;
    uint64_t v4, v5;
    void *v6;

    v1 = self->f0x258_32;
    v2 = (struct s_1453afbe0_32 *)self->f0x250_64;
    if (v1 == 2) {
        if (v2 == NULL) {
            self->f0x258_32 = 3;
            v3 = (struct s_1453afbe0_32 *)(uint64_t)v1;
        } else {
            if (self->f0x25c_8 == 0) {
                sub_1453af8b0((void *)v2 + 16, (void *)self + 384);
                v2->f0x1c8_8 = v2->f0x1c8_8 & 0xfb;
            }
            v4 = self->vt->vf17(self);
            sub_1453af8b0((void *)self + 384, sub_144a23a10(self->f0x250_64, (void *)self + 208, (uint32_t)v4, 0));
            v3 = (struct s_1453afbe0_32 *)self->f0x250_64;
            if ((v3->f0x1c8_8 & 2) == 0) {
                self->f0x258_32 = 3;
            }
        }
    } else if (v1 == 0) {
        if (v2 == NULL) {
            self->f0x258_32 = 1;
            v3 = (struct s_1453afbe0_32 *)(uint64_t)v1;
        } else {
            if (self->f0x25c_8 == 0) {
                sub_1453af8b0((void *)v2 + 16, (void *)self + 208);
                v2->f0x1c8_8 = v2->f0x1c8_8 & 0xfb;
            }
            v5 = self->vt->vf17(self);
            v6 = (void *)self + 384;
            sub_1453af8b0(v6, sub_144a23a10(self->f0x250_64, v6, (uint32_t)v5, 0));
            v3 = (struct s_1453afbe0_32 *)self->f0x250_64;
            if ((v3->f0x1c8_8 & 2) == 0) {
                self->f0x258_32 = 1;
            }
        }
    } else if (v2 != NULL) {
        v3 = (struct s_1453afbe0_32 *)VCALL(v2, 0)(v2, 1);
        self->f0x250_64 = 0;
    } else {
        v3 = (struct s_1453afbe0_32 *)(uint64_t)v1;
    }
    return (uint64_t)v3;
}
