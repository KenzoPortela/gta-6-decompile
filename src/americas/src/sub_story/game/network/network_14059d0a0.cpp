#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14059d0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/network/network_14059d140.h"

uint64_t class_146635500::vf7(void *a2, uint64_t a3)
{
    uint64_t v1, v5;
    struct s_14059d0a0_32 *v2;
    void *v3;
    struct s_14059d0a0_34 *v4;
    v256_t v6;

    v1 = this->f0x48_64;
    if (v1 != 0) {
        v2 = (struct s_14059d0a0_32 *)sub_14059d140(((void *)(v1)), 6);
        if (v2 != NULL) goto L_b9;
    }
    if ((uint8_t)a3 == 0) {
        return 0;
    }
    v3 = (void *)this->f0x38_64;
    if (v3 != NULL) {
        return VCALL(v3, 7)(v3, a2, 1);
    }
    v4 = ((struct s_1401180c0_34 *)(*(ptr_u *)(this->f0x20_64 + 16)));
    if (v4 == NULL) {
        return 0;
    }
    v2 = (struct s_14059d0a0_32 *)sub_14059d140(((void *)(v4->f0x90_64)), 6);
    if (v2 == NULL) {
        return 0;
    }
L_b9:
    v5 = v2->f0x8_64;
    v6 = *(v256_u *)(v5 + 16);
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(v5 + 48);
    *(v256_u *)a2 = v6;
    return (v5 & 0xffffffffffffff00) | 1;
}
