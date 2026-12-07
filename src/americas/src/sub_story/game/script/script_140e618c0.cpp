#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e618c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/task/ai_14056e580.h"
#include "americas/src/sub_story/game/task/ai_14056e620.h"

uint64_t class_14653d6c0::vf3(uint64_t a2)
{
    uint64_t v1, v4;
    struct s_140003970_0 *v2;
    uint32_t v3;

    v1 = this->vt->vf7__purecall(this, a2);
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_140003970_0 *)sub_14056e620(this, (uint32_t)a2);
        sub_140003970(v2);
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)v2)) + 40)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)v2)) + 80)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)v2)) + 120)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)v2)) + 160)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)v2)) + 200)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)v2)) + 240)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)v2)) + 280)));
        v3 = rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
        v4 = (uint64_t)this + ((uint64_t)((uint32_t)a2 >> 5) << 2) + 24;
        *(uint32_u *)v4 = *(uint32_u *)v4 & v3;
        v1 = v3;
    }
    return v1;
}
