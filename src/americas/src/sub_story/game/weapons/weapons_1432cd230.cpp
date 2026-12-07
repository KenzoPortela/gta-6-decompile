#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cd230.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb6770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1463df050::dtor()
{
    uint32_t v1, v7, v9, v15, v18, v22, v25, v28, v30, v31, v33, v35, v36;
    void *v2, *v4, *v10, *v12, *v27, *v29, *v32, *v34;
    uint64_t v3, v5, v6, v11, v13, v14, v19, v20, v23, v26;
    bool v8, v16;
    struct s_1432cd230_32 *v17;
    struct s_1403c9020_0 *v21;
    struct s_1403c9020_0 *v24;

    this->vt = ((struct class_1463df050_vtbl *)((void *)&g_1463df050));
    v1 = this->f0x40_32;
    v2 = (void *)this->f0x48_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b18;
            v4 = ((char *)(v4)) + 16;
        }
    }
    if ((uint32_t)v3 != v1) {
        v5 = (uint32_t)v3;
        do {
            v6 = *(uint64_u *)(((char *)(v2)) + (v5 << 4) + 8);
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 16);
            }
            if ((uint32_t)v3 == v1) {
                v5 = v1;
                v7 = v1;
                goto continue_b17;
            }
            v7 = (uint32_t)v3 + 1;
            for (;;) {
                v8 = v7 == v1;
                if (v7 >= v1) {
                    if (v8) break;
                } else {
                    v5 = v7;
                    if (*(uint32_u *)(((char *)(v2)) + (v5 << 4)) != 0) goto continue_b17;
                }
                v7 = v7 + 1;
            }
            v5 = v1;
            v7 = v1;
        continue_b17:
            v3 = v7;
        } while ((v5 << 4) + (uint64_t)v2 != ((uint64_t)this->f0x40_32 << 4) + this->f0x48_64);
    }
L_b18:
    v9 = this->f0x50_32;
    v10 = (void *)this->f0x58_64;
    if (v9 == 0) {
        v11 = 0;
    } else {
        v12 = v10;
        v11 = 0;
        while (*(uint32_u *)v12 == 0) {
            v11 = v11 + 1;
            if (v9 == v11) goto L_b36;
            v12 = ((char *)(v12)) + 16;
        }
    }
    if ((uint32_t)v11 != v9) {
        v13 = (uint32_t)v11;
        do {
            v14 = *(uint64_u *)(((char *)(v10)) + (v13 << 4) + 8);
            if (v14 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 16);
            }
            if ((uint32_t)v11 == v9) {
                v13 = v9;
                v15 = v9;
                goto continue_b35;
            }
            v15 = (uint32_t)v11 + 1;
            for (;;) {
                v16 = v15 == v9;
                if (v15 >= v9) {
                    if (v16) break;
                } else {
                    v13 = v15;
                    if (*(uint32_u *)(((char *)(v10)) + (v13 << 4)) != 0) goto continue_b35;
                }
                v15 = v15 + 1;
            }
            v13 = v9;
            v15 = v9;
        continue_b35:
            v11 = v15;
        } while ((v13 << 4) + (uint64_t)v10 != ((uint64_t)this->f0x50_32 << 4) + this->f0x58_64);
    }
L_b36:
    v17 = (struct s_1432cd230_32 *)this->f0x70_64;
    v18 = this->f0x6c_32;
    if (v18 != 0) {
        v19 = (uint64_t)v18 * 80 + (uint64_t)v17;
        do {
            v17->f0x44_32 = 0;
            v20 = v17->f0x48_64;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            v17->f0x40_32 = 0;
            v17->f0x48_64 = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v17)) + 48)));
            v21 = (struct s_1403c9020_0 *)v17->f0x28_64;
            v22 = v17->f0x24_32;
            if (v22 != 0) {
                v23 = (uint64_t)v22 << 4;
                do {
                    sub_1403c9020(v21);
                    v21 = ((struct s_140008d40_0 *)(((char *)((void *)v21)) + 16));
                    v23 = v23 - 16;
                } while (v23 != 0);
                v21 = (struct s_1403c9020_0 *)v17->f0x28_64;
            }
            v17->f0x24_32 = 0;
            if (v21 != NULL) {
                sub_144d9c130(((uint64_t)(v21)));
            }
            v17->f0x20_32 = 0;
            v17->f0x28_64 = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v17)) + 16)));
            v24 = (struct s_1403c9020_0 *)v17->f0x8_64;
            v25 = v17->f0x4_32;
            if (v25 != 0) {
                v26 = (uint64_t)v25 << 4;
                do {
                    sub_1403c9020(v24);
                    v24 = ((struct s_140008d40_0 *)(((char *)((void *)v24)) + 16));
                    v26 = v26 - 16;
                } while (v26 != 0);
                v24 = (struct s_1403c9020_0 *)v17->f0x8_64;
            }
            v17->f0x4_32 = 0;
            if (v24 != NULL) {
                sub_144d9c130(((uint64_t)(v24)));
            }
            v17->f0x0_32 = 0;
            v17->f0x8_64 = 0;
            v17 = ((struct s_14036b1b0_32 *)(((char *)((void *)v17)) + 80));
        } while ((uint64_t)v17 != v19);
        v17 = (struct s_1432cd230_32 *)this->f0x70_64;
    }
    this->f0x6c_32 = 0;
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    v27 = (void *)this->f0x58_64;
    v28 = this->f0x54_32;
    v29 = v27;
    v30 = v28;
    while (v30 != 0) {
        if (*(uint32_u *)v29 != 0) {
            v31 = v30 - 1;
            *(uint32_u *)v29 = 0;
            this->f0x54_32 = v31;
            v30 = v31;
        }
        v29 = ((char *)(v29)) + 16;
    }
    if (v27 != NULL) {
        sub_144d9c130(((uint64_t)(v27)));
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    v32 = (void *)this->f0x48_64;
    v33 = this->f0x44_32;
    v34 = v32;
    v35 = v33;
    while (v35 != 0) {
        if (*(uint32_u *)v34 != 0) {
            v36 = v35 - 1;
            *(uint32_u *)v34 = 0;
            this->f0x44_32 = v36;
            v35 = v36;
        }
        v34 = ((char *)(v34)) + 16;
    }
    if (v32 != NULL) {
        sub_144d9c130(((uint64_t)(v32)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    ((struct class_1463df048 *)((struct class_1463df048 *)((uint64_t)this + 16)))->dtor(); return;
}

void class_1463df048::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_1463df048_vtbl *)((void *)&g_1463df048));
    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x10_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0xc_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0xc_32 = 0;
    v5 = this->f0x10_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

struct class_1463df048 *class_1463df048::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
