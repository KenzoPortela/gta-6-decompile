#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142fd0a30.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_14161ddf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b4250 *class_1463b4250::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}

void class_1463b4250::dtor()
{
    void *v1, *v2, *v3, *v5, *v8;
    uint16_t v4;
    uint64_t v6, v7, v9, v10, v11, v12;

    this->vt = ((struct class_1463b4250_vtbl *)((void *)&g_1463b4250));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x40_64;
    if (v2 != NULL) {
        sub_140164010(((void *)(*(uint64_u *)v2)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
    }
    v3 = (void *)this->f0x78_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = this->f0xe2_16;
    if (v4 != 0) {
        v5 = (void *)this->f0xd8_64;
        v6 = (uint64_t)((uint32_t)v4 << 3) * 5;
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            if (*(uint16_u *)(((char *)(v8)) + 26) == 0) goto continue_b11;
            v9 = *(uint64_u *)(((char *)(v8)) + 16);
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        continue_b11:
            v7 = v7 + 40;
        } while (v6 != v7);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    if (this->f0xca_16 != 0) {
        v10 = this->f0xc0_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (this->f0xba_16 != 0) {
        v11 = this->f0xb0_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (this->f0xaa_16 != 0) {
        v12 = this->f0xa0_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 88))); return;
}
