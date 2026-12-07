#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145048e30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/task/ai_1451e9a50.h"

int32_t class_146696f80::vf52(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    struct s_145048e30_32 *v4;
    uint32_t local_24;

    if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(this->f0x8_64))) == a2) {
        v1 = 25;
    } else {
        v2 = (uint64_t)this->vt->vf26;
        if (v2 != (uint64_t)class_146696f80__vf26) {
            v3 = ((fn_t)v2)(this);
        } else {
            v3 = this->f0x3b30_64;
        }
        v4 = ((struct s_145048e30_32 *)(*(ptr_u *)v3));
        this->vf32(&local_24, a2);
        v5 = sub_140193b50(((void *)(v4->f0x88_64)), v4->f0x90_32, local_24);
        if ((int32_t)v5 >= 0) {
            return sub_145048ed0(((void *)(v4->f0x40_64)), (uint32_t)v5);
        }
        v1 = 26;
    }
    return v1;
}

int32_t sub_145048ed0(void *a1, uint32_t a2)
{
    return *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 3));
}
