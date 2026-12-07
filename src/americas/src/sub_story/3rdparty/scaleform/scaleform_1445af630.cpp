#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445af630.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445af610.h"

int32_t class_146638ef0::vf8(struct s_1407d6e00_0 *a2)
{
    struct s_1445af630_32 *v1, *v2, *v3, *v9;
    uint32_t v4, v7, v8, v10, v13, v14, v15;
    uint64_t v5, v11;
    void *v6, *v12;

    v1 = (struct s_1445af630_32 *)a2->f0x418_64;
    v2 = ((struct s_1407d4d30_32 *)(((char *)((void *)a2)) + 80));
    v3 = v1 == NULL ? v2 : v1;
    v3->f0x29_8 = 0;
    v4 = v3->f0x4c_32;
    if ((int32_t)(v3->f0x50_32 - v4) > 1) {
        v5 = v4;
    } else {
        sub_1407d6ce0(v3, 2);
        v5 = v3->f0x4c_32;
        v1 = (struct s_1445af630_32 *)a2->f0x418_64;
    }
    v6 = (void *)v3->f0x60_64;
    v7 = *(uint8_t *)(((char *)(v6)) + (uint32_t)v5);
    v8 = *(uint8_t *)(((char *)(v6)) + (uint32_t)(v5 + 1));
    v3->f0x4c_32 = (uint32_t)v5 + 2;
    v9 = v1 != NULL ? v1 : v2;
    this->f0x10_16 = (v8 << 8) | v7;
    v9->f0x29_8 = 0;
    v10 = v9->f0x4c_32;
    if ((int32_t)(v9->f0x50_32 - v10) > 1) {
        v11 = v10;
    } else {
        sub_1407d6ce0(v9, 2);
        v11 = v9->f0x4c_32;
    }
    v12 = (void *)v9->f0x60_64;
    v13 = (uint32_t)v11 + 2;
    v14 = *(uint8_t *)(((char *)(v12)) + (uint32_t)v11);
    v15 = *(uint8_t *)(((char *)(v12)) + (uint32_t)(v11 + 1));
    v9->f0x4c_32 = v13;
    this->f0x8_16 = (v15 << 8) | v14;
    return v13;
}
