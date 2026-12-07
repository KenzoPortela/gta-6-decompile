#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c7b30.h"
#include "americas/src/sub_story/game/peds/peds_140218f50.h"
#include "americas/src/sub_story/game/physics/physics_141197660.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"

struct s_140218f50_16 *class_1465e3a50::vf12(void *a2)
{
    struct s_1420c7b30_16 *v1;
    void *v2, *v9, *v11, *v14, *v17;
    uint32_t v3, v7;
    v256_t v4, v8, v10, v13, v16;
    uint8_t v5;
    uint64_t v6;
    int32_t v12, v15;

    v1 = ((struct s_140218f50_16 *)(*(ptr_u *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)a2 + 40)))) + 144)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v1;
    }
    v1->f0x690_32 = 0;
    v2 = ((char *)((void *)v1)) + 1360;
    v3 = this->f0x628_32;
    if (((uint8_t)v3 & 1) != 0) {
        v1->f0x690_32 = 1;
        v4 = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)(((char *)((void *)v1)) + 1392) = *(v256_u *)(((char *)((void *)this)) + 224);
        *(v256_u *)v2 = v4;
        v5 = this->f0x628_32;
        v6 = 1;
    } else {
        v5 = v3;
        v6 = 0;
    }
    if ((v5 & 2) != 0) {
        v7 = v6 + 1;
        v1->f0x690_32 = v7;
        v8 = *(v256_u *)(((char *)((void *)this)) + 256);
        v9 = ((char *)(v2)) + ((uint32_t)v6 << 6);
        *(v256_u *)(((char *)(v9)) + 32) = *(v256_u *)(((char *)((void *)this)) + 288);
        *(v256_u *)v9 = v8;
        v5 = this->f0x628_32;
        v6 = v7;
    }
    if ((v5 & 4) != 0) {
        v1->f0x690_32 = v6 + 1;
        v10 = *(v256_u *)(((char *)((void *)this)) + 320);
        v11 = ((char *)(v2)) + ((uint32_t)v6 << 6);
        *(v256_u *)(((char *)(v11)) + 32) = *(v256_u *)(((char *)((void *)this)) + 352);
        *(v256_u *)v11 = v10;
        v5 = this->f0x628_32;
    }
    if ((v5 & 8) != 0) {
        v12 = v1->f0x690_32;
        v1->f0x690_32 = v12 + 1;
        v13 = *(v256_u *)(((char *)((void *)this)) + 384);
        v14 = ((char *)(v2)) + ((int64_t)v12 << 6);
        *(v256_u *)(((char *)(v14)) + 32) = *(v256_u *)(((char *)((void *)this)) + 416);
        v5 = this->f0x628_32;
        *(v256_u *)v14 = v13;
    }
    if ((v5 & 0x10) != 0) {
        v15 = v1->f0x690_32;
        v1->f0x690_32 = v15 + 1;
        v16 = *(v256_u *)(((char *)((void *)this)) + 448);
        v17 = ((char *)(v2)) + ((int64_t)v15 << 6);
        *(v256_u *)(((char *)(v17)) + 32) = *(v256_u *)(((char *)((void *)this)) + 480);
        *(v256_u *)v17 = v16;
    }
    return v1;
}
