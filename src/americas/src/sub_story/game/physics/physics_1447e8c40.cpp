#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447e8c40.h"
#include "americas/src/sub_story/game/control/control_1409cfb60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14667d810::vf3()
{
    uint16_t v1;
    void *v2, *v4, *v7, *v13, *v18, *v23, *v28;
    uint64_t v3, v8, v9, v12, v14, v17, v19, v22, v24, v27, v29;
    uint32_t v5, v6, v10, v11, v15, v16, v20, v21, v25, v26;

    v1 = this->f0x10_16;
    if (this->f0x12_16 > v1) {
        v2 = (void *)this->f0x8_64;
        if (v1 == 0) {
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x8_64 = 0;
            this->f0x10_32 = 0;
        } else {
            v3 = (uint64_t)v1 * 304;
            v4 = (void *)sub_144d9c140(16, v3);
            memcpy(v4, v2, v3);
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x12_16 = v1;
            this->f0x8_64 = (uint64_t)v4;
        }
    }
    v5 = this->f0x18_32;
    if (v5 != 0) {
        v6 = this->f0x1c_32;
        if (v5 > v6) {
            if (__builtin_expect(!!(v6 != 0), 0)) {
                v7 = (void *)sub_144d9c140(4, (uint64_t)v6 << 4);
                memcpy(v7, ((void *)(this->f0x20_64)), (uint64_t)this->f0x1c_32 << 4);
                v8 = this->f0x20_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                this->f0x20_64 = (uint64_t)v7;
            } else {
                v9 = this->f0x20_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                this->f0x20_64 = 0;
            }
            this->f0x18_32 = v6;
        }
    }
    v10 = this->f0x28_32;
    if (v10 != 0) {
        v11 = this->f0x2c_32;
        if (v10 > v11) {
            if (v11 == 0) {
                v12 = this->f0x30_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                this->f0x30_64 = 0;
            } else {
                v13 = (void *)sub_144d9c140(16, (uint64_t)v11 << 6);
                memcpy(v13, ((void *)(this->f0x30_64)), (uint64_t)this->f0x2c_32 << 6);
                v14 = this->f0x30_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                this->f0x30_64 = (uint64_t)v13;
            }
            this->f0x28_32 = v11;
        }
    }
    v15 = this->f0x38_32;
    if (v15 != 0) {
        v16 = this->f0x3c_32;
        if (v15 > v16) {
            if (v16 == 0) {
                v17 = this->f0x40_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                this->f0x40_64 = 0;
            } else {
                v18 = (void *)sub_144d9c140(16, (uint64_t)v16 << 6);
                memcpy(v18, ((void *)(this->f0x40_64)), (uint64_t)this->f0x3c_32 << 6);
                v19 = this->f0x40_64;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                this->f0x40_64 = (uint64_t)v18;
            }
            this->f0x38_32 = v16;
        }
    }
    v20 = this->f0x48_32;
    if (v20 != 0) {
        v21 = this->f0x4c_32;
        if (v20 > v21) {
            if (v21 == 0) {
                v22 = this->f0x50_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                this->f0x50_64 = 0;
            } else {
                v23 = (void *)sub_144d9c140(16, (uint64_t)v21 << 6);
                memcpy(v23, ((void *)(this->f0x50_64)), (uint64_t)this->f0x4c_32 << 6);
                v24 = this->f0x50_64;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                this->f0x50_64 = (uint64_t)v23;
            }
            this->f0x48_32 = v21;
        }
    }
    v25 = this->f0x58_32;
    if (v25 == 0) {
        return;
    }
    v26 = this->f0x5c_32;
    if (v25 <= v26) {
        return;
    }
    if (v26 == 0) {
        v27 = this->f0x60_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        this->f0x60_64 = 0;
    } else {
        v28 = (void *)sub_144d9c140(16, (uint64_t)v26 << 7);
        memcpy(v28, ((void *)(this->f0x60_64)), (uint64_t)this->f0x5c_32 << 7);
        v29 = this->f0x60_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
        this->f0x60_64 = (uint64_t)v28;
    }
    this->f0x58_32 = v26;
    return;
}
