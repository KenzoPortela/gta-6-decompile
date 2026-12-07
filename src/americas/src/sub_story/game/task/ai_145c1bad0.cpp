#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c1bad0.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142cbc530.h"
#include "americas/src/sub_story/game/task/ai_143048bf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459e60c0.h"

void class_1463c0030::dtor()
{
    uint16_t v1, v5, v9, v13, v17, v21, v25;
    uint64_t v2, v3, v6, v7, v10, v11, v14, v15, v18, v19, v22, v23, v26, v27, v29, v30, v31, v32, v33,
        v34, v35;
    void *v4, *v8, *v12, *v16, *v20;
    struct s_145c1bad0_32 *v24;
    struct s_145c1bad0_33 *v28;

    this->vt = ((struct class_1463c0030_vtbl *)((void *)&g_1463c0030));
    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x10_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
            if (v2 == v3) break;
        }
    }
    v5 = this->f0x30_16;
    if (v5 != 0) {
        v6 = (uint32_t)v5 << 4;
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)(this->f0x28_64 + v7 + 8);
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
            v7 = v7 + 16;
            if (v6 == v7) break;
        }
    }
    v9 = this->f0x48_16;
    if (v9 != 0) {
        v10 = (uint32_t)v9 << 4;
        v11 = 0;
        for (;;) {
            v12 = *(ptr_u *)(this->f0x40_64 + v11 + 8);
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, 1);
            }
            v11 = v11 + 16;
            if (v10 == v11) break;
        }
    }
    v13 = this->f0x60_16;
    if (v13 != 0) {
        v14 = (uint32_t)v13 << 4;
        v15 = 0;
        for (;;) {
            v16 = *(ptr_u *)(this->f0x58_64 + v15 + 8);
            if (v16 != NULL) {
                VCALL(v16, 0)(v16, 1);
            }
            v15 = v15 + 16;
            if (v14 == v15) break;
        }
    }
    v17 = this->f0x78_16;
    if (v17 != 0) {
        v18 = (uint32_t)v17 << 4;
        v19 = 0;
        for (;;) {
            v20 = *(ptr_u *)(this->f0x70_64 + v19 + 8);
            if (v20 != NULL) {
                VCALL(v20, 0)(v20, 1);
            }
            v19 = v19 + 16;
            if (v18 == v19) break;
        }
    }
    v21 = this->f0x90_16;
    if (v21 != 0) {
        v22 = (uint32_t)v21 << 4;
        v23 = 0;
        for (;;) {
            v24 = ((struct s_1412db420_34 *)(*(ptr_u *)(this->f0x88_64 + v23 + 8)));
            if (v24 != NULL) {
                sub_1459e60c0(((void *)(v24->f0x8_64)), v24->f0x12_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 24);
            }
            v23 = v23 + 16;
            if (v22 == v23) break;
        }
    }
    v25 = this->f0xa8_16;
    if (v25 != 0) {
        v26 = (uint32_t)v25 << 4;
        v27 = 0;
        for (;;) {
            v28 = ((struct s_1412db420_34 *)(*(ptr_u *)(this->f0xa0_64 + v27 + 8)));
            if (v28 != NULL) {
                sub_142cbc530(((void *)(v28->f0x8_64)), v28->f0x12_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 24);
            }
            v27 = v27 + 16;
            if (v26 == v27) break;
        }
    }
    if (this->f0xaa_16 != 0) {
        v29 = this->f0xa0_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
    }
    if (this->f0x92_16 != 0) {
        v30 = this->f0x88_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    if (this->f0x7a_16 != 0) {
        v31 = this->f0x70_64;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
    }
    if (this->f0x62_16 != 0) {
        v32 = this->f0x58_64;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    if (this->f0x4a_16 != 0) {
        v33 = this->f0x40_64;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
    }
    if (this->f0x32_16 != 0) {
        v34 = this->f0x28_64;
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
    }
    if (this->f0x1a_16 != 0) {
        v35 = this->f0x10_64;
        if (v35 != 0) {
            sub_144d9c130(v35); return;
        }
    }
    return;
}
