#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc20b0.h"
#include "americas/src/sub_story/game/audio/audio_14087add0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc21c0.h"

struct s_140fc20d0_0 *sub_140fc20b0(struct s_140fc20d0_0 *a1, void *a2, uint8_t a3)
{
    *(uint128_u *)a1 = 0;
    sub_140fc20d0(a1, a2, a3);
    return a1;
}

uint64_t sub_140fc20d0(struct s_140fc20d0_0 *a1, void *a2, uint8_t a3)
{
    void *v1, *v2, *v4;
    struct class_1462fd890 *v3;
    uint64_t local_20;

    sub_140fc21c0(&local_20, a2, 0);
    v1 = (void *)a1->f0x0_64;
    v2 = (void *)local_20;
    if (v1 == v2) {
        if (v1 == NULL) {
            return (uint64_t)v2;
        }
        v1 = (void *)VCALL(v2, 0)(v2, 1);
        v2 = (void *)a1->f0x0_64;
    } else {
        a1->f0x0_64 = (uint64_t)v2;
        if (v1 != NULL) {
            v1 = (void *)VCALL(v1, 0)(v1, 1);
            v2 = (void *)a1->f0x0_64;
        }
    }
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    VCALL(v2, 1)(v2, &local_20, 0, 0, 0, a3, 0);
    v1 = (void *)a1->f0x8_64;
    v3 = (struct class_1462fd890 *)local_20;
    if (v1 != v3) {
        local_20 = 0;
        a1->f0x8_64 = (uint64_t)v3;
        if (v1 == NULL) goto L_b5;
        v1 = (void *)VCALL(v1, 0)(v1, 1);
        v3 = (struct class_1462fd890 *)local_20;
    }
    if (v3 != NULL) {
        v1 = (void *)v3->vt->vf0(v3, 1);
        v3 = (struct class_1462fd890 *)a1->f0x8_64;
    } else {
        v3 = (struct class_1462fd890 *)a1->f0x8_64;
    }
L_b5:
    if (v3 != NULL) {
        return (uint64_t)v1;
    }
    v4 = (void *)a1->f0x0_64;
    if (v4 != NULL) {
        v1 = (void *)VCALL(v4, 0)(v4, 1);
    }
    a1->f0x0_64 = 0;
    return (uint64_t)v1;
}
