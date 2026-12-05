#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14056e3f0.h"
#include "unsorted/140003910.h"
#include "unsorted/140343d40.h"
#include "unsorted/14056e490.h"
#include "unsorted/14056e4e0.h"

void class_14653d680::vf5(uint64_t a2)
{
    uint8_t v1, v8;
    void *v2, *v3, *v9;
    uint32_t v4;
    struct s_14056e3f0_32 *v5;
    uint64_t v6, v7;

    v1 = (uint8_t)a2 & 0x1f;
    v2 = ((char *)((void *)this)) + ((uint64_t)((uint32_t)a2 >> 5) << 2);
    v3 = ((char *)(v2)) + 28;
    *(uint32_u *)v3 = *(uint32_u *)v3 & rol32(0xfffffffe, v1);
    if ((uint8_t)this->vt->vf7__purecall(this, a2)   == 0) {
        return;
    }
    v4 = shl32(1, v1);
    v5 = (struct s_14056e3f0_32 *)(((char *)(sub_14056e4e0(this, (uint32_t)a2))) + 280);
    v6 = 8;
    do {
        v7 = ((uint64_t)(sub_14056e490(v5)));
        v8 = (v5->f0x4_32 != 0) | (uint8_t)v7;
        if (v6 < 2) break;
        v5 = ((struct s_140003910_0 *)(((char *)((void *)v5)) - 40));
        v6 = v6 - 1;
    } while (v8 == 0);
    v9 = ((char *)(v2)) + 16;
    *(uint32_u *)v9 = (-(uint32_t)v8 & v4) | (~v4 & *(uint32_u *)v9);
    return;
}
