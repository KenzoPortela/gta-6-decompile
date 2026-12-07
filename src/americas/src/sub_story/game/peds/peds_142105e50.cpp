#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142105e50.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_1400039c0.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

struct class_146656b30 *class_146656b30::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v6, v7, v10, v11, v14, v15, v18, v19, v25, v27, v29;
    struct s_142105e50_32 *v2;
    uint32_t v3, v5, v9, v13, v17, v22, v23, v24, v26, v28;
    struct s_140003c80_0 *v4;
    struct s_144d9c190_0 *v8;
    struct s_140003c80_0 *v12;
    struct s_144d9c190_0 *v16;
    void *v20;
    struct s_142105e50_33 *v21;
    bool v30;

    if (this->f0x4aa_16 != 0) {
        v1 = this->f0x4a0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = (struct s_142105e50_32 *)this->f0x498_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    sub_1400039c0(((struct s_140003910_0 *)(((char *)((void *)this)) + 1128)));
    v4 = (struct s_140003c80_0 *)this->f0x480_64;
    v5 = this->f0x47c_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 4;
        do {
            sub_140003c00(v4);
            v4 = ((struct s_140003c80_0 *)(((char *)((void *)v4)) + 16));
            v6 = v6 - 16;
        } while (v6 != 0);
        v4 = (struct s_140003c80_0 *)this->f0x480_64;
    }
    this->f0x47c_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x478_32 = 0;
    this->f0x480_64 = 0;
    this->f0x46c_32 = 0;
    v7 = this->f0x470_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x468_32 = 0;
    this->f0x470_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 1088)));
    v8 = (struct s_144d9c190_0 *)this->f0x458_64;
    v9 = this->f0x454_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 4;
        do {
            sub_144d9c180(v8);
            v8 = ((struct s_140003c80_0 *)(((char *)((void *)v8)) + 16));
            v10 = v10 - 16;
        } while (v10 != 0);
        v8 = (struct s_144d9c190_0 *)this->f0x458_64;
    }
    this->f0x454_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x450_32 = 0;
    this->f0x458_64 = 0;
    this->f0x444_32 = 0;
    v11 = this->f0x448_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x440_32 = 0;
    this->f0x448_64 = 0;
    sub_1400039c0(((struct s_140003910_0 *)(((char *)((void *)this)) + 1048)));
    v12 = (struct s_140003c80_0 *)this->f0x430_64;
    v13 = this->f0x42c_32;
    if (v13 != 0) {
        v14 = (uint64_t)v13 << 4;
        do {
            sub_140003c00(v12);
            v12 = ((struct s_140003c80_0 *)(((char *)((void *)v12)) + 16));
            v14 = v14 - 16;
        } while (v14 != 0);
        v12 = (struct s_140003c80_0 *)this->f0x430_64;
    }
    this->f0x42c_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    this->f0x428_32 = 0;
    this->f0x430_64 = 0;
    this->f0x41c_32 = 0;
    v15 = this->f0x420_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x418_32 = 0;
    this->f0x420_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 1008)));
    v16 = (struct s_144d9c190_0 *)this->f0x408_64;
    v17 = this->f0x404_32;
    if (v17 != 0) {
        v18 = (uint64_t)v17 << 4;
        do {
            sub_144d9c180(v16);
            v16 = ((struct s_140003c80_0 *)(((char *)((void *)v16)) + 16));
            v18 = v18 - 16;
        } while (v18 != 0);
        v16 = (struct s_144d9c190_0 *)this->f0x408_64;
    }
    this->f0x404_32 = 0;
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    this->f0x400_32 = 0;
    this->f0x408_64 = 0;
    this->f0x3f4_32 = 0;
    v19 = this->f0x3f8_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    this->f0x3f0_32 = 0;
    this->f0x3f8_64 = 0;
    v20 = (void *)this->f0x318_64;
    if (v20 != NULL) {
        VCALL(v20, 0)(v20, 1);
    }
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)this + 728)))->dtor_7();
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 632)))->dtor();
    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v22 = ((uint64_t)this - v21->f0x0_64) / v21->f0x8_32;
    v23 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
    v24 = v23 < 0xfffe0000 ? v23 + 0x20000 : (v22 & 0x1ffff) | 0x20000;
    v25 = v21->f0x20_64;
    v26 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
    v27 = v24 & 0x1ffff;
    v28 = v24 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v21->f0x28_64 + (v27 << 2)) = ((uint32_t)v25 & 0x1ffff) | v28;
        v29 = atomic_cas64((uint64_t)&v21->f0x20_64, v25, ((v25 & 0xffffffff00000000) | v27) + 0x100000000);
        v30 = v25 == v29;
        if (v25 != v29) {
            v25 = v30 ? v25 : v29;
        } else {
            break;
        }
    }
    if (v21->f0x18_64 != 0) {
        sub_140189080(v21, this);
    }
    return this;
}
