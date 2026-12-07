#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a61c0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/scene/scene_1400fc120.h"
#include "americas/src/sub_story/game/audio/audio_1401104c0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_141712580.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"
#include "americas/src/sub_story/game/physics/physics_141e09fb0.h"
#include "americas/src/sub_story/game/audio/audio_141e74390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465f4550 *class_1465f4550::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

int8_t class_1465f4550::vf4()
{
    struct s_1443a61f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1443a61f0_32 *)this->f0x8_64;
    memset(((void *)(v1->f0x10_64)), 0, v1->f0x20_32);
    *(uint64_u *)(this->f0x8_64 + 48) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 164) = v_eq32x4(__clobbered_xmm0, __clobbered_xmm0);
    this->f0x20_32 = 0;
    this->f0x18_64 = 0;
    v2 = sub_141e09fb0(this, 0);
    this->f0xbc_8 = this->f0xbc_8 & 0xfd;
    this->f0xba_16 = 0;
    return v2;
}

void class_1465f4550::dtor()
{
    struct s_1403c9020_0 *v1;

    this->vt = ((struct class_1465f4550_vtbl *)((void *)&g_1465f4550));
    sub_141e09fb0(this, 0);
    v1 = (struct s_1403c9020_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_1403c9020(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    this->f0x8_64 = 0;
    sub_1443a62a0(this); return;
}

void sub_1443a62a0(void *a1)
{
    void *v1;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v12;
    uint64_t v5, v11;
    bool v10;

    v1 = ((char *)(a1)) + 160;
    if (*(uint8_t *)v1 != 1) {
        return;
    }
    v2 = *(uint32_u *)&g_149ab7e40;
    if (*(uint32_u *)&g_149ab7e48 - *(uint32_u *)&g_149ab7e44 < v2) {
        v3 = v2;
        do {
            v4 = v3 - 1;
            v5 = *(uint32_u *)&g_149ab7e48;
            for (;;) {
                v6 = *(uint32_u *)(*(uint64_u *)&g_149ab7e50 + ((uint64_t)((uint32_t)v5 & v4) << 2));
                if (v6 != (uint32_t)v5) {
                    v7 = *(uint32_u *)&g_149ab7e48;
                    if (v6 < (uint32_t)v5) break;
                    v5 = v7;
                } else {
                    v8 = v5 + 1;
                    v9 = atomic_cas32((uint64_t)&g_149ab7e48, (uint32_t)v5, v8);
                    v10 = (uint32_t)v5 == v9;
                    v5 = v10 ? v5 : (uint64_t)v9;
                    if (v10) {
                        v11 = (uint32_t)v5 & v4;
                        *(uint8_t *)(*(uint64_u *)&g_149ab7e58 + v11) = *(uint8_t *)(((char *)(a1)) + 185);
                        *(uint32_u *)(*(uint64_u *)&g_149ab7e50 + (v11 << 2)) = v8;
                        goto L_b10;
                    }
                }
            }
            v12 = *(uint32_u *)&g_149ab7e40;
            v3 = v12;
        } while (v7 - *(uint32_u *)&g_149ab7e44 < v3);
    }
L_b10:
    *(uint8_t *)(((char *)(a1)) + 185) = 255;
    *(uint8_t *)v1 = 0;
    return;
}

void sub_1443a6340(struct s_1443a6340_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v12;
    uint64_t v4, v10, v11;
    bool v9;

    if ((int8_t)a1->f0xa8_8 < 0) {
        return;
    }
    v1 = *(uint32_u *)&g_149ab8170;
    if (*(uint32_u *)&g_149ab8178 - *(uint32_u *)&g_149ab8174 >= v1) {
        a1->f0xa8_8 = 255;
        return;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        v4 = *(uint32_u *)&g_149ab8178;
        for (;;) {
            v5 = *(uint32_u *)(*(uint64_u *)&g_149ab8180 + ((uint64_t)((uint32_t)v4 & v3) << 2));
            if (v5 != (uint32_t)v4) {
                v6 = *(uint32_u *)&g_149ab8178;
                if (v5 < (uint32_t)v4) break;
                v4 = v6;
            } else {
                v7 = v4 + 1;
                v8 = atomic_cas32((uint64_t)&g_149ab8178, (uint32_t)v4, v7);
                v9 = (uint32_t)v4 == v8;
                v10 = v9 ? v4 : (uint64_t)v8;
                if ((uint32_t)v4 == v8) {
                    v11 = (uint32_t)v10 & v3;
                    *(uint8_t *)(*(uint64_u *)&g_149ab8188 + v11) = a1->f0xa8_8;
                    *(uint32_u *)(*(uint64_u *)&g_149ab8180 + (v11 << 2)) = v7;
                    a1->f0xa8_8 = 255;
                    return;
                }
                v4 = v10;
            }
        }
        v12 = *(uint32_u *)&g_149ab8170;
        v2 = v12;
    } while (v6 - *(uint32_u *)&g_149ab8174 < v2);
    a1->f0xa8_8 = 255;
    return;
}

struct class_1465f45a0 *class_1465f45a0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465f45a0_vtbl *)((void *)&g_1465f45a0));
    ((struct class_1465f4550 *)((struct class_1465f4550 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
