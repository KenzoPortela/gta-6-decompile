#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14116f160.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/audio/audio_14116f2f0.h"

void *sub_14116f160(struct s_140ea9840_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v2, v4, v6, v8;
    void *v3, *v5, *v7, *v9, *v10;

    v1 = a5;
    v2 = a7;
    v3 = (void *)a6;
    v4 = a9;
    v5 = (void *)a8;
    v6 = a11;
    v7 = (void *)a10;
    v8 = v2 + v4 + v1 + a3 + v6;
    v9 = (void *)sub_140ea9840(a1, v8);
    if (v9 == NULL) {
        return (void *)a1 + 72;
    }
    if (a2 != NULL && a3 != 0) {
        memcpy(v9, a2, a3);
    }
    if (a4 != NULL) {
        if (v1 != 2) {
            *(uint8_t *)(v9 + a3) = *(uint8_t *)a4;
        } else {
            *(uint16_u *)(v9 + a3) = *(uint16_u *)a4;
        }
    }
    if (v3 != NULL && v2 != 0) {
        memcpy(v9 + a3 + v1, v3, v2);
    }
    if (v5 != NULL && v4 != 0) {
        v10 = v9 + (v1 + v2) + a3;
        if (v4 != 1) {
            memcpy(v10, v5, v4);
        } else {
            *(uint8_t *)v10 = *(uint8_t *)v5;
        }
    }
    if (v7 != NULL && v6 != 0) {
        memcpy(v9 + a3 + (v1 + v2 + v4), v7, v6);
    }
    *(uint8_t *)(v9 + v8) = 0;
    return sub_14116f2f0(a1, v9, v8);
}
