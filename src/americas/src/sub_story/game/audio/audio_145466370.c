#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145466370.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"

int8_t sub_145466370(struct s_145466370_0 *a1)
{
    int8_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8;
    int32_t v3;

    v1 = a1->f0x131e_8;
    if (__builtin_expect(!!((v1 & 0x40) != 0), 0)) {
        if (v1 > -1) {
            return 1;
        }
    } else {
        v2 = (void *)a1->f0x12d8_64;
        if (v2 == NULL) {
            v2 = (void *)a1->f0x12d0_64;
        }
        if (__builtin_expect(!!(v1 >= 0 && *(uint8_t *)(v2 + 19) != 0), 0)) {
            return 1;
        }
    }
    v3 = (uint32_t)a1->f0x1314_8 - 1;
    if (v3 > 4) {
        return 0;
    }
    switch ((uint64_t)v3) {
    case 0:
        v4 = (void *)a1->f0x12d8_64;
        if (v4 == NULL) {
            v4 = (void *)a1->f0x12d0_64;
        }
        return *(uint8_t *)(v4 + 20);
    case 1:
        v5 = (void *)a1->f0x12d8_64;
        if (v5 == NULL) {
            v5 = (void *)a1->f0x12d0_64;
        }
        return *(uint8_t *)(v5 + 21);
    case 2:
        v6 = (void *)a1->f0x12d8_64;
        if (v6 == NULL) {
            v6 = (void *)a1->f0x12d0_64;
        }
        return *(uint8_t *)(v6 + 22);
    case 3:
        v7 = (void *)a1->f0x12d8_64;
        if (v7 == NULL) {
            v7 = (void *)a1->f0x12d0_64;
        }
        return *(uint8_t *)(v7 + 23);
    case 4:
        v8 = (void *)a1->f0x12d8_64;
        if (v8 == NULL) {
            v8 = (void *)a1->f0x12d0_64;
        }
        return *(uint8_t *)(v8 + 24);
    default:
        __unreachable();
    }
}
