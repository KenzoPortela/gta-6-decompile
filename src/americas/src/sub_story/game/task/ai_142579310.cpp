#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142579310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1465267e0::dtor()
{
    uint64_t v1, v3, v8;
    void *v2, *v4, *v5, *v6, *v7, *v9, *v10, *v11, *v12;

    this->vt = (void *)&g_1465267e0;
    v1 = 0xffffffffffffe000;
    do {
        v2 = (void *)this + v1;
        *(uint64_u *)(v2 + 8416) = 0;
        *(uint64_u *)(v2 + 0x40f0) = 0;
        v1 = v1 + 64;
    } while (v1 != 0);
    v3 = 0x40b8;
    do {
        v4 = (void *)this + v3;
        v5 = v4 + 1;
        *(uint8_t *)v5 = *(uint8_t *)v5 & 0xed;
        v6 = v4 - 8;
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            VCALL(v7, 0)(v7, 1);
            *(uint64_u *)v6 = 0;
        }
        v3 = v3 - 64;
    } while (v3 != 8376);
    v8 = 8360;
    do {
        v9 = (void *)this + v8;
        v10 = v9 + 1;
        *(uint8_t *)v10 = *(uint8_t *)v10 & 0xed;
        v11 = v9 - 8;
        v12 = *(ptr_u *)v11;
        if (v12 != NULL) {
            VCALL(v12, 0)(v12, 1);
            *(uint64_u *)v11 = 0;
        }
        v8 = v8 - 64;
    } while (v8 != 168);
    return;
}

struct class_1465267e0 *class_1465267e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 0);
    }
    return this;
}
