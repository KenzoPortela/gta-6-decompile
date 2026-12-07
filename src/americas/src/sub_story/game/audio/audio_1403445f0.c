#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403445f0.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"

int32_t sub_1403445f0(struct class_1465262a8 *a1, struct s_1403445f0_1 *a2)
{
    struct s_140344640_0 *v1;

    if (__builtin_expect(!!(0.0f > a2->f0x10_f32), 0)) {
        v1 = (struct s_140344640_0 *)sub_140344660(a1, 1);
        if (v1 != NULL) {
            sub_140344640(v1, a2);
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
    }
    v1 = (struct s_140344640_0 *)sub_140344660(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    a1 = NULL;
    sub_140344640(v1, a2);
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}

void sub_140344640(struct s_140344640_0 *a1, void *a2)
{
    a1->f0x28_64 = (uint64_t)a2;
    sub_144daa220(a1->f0x30_64, 1); return;
}

void *sub_140344660(struct class_1465262a8 *a1, uint8_t a2)
{
    struct class_1465262c0 *v1;

    v1 = (struct class_1465262c0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1->f0x20_8 == a2 && v1->f0x28_64 == 0), 1)) {
        return (void *)v1;
    }
    v1 = (struct class_1465262c0 *)a1->f0x10_64;
    if (v1->f0x20_8 == a2 && v1->f0x28_64 == 0) {
        return (void *)v1;
    }
    v1 = (struct class_1465262c0 *)a1->f0x18_64;
    if (v1->f0x20_8 != a2 || v1->f0x28_64 != 0) {
        v1 = (struct class_1465262c0 *)a1->f0x20_64;
        if (v1->f0x20_8 != a2 || v1->f0x28_64 != 0) {
            v1 = NULL;
        }
    }
    return (void *)v1;
}
