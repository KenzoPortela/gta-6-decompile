#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144789850.h"
#include "americas/src/sub_story/game/system/system_144789820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *class_146679dd0::vf1(void *a2)
{
    uint32_t v1, v3, v4;
    struct class_146677170 *v2;

    v1 = this->f0x10_32;
    if (v1 == 0) {
        v2 = NULL;
        *(ptr_u *)a2 = v2;
        return a2;
    }
    v3 = this->f0x14_32;
    if (v3 == 0) {
        v2 = NULL;
        *(ptr_u *)a2 = v2;
        return a2;
    }
    v4 = this->f0x18_32;
    if (v4 != 0) {
        v2 = (struct class_146677170 *)sub_144f97130(32);
        if (v2 != NULL) {
            *(v256_u *)v2 = v256(0, 0, 0, 0);
            v2->vt = ((struct class_146677170_vtbl *)((void *)&g_146677170));
        }
        v2->f0x8_32 = this->f0x8_32;
        v2->f0xc_8 = this->f0xc_8;
        v2->f0x10_32 = v1;
        v2->f0x14_32 = v3;
        v2->f0x18_32 = v4;
        *(ptr_u *)a2 = v2;
        return a2;
    }
    v2 = NULL;
    *(ptr_u *)a2 = v2;
    return a2;
}
