#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b2a550.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401acbb0.h"
#include "americas/src/sub_story/game/peds/peds_1401accf0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_140510e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140643050.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/camera/camera_140b2ab70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

uint64_t sub_140b2a550(struct s_140b2a550_0 *a1, uint32_t a2, struct s_140b2a6b0_0 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_140b2a550_32 *v5;
    bool v14;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 28) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 127);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_140b2a6b0(a3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab108));
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        v4 = v14 ? v9 : v13;
        if (v9 != v13) {
            v9 = v4;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        return sub_140189080(v5, a3);
    }
    return v4;
}

void sub_140b2a6b0(struct s_140b2a6b0_0 *a1)
{
    void *v1, *v8;
    uint32_t v2, v6, v7, v9, v12, v15, v18;
    uint64_t v3, v4, v11, v14, v17, v20;
    struct s_140b2a6b0_32 *v5;
    struct s_144d9c190_0 *v10;
    struct s_144d9c190_0 *v13;
    struct s_144d9c190_0 *v16;
    struct s_144d9c190_0 *v19;

    sub_140b2aa30(((struct s_140643190_0 *)(((char *)((void *)a1)) + 3704)));
    sub_140b2aa30(((struct s_140643190_0 *)(((char *)((void *)a1)) + 3648)));
    sub_140b2aa30(((struct s_140643190_0 *)(((char *)((void *)a1)) + 3592)));
    sub_140b2aa30(((struct s_140643190_0 *)(((char *)((void *)a1)) + 3536)));
    v1 = (void *)a1->f0xd00_64;
    v2 = a1->f0xcfc_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        v4 = 0;
        do {
            v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v1)) + v4 + 16)));
            if (v5 == NULL) goto continue_b3;
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
            if (v6 != 1) goto continue_b3;
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        continue_b3:
            v4 = v4 + 40;
        } while (v3 != v4);
        v1 = (void *)a1->f0xd00_64;
    }
    a1->f0xcfc_32 = 0;
    if (((v1 == NULL) | ((uint64_t)a1 + 3336 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xcf8_32 = 5;
    a1->f0xd00_64 = 0;
    a1->f0xcc4_32 = 0;
    v8 = (void *)a1->f0xcc8_64;
    if (((v8 == NULL) | ((uint64_t)a1 + 3280 == (uint64_t)v8)) == 0) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0xcc0_32 = 4;
    a1->f0xcc8_64 = 0;
    ((struct class_146563490 *)((struct class_146563490 *)((uint64_t)a1 + 3040)))->dtor();
    ((struct class_146563490 *)((struct class_146563490 *)((uint64_t)a1 + 2816)))->dtor();
    ((struct class_146563490 *)((struct class_146563490 *)((uint64_t)a1 + 2592)))->dtor();
    ((struct class_146563490 *)((struct class_146563490 *)((uint64_t)a1 + 2368)))->dtor();
    ((struct class_146563490 *)((struct class_146563490 *)((uint64_t)a1 + 2144)))->dtor();
    ((struct class_146563490 *)((struct class_146563490 *)((uint64_t)a1 + 1920)))->dtor();
    ((struct class_146563490 *)((struct class_146563490 *)((uint64_t)a1 + 1696)))->dtor();
    ((struct class_146563490 *)((struct class_146563490 *)((uint64_t)a1 + 1472)))->dtor();
    ((struct class_146563490 *)((struct class_146563490 *)((uint64_t)a1 + 1248)))->dtor();
    ((struct class_146563490 *)((struct class_146563490 *)((uint64_t)a1 + 1024)))->dtor();
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 928)))->dtor();
    sub_144de8220(((struct s_140018d40_0 *)(((char *)((void *)a1)) + 896)));
    sub_144de8220(((struct s_140018d40_0 *)(((char *)((void *)a1)) + 880)));
    sub_144de8220(((struct s_140018d40_0 *)(((char *)((void *)a1)) + 864)));
    sub_144de8220(((struct s_140018d40_0 *)(((char *)((void *)a1)) + 848)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 712)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 696)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 680)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 664)));
    a1->f0x1b8_64 = (uint64_t)&g_1465634a0;
    sub_14099b200(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 560)));
    v9 = a1->f0x24c_32;
    if (v9 != 0) {
        v10 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 592));
        v11 = (uint64_t)v9 << 4;
        do {
            sub_144d9c180(v10);
            v10 = ((struct s_140003c80_0 *)(((char *)((void *)v10)) + 16));
            v11 = v11 - 16;
        } while (v11 != 0);
    }
    a1->f0x248_64 = 4;
    a1->f0x230_64 = 4;
    sub_14099b200(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 456)));
    v12 = a1->f0x1e4_32;
    if (v12 != 0) {
        v13 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 488));
        v14 = (uint64_t)v12 << 4;
        do {
            sub_144d9c180(v13);
            v13 = ((struct s_140003c80_0 *)(((char *)((void *)v13)) + 16));
            v14 = v14 - 16;
        } while (v14 != 0);
    }
    a1->f0x1e0_64 = 4;
    a1->f0x1c8_64 = 4;
    a1->f0xd8_64 = (uint64_t)&g_1465634a0;
    sub_14099b200(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 336)));
    v15 = a1->f0x16c_32;
    if (v15 != 0) {
        v16 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 368));
        v17 = (uint64_t)v15 << 4;
        do {
            sub_144d9c180(v16);
            v16 = ((struct s_140003c80_0 *)(((char *)((void *)v16)) + 16));
            v17 = v17 - 16;
        } while (v17 != 0);
    }
    a1->f0x168_64 = 4;
    a1->f0x150_64 = 4;
    sub_14099b200(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 232)));
    v18 = a1->f0x104_32;
    if (v18 != 0) {
        v19 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 264));
        v20 = (uint64_t)v18 << 4;
        do {
            sub_144d9c180(v19);
            v19 = ((struct s_140003c80_0 *)(((char *)((void *)v19)) + 16));
            v20 = v20 - 16;
        } while (v20 != 0);
    }
    a1->f0x100_64 = 4;
    a1->f0xe8_64 = 4;
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 152)))->dtor_7();
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 88)))->dtor_7();
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 24)))->dtor_7();
    sub_140b2ab70(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 16))); return;
}

void sub_140b2aa30(struct s_140643190_0 *a1)
{
    sub_140643190(a1);
    sub_145376d50(((struct s_140241810_32 *)(a1))); return;
}

void class_146563490::dtor()
{
    uint64_t v1, v2, v3;
    struct s_140b2aa50_32 *v4;
    struct s_140b2aa50_34 *v5;
    uint32_t v6, v7, v10, v11;
    struct s_140b2aa50_33 *v8;
    struct s_140b2aa50_35 *v9;

    this->vt = ((struct class_146563490_vtbl *)((void *)&g_146563490));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 200)));
    v1 = this->f0xd0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xd0_64 = 0;
    if (this->f0xc2_16 != 0) {
        v2 = this->f0xb8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0xaa_16 != 0) {
        v3 = this->f0xa0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    v4 = (struct s_140b2aa50_32 *)this->f0x48_64;
    if (v4 != NULL) {
        v5 = (struct s_140b2aa50_34 *)v4->f0x18_64;
        v6 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
        if (v5 != NULL) {
            v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
        }
    }
    this->f0x8_64 = (uint64_t)&g_146563498;
    v8 = (struct s_140b2aa50_33 *)this->f0x20_64;
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_140b2aa50_35 *)v8->f0x18_64;
    v10 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
    if (v10 == 1) {
        VCALL(v8, 0)(v8, 1);
    }
    if (v9 != NULL) {
        v11 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v9, 0)(v9, 1); return;
        }
    }
    return;
}
