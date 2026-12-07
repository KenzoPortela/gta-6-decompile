#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455aa580.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"

uint64_t sub_1455aa580(struct class_146187fe0 *a1, int32_t a2, void *a3, void *a4)
{
    struct s_1455aa580_32 *v1;
    void *v2, *v4;
    uint64_t v3, v5, v6, v7, v8, v9;
    bool v10, v11;

    v1 = *(ptr_u *)((void *)a1 + ((int64_t)a2 << 3) + 48);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = a4 - 1;
        v3 = -(uint64_t)a4;
        v4 = a3 + 16;
        v5 = 0xffffffffffffffff;
        v6 = 0;
        while (v1->f0x0_32 == (uint32_t)(uint64_t)v1) {
            v7 = ((uint64_t)v2 + (uint64_t)v1 + 16) & v3;
            v8 = (uint64_t)v1 + (v1->f0x4_32 & 0xfffffffe) + 16;
            v9 = v8 - v7;
            if (v8 > v7) {
                v10 = v9 == (uint64_t)a3;
                if (v9 >= (uint64_t)a3) {
                    if (v10 || v9 == (uint64_t)v4) {
                        return (uint64_t)v1;
                    }
                    v11 = v9 < v5;
                    v5 = v11 ? v9 : v5;
                    v6 = v11 ? (uint64_t)v1 : v6;
                }
            }
            v1 = (struct s_1455aa580_32 *)v1->f0x18_64;
            if (v1 == NULL) {
                return v6;
            }
        }
        __trap("bp");
    }
    return 0;
}
