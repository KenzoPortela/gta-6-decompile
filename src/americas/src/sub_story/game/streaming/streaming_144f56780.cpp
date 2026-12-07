#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144f56780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/network/network_143ecd900.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144f56780(void *a1)
{
    sub_144f56790(a1); return;
}

void sub_144f56790(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct class_14655f2f0 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct class_14655f2f0 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = ((struct class_14655f2f0 *)(*(ptr_u *)a1));
    }
    sub_144f568c0(v6, ((void *)(*(uint64_u *)v1))); return;
}

void sub_144f568c0(struct class_14655f2f0 *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(((char *)(sub_144f56930(a1->f0x20_32))) + 24);
    if (v1 != (uint64_t)sub_144f56910) {
        ((fn_t)v1)(a2, a1); return;
    }
    sub_144f56910(a2, a1); return;
}

struct class_14655f2f0 *sub_144f56910(void *a1, struct class_14655f2f0 *a2)
{
    if (a2 == NULL) {
        return a2;
    }
    return ((struct class_14655f2f0 *)(a2))->ctor(a1);
}

void *sub_144f56930(int32_t a1)
{
    if (__builtin_expect(!!(a1 > 4), 0)) {
        return NULL;
    }
    return *(ptr_u *)(*(uint64_u *)&g_1498fb030 + ((uint64_t)(uint32_t)a1 << 3));
}
