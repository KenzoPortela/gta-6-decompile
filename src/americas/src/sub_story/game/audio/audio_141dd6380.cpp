#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141dd6380.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/system/system_140515970.h"

struct class_1465f51a0 *class_1465f51a0::ctor(uint64_t a2, int32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v5, *v7, *v9;
    uint64_t v2, v4, v6, v8, v10;

    v1 = (void *)a5;
    ((struct class_146187c20 *)((struct class_146187c20 *)this))->ctor();
    this->vt = ((struct class_1465f51a0_vtbl *)((void *)&g_1465f51a0));
    this->f0x24_8 = 0;
    this->f0x20_32 = a3;
    if (a3 < 1) {
        return this;
    }
    v2 = 0;
    v3 = ((char *)((void *)this)) + 184;
    do {
        v4 = v2 << 3;
        v5 = ((char *)((void *)this)) + v4;
        *(uint64_u *)(((char *)(v5)) + 40) = a2;
        v6 = *(uint64_u *)(((char *)(a4)) + v4);
        v7 = ((char *)(v1)) + v2;
        v8 = *(uint8_t *)v7;
        *(uint64_u *)(((char *)(v5)) + 104) = v6;
        v9 = ((char *)((void *)this)) + v2;
        *(uint8_t *)(((char *)(v9)) + 168) = *(uint8_t *)v7;
        *(uint8_t *)(((char *)(v9)) + 176) = 0;
        *(uint8_t *)(((char *)(v9)) + 2232) = 0;
        *(uint64_u *)(((char *)(v5)) + 2240) = 0;
        *(uint64_u *)(((char *)(v5)) + 2304) = 0;
        if (*(uint8_t *)v7 == 0) goto continue_141dd6426;
        v10 = 0;
        do {
            *(uint8_t *)(((char *)(v3)) + v10) = v10;
            v10 = v10 + 1;
        } while (v10 < *(uint8_t *)v7);
    continue_141dd6426:
        v2 = v2 + 1;
        a2 = a2 + v6 * v8;
        v3 = ((char *)(v3)) + 256;
    } while (v2 != (uint32_t)a3);
    return this;
}
