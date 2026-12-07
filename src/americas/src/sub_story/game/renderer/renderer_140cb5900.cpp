#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

void sub_140cb5900(void *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    void *v1, *v2, *v3, *v16, *v17;
    struct s_140cb5900_35 *v4;
    uint32_t v5, v14;
    struct s_140cb5900_33 *v6;
    struct s_140cb5900_32 *v7;
    uint8_t v8;
    uint64_t v9, v10, v11, v12, v15;
    bool v13;
    uint32_t local_38;
    uint32_t local_34;

    if (a1 == NULL) {
        return;
    }
    v1 = (void *)sub_144e3bfa0(a1);
    if (sub_144e8f430(v1, *(uint32_u *)&g_14aae383c) != 0) {
        return;
    }
    v2 = (void *)a5;
    if (v2 == NULL) {
        if (a4 != NULL) {
            v3 = (void *)sub_144e3bfa0(a4);
            v4 = (struct s_140cb5900_35 *)sub_144e8f430(v3, *(uint32_u *)&g_14aae383c);
            if (v4 == NULL) {
                return;
            }
            v2 = (void *)VCALL(&v4->f0x8_64, 7)(((char *)((void *)v4)) + 8);
        } else {
            sub_144f61e80(&local_34);
            v5 = local_34;
            if (v5 == 0) {
                return;
            }
            v6 = (struct s_140cb5900_33 *)sub_144f61f30(v5);
            if (v6 == NULL) {
                return;
            }
            if (v6->f0x344_8 == 7) {
                return;
            }
            sub_144f61e80(&local_38);
            v2 = *(ptr_u *)(((char *)(sub_144f61f30(local_38))) + 888);
        }
        if (v2 == NULL) {
            return;
        }
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc4fd8));
    v8 = a6;
    v9 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v7->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v7->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v15 = v7->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v7->f0x30_32;
            v16 = (void *)v7->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v7->f0x8_32 * (uint32_t)v9;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v17);
            }
            ((struct class_1463091a0 *)((struct class_1463091a0 *)v17))->ctor(((uint64_t)(a1)));
            VCALL(v2, 16)(v2, ((char *)(v17)) + 8, (uint8_t)a2 & (uint8_t)a3, a3, v8);
            return;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

struct class_1463091a0 *class_1463091a0::ctor(uint64_t a2)
{
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)this)) + 24)));
    this->f0x30_16 = 0;
    this->f0x34_32 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0xffffffffffffffff;
    this->f0x58_8 = 0;
    this->f0x38_64 = (uint64_t)&g_1466fe130;
    this->f0x10_64 = (uint64_t)&g_1466fe0d0;
    this->f0x60_64 = 0;
    this->f0x68_64 = a2;
    this->f0x70_8 = (this->f0x70_8 & 0xf8) + 1;
    this->vt = ((struct class_1463091a0_vtbl *)((void *)&g_1463091a0));
    this->f0x8_64 = (uint64_t)&g_1463091c0;
    sub_145290d80(sub_144e3bfa0(((void *)(a2))), this);
    return this;
}
