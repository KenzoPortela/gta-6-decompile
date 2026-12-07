#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e61630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/physics/physics_1400c6300.h"
#include "americas/src/sub_story/game/text/text_140343d40.h"
#include "americas/src/sub_story/game/peds/peds_14056e4e0.h"

void class_14653d640::sub_140e61630(void *a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = *(uint32_u *)a2;
    if (((uint8_t)v1 & 1) != 0) {
        sub_140e61780(this, 0);
        sub_140e61870(this, *(uint32_u *)&g_14abbef40, 0);
        v2 = *(uint32_u *)a2;
    } else {
        v2 = v1;
    }
    if ((v2 & 2) != 0) {
        sub_140e61780(this, 1);
        sub_140e61870(this, *(uint32_u *)&g_14abbef40, 1);
        v2 = *(uint32_u *)a2;
    }
    if ((v2 & 4) != 0) {
        sub_140e61780(this, 2);
        sub_140e61870(this, *(uint32_u *)&g_14abbef40, 2);
        v2 = *(uint32_u *)a2;
    }
    if ((v2 & 8) != 0) {
        sub_140e61780(this, 3);
        sub_140e61870(this, *(uint32_u *)&g_14abbef40, 3);
        v2 = *(uint32_u *)a2;
    }
    if ((v2 & 0x10) != 0) {
        sub_140e61780(this, 4);
        sub_140e61870(this, *(uint32_u *)&g_14abbef40, 4);
        v2 = *(uint32_u *)a2;
    }
    if ((v2 & 0x20) != 0) {
        sub_140e61780(this, 5);
        sub_140e61870(this, *(uint32_u *)&g_14abbef40, 5);
        v2 = *(uint32_u *)a2;
    }
    if ((v2 & 0x40) != 0) {
        sub_140e61780(this, 6);
        sub_140e61870(this, *(uint32_u *)&g_14abbef40, 6); return;
    }
    return;
}

void sub_140e61780(void *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1)   != 0) {
        v1 = a2;
        VCALL(a1, 3)(a1, v1);
        VCALL(a1, 4)(a1, v1);
        VCALL(a1, 5)(a1, v1);
        v2 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 24;
        *(uint32_u *)v2 = *(uint32_u *)v2 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    }
    return;
}

uint64_t class_14653d680::vf3(uint64_t a2)
{
    uint64_t v1, v4;
    struct s_140003970_0 *v2;
    uint32_t v3;

    v1 = this->vt->vf7__purecall(this, a2);
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_140003970_0 *)sub_14056e4e0(this, (uint32_t)a2);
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

void sub_140e61870(struct s_140e61870_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = a3;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1, v1)   != 0) {
        v2 = (uint8_t)a3 & 0x1f;
        a1->f0x1c_32 = a1->f0x1c_32 | shl32(1, v2);
        a1->f0x20_32 = a1->f0x20_32 & rol32(0xfffffffe, v2);
        *(uint32_u *)(((char *)((void *)a1)) + (v1 << 2) + 36) = a2;
    }
    return;
}
