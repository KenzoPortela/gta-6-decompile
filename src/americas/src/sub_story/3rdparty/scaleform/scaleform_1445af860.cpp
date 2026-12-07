#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445af860.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596350.h"

struct s_1445af860_16 *class_146637590::vf6(struct s_140b576f0_1 *a2, uint32_t a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_1445af860_16 *v4;
    uint8_t v5, v6;
    v256_t v7, v8;

    this->vt->vf7(this, &g_14678d164);
    v1 = this->f0xb_16;
    v2 = (void *)a2->f0x28_64;
    v3 = sub_140b57940(v2, a2->f0x30_64, v1);
    if (v3 != 0) {
        v4 = ((struct s_1445af860_16 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3) - 8)));
        if (v4->f0x14_32 == v1) {
            v5 = v4->f0x71_8;
            v6 = v5;
            if ((v5 & 2) == 0) {
                v4->f0x68_64 = (uint64_t)this;
                v4->f0x60_64 = (uint64_t)this;
                v4->f0x58_64 = (uint64_t)this;
                v7 = v_shuffle64x4(zext256_64((uint64_t)this), zext256_64((uint64_t)this), 0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v4)) + 56) = v7;
                *(v256_u *)(((char *)((void *)v4)) + 24) = v7;
                v4->f0x10_32 = a3;
                v4->f0x71_8 = v6 | 1;
                return v4;
            }
        }
    }
    v4 = (struct s_1445af860_16 *)sub_140b579c0(a2, v1);
    v4->f0x70_8 = 0;
    v4->f0x68_64 = (uint64_t)this;
    v4->f0x60_64 = (uint64_t)this;
    v4->f0x58_64 = (uint64_t)this;
    v8 = v_shuffle64x4(zext256_64((uint64_t)this), zext256_64((uint64_t)this), 0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v4)) + 56) = v8;
    *(v256_u *)(((char *)((void *)v4)) + 24) = v8;
    v4->f0x10_32 = a3;
    v6 = v4->f0x71_8;
    v4->f0x71_8 = v6 | 1;
    return v4;
}
