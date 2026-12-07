#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a710.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"

void *sub_14333a710(struct s_14333a710_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3, v6;
    struct s_14333a770_0 *v5;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = (uint64_t)v1 << 5;
        do {
            if (*(uint32_u *)v2 == a2) {
                return v2;
            }
            v2 = v2 + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
    }
    v4 = a1->f0x24_32;
    if (v4 != 0) {
        v5 = (struct s_14333a770_0 *)a1->f0x28_64;
        v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
        do {
            v2 = (void *)sub_14333a770(v5, a2);
            if (v2 != NULL) {
                return v2;
            }
            v5 = (void *)v5 + 48;
            v6 = v6 - 48;
        } while (v6 != 0);
    }
    return NULL;
}

uint64_t sub_14333a770(struct s_14333a770_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6, v7;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = (uint64_t)v1 << 5;
        do {
            if (__builtin_expect(!!(*(uint32_u *)v2 == a2), 0)) {
                return (uint64_t)v2;
            }
            v2 = v2 + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
    }
    v4 = a1->f0x24_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x28_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v2 = (void *)sub_14333a770(*(uint64_u *)(v5 + v7), a2);
            if (v2 != NULL) {
                return (uint64_t)v2;
            }
            v7 = v7 + 8;
        } while (v6 != v7);
    }
    return 0;
}
