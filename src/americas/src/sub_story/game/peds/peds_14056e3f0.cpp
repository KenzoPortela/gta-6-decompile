#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14056e3f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/text/text_140343d40.h"
#include "americas/src/sub_story/game/peds/peds_14056e490.h"
#include "americas/src/sub_story/game/peds/peds_14056e4e0.h"

uint64_t class_14653d680::vf5(uint64_t a2)
{
    uint8_t v1, v9;
    void *v2, *v3, *v10;
    uint64_t v4, v7, v8;
    uint32_t v5, v11;
    struct s_14056e3f0_32 *v6;

    v1 = (uint8_t)a2 & 0x1f;
    v2 = ((char *)((void *)this)) + ((uint64_t)((uint32_t)a2 >> 5) << 2);
    v3 = ((char *)(v2)) + 28;
    *(uint32_u *)v3 = *(uint32_u *)v3 & rol32(0xfffffffe, v1);
    v4 = this->vt->vf7__purecall(this, a2);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v5 = shl32(1, v1);
    v6 = (struct s_14056e3f0_32 *)(((char *)(sub_14056e4e0(this, (uint32_t)a2))) + 280);
    v7 = 8;
    do {
        v8 = ((uint64_t)(sub_14056e490(v6)));
        v9 = (v6->f0x4_32 != 0) | (uint8_t)v8;
        if (v7 < 2) break;
        v6 = ((struct s_140003910_0 *)(((char *)((void *)v6)) - 40));
        v7 = v7 - 1;
    } while (v9 == 0);
    v10 = ((char *)(v2)) + 16;
    v11 = (-(uint32_t)v9 & v5) | (~v5 & *(uint32_u *)v10);
    *(uint32_u *)v10 = v11;
    return v11;
}
