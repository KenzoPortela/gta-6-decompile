#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14139eca0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/task/ai_141392750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

void class_146408de0::dtor()
{
    struct s_14139eca0_32 *v1;
    uint16_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_146408de0_vtbl *)((void *)&g_146408de0));
    this->f0x220_64 = (uint64_t)&g_1466596e0;
    this->f0x230_64 = (uint64_t)&g_1466dff70;
    if (this->f0x248_64 != 0) {
        v1 = (struct s_14139eca0_32 *)((uint64_t (*)(FD_ANYARGS))sub_1453b9a20)(((char *)((void *)this)) + 560, 112, &g_1466596e0);
        if (v1 != NULL) {
            v2 = this->f0x240_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(this->f0x238_64 + (v3 << 2)), this->f0x248_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    this->f0x240_16 = 0;
    this->f0x250_64 = 0;
    this->f0x230_64 = (uint64_t)&g_146187b70;
    if (this->f0x242_16 != 0) {
        v4 = this->f0x238_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    ((struct class_146408570 *)((struct class_146408570 *)this))->dtor(); return;
}

void class_146408570::dtor()
{
    this->vt = ((struct class_146408570_vtbl *)((void *)&g_146408570));
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 504)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor(); return;
}
