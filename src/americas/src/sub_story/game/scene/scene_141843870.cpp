#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141843870.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/network/network_140b58c40.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/peds/peds_140fd44a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cacd0.h"

struct class_1465c3410 *class_1465c3410::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1465c3410::dtor()
{
    struct s_1457cacd0_0 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v17, v18, v21, v24, v25, v28, v31, v32, v35, v38,
        v39, v42, v43, v44;
    void *v8, *v12, *v13, *v15, *v19, *v20, *v22, *v26, *v27, *v29, *v33, *v34, *v36, *v40, *v41;
    uint32_t v9, v16, v23, v30, v37;

    this->vt = ((struct class_1465c3410_vtbl *)((void *)&g_1465c3410));
    v1 = (struct s_1457cacd0_0 *)this->f0x218_64;
    if (v1 != NULL) {
        sub_1457cacd0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 12);
    }
    this->f0x20c_32 = 0;
    v2 = this->f0x210_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x208_32 = 0;
    this->f0x210_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 504)));
    v3 = this->f0x200_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x1f8_32 = 0;
    this->f0x200_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 488)));
    v4 = this->f0x1f0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x1e8_32 = 0;
    this->f0x1f0_64 = 0;
    this->f0x1dc_32 = 0;
    v5 = this->f0x1e0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x1d8_32 = 0;
    this->f0x1e0_64 = 0;
    this->f0x1cc_32 = 0;
    v6 = this->f0x1d0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x1c8_32 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1bc_32 = 0;
    v7 = this->f0x1c0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x1b8_32 = 0;
    this->f0x1c0_64 = 0;
    v8 = (void *)this->f0x1b0_64;
    v9 = this->f0x1ac_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 * 208;
        v11 = 0;
        do {
            v12 = ((char *)(v8)) + v11;
            *(uint32_u *)(((char *)(v12)) + 148) = 0;
            v13 = ((char *)(v12)) + 152;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(((char *)(v12)) + 144) = 0;
            *(uint64_u *)v13 = 0;
            v11 = v11 + 208;
        } while (v10 != v11);
        v8 = (void *)this->f0x1b0_64;
    }
    this->f0x1ac_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x1a8_32 = 0;
    this->f0x1b0_64 = 0;
    v15 = (void *)this->f0x1a0_64;
    v16 = this->f0x19c_32;
    if (v16 != 0) {
        v17 = (uint64_t)v16 << 7;
        v18 = 0;
        do {
            v19 = ((char *)(v15)) + v18;
            *(uint32_u *)(((char *)(v19)) + 84) = 0;
            v20 = ((char *)(v19)) + 88;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)(((char *)(v19)) + 80) = 0;
            *(uint64_u *)v20 = 0;
            v18 = v18 + 128;
        } while (v17 != v18);
        v15 = (void *)this->f0x1a0_64;
    }
    this->f0x19c_32 = 0;
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    this->f0x198_32 = 0;
    this->f0x1a0_64 = 0;
    v22 = (void *)this->f0x190_64;
    v23 = this->f0x18c_32;
    if (v23 != 0) {
        v24 = ((uint64_t)v23 << 3) + ((uint64_t)v23 << 5);
        v25 = 0;
        do {
            v26 = ((char *)(v22)) + v25;
            *(uint32_u *)(((char *)(v26)) + 4) = 0;
            v27 = ((char *)(v26)) + 8;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint32_u *)v26 = 0;
            *(uint64_u *)v27 = 0;
            v25 = v25 + 40;
        } while (v24 != v25);
        v22 = (void *)this->f0x190_64;
    }
    this->f0x18c_32 = 0;
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    this->f0x188_32 = 0;
    this->f0x190_64 = 0;
    v29 = (void *)this->f0x180_64;
    v30 = this->f0x17c_32;
    if (v30 != 0) {
        v31 = (uint64_t)v30 * 112;
        v32 = 0;
        do {
            v33 = ((char *)(v29)) + v32;
            *(uint32_u *)(((char *)(v33)) + 68) = 0;
            v34 = ((char *)(v33)) + 72;
            v35 = *(uint64_u *)v34;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
            *(uint32_u *)(((char *)(v33)) + 64) = 0;
            *(uint64_u *)v34 = 0;
            v32 = v32 + 112;
        } while (v31 != v32);
        v29 = (void *)this->f0x180_64;
    }
    this->f0x17c_32 = 0;
    if (v29 != NULL) {
        sub_144d9c130(((uint64_t)(v29)));
    }
    this->f0x178_32 = 0;
    this->f0x180_64 = 0;
    v36 = (void *)this->f0x170_64;
    v37 = this->f0x16c_32;
    if (v37 != 0) {
        v38 = (uint64_t)v37 << 5;
        v39 = 0;
        do {
            v40 = ((char *)(v36)) + v39;
            *(uint32_u *)(((char *)(v40)) + 4) = 0;
            v41 = ((char *)(v40)) + 8;
            v42 = *(uint64_u *)v41;
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            *(uint32_u *)v40 = 0;
            *(uint64_u *)v41 = 0;
            v39 = v39 + 32;
        } while (v38 != v39);
        v36 = (void *)this->f0x170_64;
    }
    this->f0x16c_32 = 0;
    if (v36 != NULL) {
        sub_144d9c130(((uint64_t)(v36)));
    }
    this->f0x168_32 = 0;
    this->f0x170_64 = 0;
    this->f0x15c_32 = 0;
    v43 = this->f0x160_64;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    this->f0x158_32 = 0;
    this->f0x160_64 = 0;
    this->f0x14c_32 = 0;
    v44 = this->f0x150_64;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    this->f0x148_32 = 0;
    this->f0x150_64 = 0;
    sub_140fd44a0(((struct s_1401d4770_34 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_1465c3410_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}
