#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455aa530.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"

struct s_1455aa530_16 *sub_1455aa530(struct class_146187fe0 *a1, int32_t a2, uint64_t a3, void *a4)
{
    struct s_1455aa530_16 *v1;
    void *v2;
    uint64_t v3, v4, v5, v6;

    v1 = *(ptr_u *)((void *)a1 + ((int64_t)a2 << 3) + 48);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    v2 = a4 - 1;
    v3 = -(uint64_t)a4;
    while (v1->f0x0_32 == (uint32_t)(uint64_t)v1) {
        v4 = ((uint64_t)v2 + (uint64_t)v1 + 16) & v3;
        v5 = (uint64_t)v1 + (v1->f0x4_32 & 0xfffffffe) + 16;
        v6 = v5 - v4;
        if (v5 > v4 && v6 >= a3) {
            return v1;
        }
        v1 = (struct s_1455aa530_16 *)v1->f0x18_64;
        if (v1 == NULL) {
            return NULL;
        }
    }
    __trap("bp");
}
