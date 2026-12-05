#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e618c0.h"
#include "unsorted/140003910.h"
#include "unsorted/140003970.h"
#include "unsorted/14056e580.h"
#include "unsorted/14056e620.h"

void class_14653d6c0::vf3(uint64_t a2)
{
    struct s_140003970_0 *v1;
    uint64_t v2;

    if ((uint8_t)this->vt->vf7__purecall(this, a2)   != 0) {
        v1 = (struct s_140003970_0 *)sub_14056e620(this, (uint32_t)a2);
        sub_140003970(v1);
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)v1)) + 40)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)v1)) + 80)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)v1)) + 120)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)v1)) + 160)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)v1)) + 200)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)v1)) + 240)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)v1)) + 280)));
        v2 = (uint64_t)this + ((uint64_t)((uint32_t)a2 >> 5) << 2) + 24;
        *(uint32_u *)v2 = *(uint32_u *)v2 & rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
    }
    return;
}
