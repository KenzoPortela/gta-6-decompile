#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141cf7ac0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/physics/physics_140e0f0d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14667d300::vf3()
{
    uint16_t v1;
    uint64_t v2, v6, v7, v10, v12, v15, v17, v20, v22, v26, v27;
    uint32_t v3, v4, v8, v9, v13, v14, v18, v19, v23, v24;
    void *v5, *v11, *v16, *v21, *v25;

    v1 = this->f0x10_16;
    if (this->f0x12_16 > v1) {
        if (v1 == 0) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            this->f0x8_64 = 0;
            this->f0x10_32 = 0;
        } else {
            sub_141cf7d40(((struct s_140145b90_0 *)(((char *)((void *)this)) + 8)), v1, v1);
        }
    }
    v3 = this->f0x18_32;
    if (v3 != 0) {
        v4 = this->f0x1c_32;
        if (v3 > v4) {
            if (v4 != 0) {
                v5 = (void *)sub_144d9c140(4, (uint64_t)v4 << 4);
                memcpy(v5, ((void *)(this->f0x20_64)), (uint64_t)this->f0x1c_32 << 4);
                v6 = this->f0x20_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                this->f0x20_64 = (uint64_t)v5;
            } else {
                v7 = this->f0x20_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                this->f0x20_64 = 0;
            }
            this->f0x18_32 = v4;
        }
    }
    v8 = this->f0x28_32;
    if (v8 != 0) {
        v9 = this->f0x2c_32;
        if (v8 > v9) {
            if (v9 == 0) {
                v10 = this->f0x30_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                this->f0x30_64 = 0;
            } else {
                v11 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
                memcpy(v11, ((void *)(this->f0x30_64)), (uint64_t)this->f0x2c_32 << 2);
                v12 = this->f0x30_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                this->f0x30_64 = (uint64_t)v11;
            }
            this->f0x28_32 = v9;
        }
    }
    v13 = this->f0x38_32;
    if (v13 != 0) {
        v14 = this->f0x3c_32;
        if (v13 > v14) {
            if (v14 == 0) {
                v15 = this->f0x40_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                this->f0x40_64 = 0;
            } else {
                v16 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
                memcpy(v16, ((void *)(this->f0x40_64)), (uint64_t)this->f0x3c_32 << 2);
                v17 = this->f0x40_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                this->f0x40_64 = (uint64_t)v16;
            }
            this->f0x38_32 = v14;
        }
    }
    v18 = this->f0x48_32;
    if (v18 != 0) {
        v19 = this->f0x4c_32;
        if (v18 > v19) {
            if (v19 == 0) {
                v20 = this->f0x50_64;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                this->f0x50_64 = 0;
            } else {
                v21 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
                memcpy(v21, ((void *)(this->f0x50_64)), (uint64_t)this->f0x4c_32 << 2);
                v22 = this->f0x50_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                this->f0x50_64 = (uint64_t)v21;
            }
            this->f0x48_32 = v19;
        }
    }
    v23 = this->f0x58_32;
    if (v23 == 0) {
        return;
    }
    v24 = this->f0x5c_32;
    if (v23 <= v24) {
        return;
    }
    if (v24 != 0) {
        v25 = (void *)sub_144d9c140(16, (uint64_t)v24 << 5);
        memcpy(v25, ((void *)(this->f0x60_64)), (uint64_t)this->f0x5c_32 << 5);
        v26 = this->f0x60_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
        this->f0x60_64 = (uint64_t)v25;
    } else {
        v27 = this->f0x60_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        this->f0x60_64 = 0;
    }
    this->f0x58_32 = v24;
    return;
}

void sub_141cf7d40(struct s_141cf7d40_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2, *v6;
    uint64_t v3, v4, v5, v7;

    v1 = (void *)a1->f0x0_64;
    if (a2 == 0) {
        v2 = NULL;
        v3 = 0;
    } else {
        v3 = a2;
        v2 = (void *)sub_144d9c140(4, (v3 << 4) + (v3 << 7));
    }
    v4 = a3;
    v5 = (v4 << 4) + (v4 << 7);
    memcpy(v2, v1, v5);
    if (a3 != a2) {
        v6 = ((char *)(v2)) + v5;
        v7 = (v3 << 4) + (v3 << 7) - v5;
        do {
            if (v6 != NULL) {
                *(uint64_u *)(((char *)(v6)) + 128) = 0;
                *(uint64_u *)(((char *)(v6)) + 136) = 0x7cf0bdc27e967699;
            }
            v6 = ((char *)(v6)) + 144;
            v7 = v7 - 144;
        } while (v7 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
