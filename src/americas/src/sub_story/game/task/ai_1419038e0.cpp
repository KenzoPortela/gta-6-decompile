#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419038e0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14134bf10.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/peds/peds_141657570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_1465cfc30::vf6()
{
    uint64_t rdx;
    struct s_1419038e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1419038e0_32 *)this->vt->vf11(this, rdx);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1419038e0_32 *)sub_140de5e80(((struct s_140214df0_32 *)(this->f0x10_64)), this->f0x38_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (this->f0x5d_8 == 0) {
        sub_141903940(((struct s_141903940_0 *)(v1)), ((char *)((void *)this)) + 76);
    }
    sub_141657c90(((struct s_141657c90_0 *)(v1)), ((struct class_14647ba30 *)(this)));
    v2 = this->vt->vf12(this);
    if ((uint8_t)v2 == 0) {
        v1 = (struct s_1419038e0_32 *)v2;
    } else {
        v1->f0x556_8 = 1;
        v1 = (struct s_1419038e0_32 *)v2;
    }
    return (uint64_t)v1;
}

void sub_141903940(struct s_141903940_0 *a1, void *a2)
{
    uint32_t v1, v3, v16, v18, v25;
    uint64_t v2, v4, v7, v8, v10, v14, v21, v22, v23, v28;
    void *v5, *v6, *v9, *v11, *v12, *v13, *v15, *v17, *v19, *v20, *v24, *v26, *v27;

    if (*(uint32_u *)a2 == 0) {
        return;
    }
    v1 = a1->f0x50c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = 0;
    do {
        v5 = (void *)a1->f0x510_64;
        v6 = ((char *)(v5)) + (v2 << 6);
        if (*(uint32_u *)v6 != *(uint32_u *)a2) goto continue_b20;
        v7 = (uint64_t)v3 << 6;
        if ((uint64_t)v6 + 64 != (uint64_t)v5 + v7) {
            v8 = v7 - 64;
            v9 = ((char *)(v5)) + 120;
            v10 = v4;
            do {
                v11 = ((char *)(v9)) + v10;
                *(uint64_u *)(((char *)(v11)) - 88) = *(uint64_u *)(((char *)(v11)) - 24);
                *(v256_u *)(((char *)(v11)) - 120) = *(v256_u *)(((char *)(v11)) - 56);
                v12 = ((char *)(v11)) - 76;
                *(uint32_u *)v12 = 0;
                v13 = ((char *)(v11)) - 72;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                v15 = ((char *)(v11)) - 16;
                v16 = *(uint32_u *)v15;
                v17 = ((char *)(v11)) - 12;
                v18 = *(uint32_u *)v17;
                if (v18 == 0 || v16 != 0) {
                    *(uint32_u *)(((char *)(v11)) - 80) = v16;
                    *(uint32_u *)v12 = v18;
                    *(uint32_u *)v17 = 0;
                } else {
                    *(uint64_u *)v13 = 0;
                    v19 = ((char *)(v11)) - 80;
                    *(uint32_u *)v19 = 0;
                    v20 = (void *)sub_144d9c140(4, ((uint64_t)v18 << 2) + ((uint64_t)v18 << 3));
                    *(ptr_u *)v13 = v20;
                    if (v20 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v19 = v18;
                    v21 = *(uint32_u *)v17;
                    memcpy(v20, ((void *)(*(uint64_u *)(((char *)(v11)) - 8))), (v21 << 2) + (v21 << 3));
                    v22 = *(uint64_u *)v13;
                    v23 = *(uint64_u *)v15;
                    *(uint64_u *)v15 = 0;
                    *(uint64_u *)v19 = v23;
                    if (v22 != 0) {
                        sub_144d9c130(v22);
                    }
                }
                v24 = ((char *)(v11)) - 8;
                *(uint64_u *)v13 = *(uint64_u *)v24;
                *(uint64_u *)v24 = 0;
                *(uint32_u *)v15 = 0;
                *(uint16_u *)(((char *)(v11)) - 64) = *(uint16_u *)v11;
                v10 = v10 + 64;
            } while (v8 != v10);
            v3 = a1->f0x50c_32;
            v5 = (void *)a1->f0x510_64;
        }
        v25 = v3 - 1;
        a1->f0x50c_32 = v25;
        v26 = ((char *)(v5)) + ((uint64_t)v25 << 6);
        *(uint32_u *)(((char *)(v26)) + 44) = 0;
        v27 = ((char *)(v26)) + 48;
        v28 = *(uint64_u *)v27;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
        *(uint32_u *)(((char *)(v26)) + 40) = 0;
        *(uint64_u *)v27 = 0;
        v3 = a1->f0x50c_32;
    continue_b20:
        v2 = v2 + 1;
        v4 = v4 + 64;
    } while (v2 < v3);
    return;
}
