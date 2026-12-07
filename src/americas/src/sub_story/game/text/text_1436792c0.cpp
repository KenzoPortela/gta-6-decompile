#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1436792c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/network/network_140d60520.h"
#include "americas/src/sub_story/game/camera/camera_14203eef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146484d80 *class_146484d80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int8_t class_146484d80__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x7352ab98) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x91bfffd6) | (a2 == 0x3cd06ff4);
    }
    return v1;
}

void *class_146484d80__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x7352ab98;
    return a2;
}

void class_146484d80::vf16(struct s_140007b80_0 *a2)
{
    struct s_143679320_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6, v7, v8;
    int32_t v9, v11;
    bool v10;

    if (this->f0x20_16 == 0) {
        return;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 16));
    v2 = 0;
    do {
        v3 = v1->f0x8_64 + ((uint64_t)v2 << 4);
        v4 = *(uint64_u *)(v3 + 8);
        if (v4 == 0) goto continue_b7;
        v5 = *(uint32_u *)v3;
        v6 = a2->f0x0_64;
        v7 = a2->f0x8_64;
        if (v6 == 0) {
            v8 = ((fn_t)v7)(v5, v4);
        } else {
            v8 = ((fn_t)v7)(v6, v5, v4);
        }
        if ((uint8_t)v8 != 0) break;
    continue_b7:
        v9 = v2 + 1;
        v10 = v9 >= v1->f0x10_16;
        v11 = v10 ? 0 : v9;
        v1 = v10 ? NULL : v1;
        v2 = v11;
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}

void class_146484d80::dtor()
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    this->vt = ((struct class_146484d80_vtbl *)((void *)&g_146484d80));
    v1 = this->f0x20_16;
    if (v1 == 0) {
        if (this->f0x22_16 != 0) {
            v2 = this->f0x18_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(this->f0x18_64 + v4 + 8);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
        v4 = v4 + 16;
    } while (v3 != v4);
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
