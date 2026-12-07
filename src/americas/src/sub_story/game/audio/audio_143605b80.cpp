#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143605b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f410.h"
#include "americas/src/sub_story/game/control/control_14199dfa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

struct class_146478220 *class_146478220::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void *class_146478220::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_143605bb0_32 *v1;
    uint32_t v2, v9, v10;
    uint16_t v3;
    struct s_143605bb0_33 *v4, *v6;
    uint64_t v5, v7, v12, v13;
    void *v8, *v11, *v14;
    struct class_146600350 *v15;
    uint32_t local_34;

    v1 = (struct s_143605bb0_32 *)sub_144e6ea00(a3, 0);
    if (v1 == NULL) {
        v2 = 0x6f0783f5;
    } else {
        sub_140c2f410(&local_34, v1->f0x9c_32);
        v2 = local_34;
    }
    *(uint32_u *)a2 = v2;
    v3 = this->f0x20_16;
    if (v3 == 0) {
        return a2;
    }
    v4 = (struct s_143605bb0_33 *)this->f0x18_64;
    v5 = v3;
    v6 = v4;
    do {
        v7 = v5 >> 1;
        v8 = ((char *)((void *)v6)) + ((v7 + (v5 & 0xfffffffffffffffe)) << 3);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= v2 ? v7 : ~v7 + v5;
        v6 = (struct s_143605bb0_33 *)(v9 < v2 ? (uint64_t)v8 + 24 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 == (uint64_t)v4 + (uint64_t)v3 * 24 || v6->f0x0_32 != v2) {
        return a2;
    }
    v10 = v6->f0xc_32;
    if (v10 == 0) {
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v11 = (void *)v6->f0x10_64;
    v12 = (uint64_t)v10 << 4;
    v13 = 0;
    do {
        v14 = ((char *)(v11)) + v13;
        v15 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v14)) + 8)));
        if (v15 == NULL) goto continue_b13;
        if ((uint8_t)sub_14519fae0(v15, ((struct s_1400704c0_1 *)(a3))) != 0) {
            v2 = *(uint32_u *)v14;
        }
    continue_b13:
        v13 = v13 + 16;
    } while (v12 != v13);
    *(uint32_u *)a2 = v2;
    return a2;
}

int8_t class_146478220__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x53fecee4) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x6e87254a) | (a2 == 0x882e14a8);
    }
    return v1;
}

void *class_146478220__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x53fecee4;
    return a2;
}

void *class_146478220__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x882e14a8;
    return a2;
}

struct class_14659e650 *class_146478220__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b5e710));
}

void class_146478220::dtor()
{
    void *v1, *v4, *v6;
    uint16_t v2;
    struct s_143605ce0_32 *v3, *v5;
    uint32_t v7;
    uint64_t v8, v9;

    this->vt = ((struct class_146478220_vtbl *)((void *)&g_146478220));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x22_16;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143605ce0_32 *)this->f0x18_64;
    v4 = ((char *)((void *)v3)) + (uint64_t)v2 * 24;
    v5 = v3;
    do {
        v6 = (void *)v5->f0x10_64;
        v7 = v5->f0xc_32;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 4;
            v9 = 0;
            do {
                sub_140164010(((void *)(*(uint64_u *)(((char *)(v6)) + v9 + 8))));
                v9 = v9 + 16;
            } while (v8 != v9);
            v6 = (void *)v5->f0x10_64;
        }
        v5->f0xc_32 = 0;
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        v5->f0x8_32 = 0;
        v5->f0x10_64 = 0;
        v5 = ((struct s_14000cce0_41 *)(((char *)((void *)v5)) + 24));
    } while (v5 != v4);
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3))); return;
    }
    return;
}
