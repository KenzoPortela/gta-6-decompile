#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a630.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"

void *sub_14333a630(uint32_t a1, struct s_14333a630_1 *a2, uint32_t a3)
{
    uint64_t v1, v4, v5, v6;
    uint32_t v2;
    void *v3;

    if (a1 == 0) {
        a2 = NULL;
        return (void *)a2;
    }
    v1 = (uint64_t)a1 * 48 + (uint64_t)a2;
    do {
        v2 = a2->f0x14_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0x18_64;
            v4 = (uint64_t)v2 << 5;
            v5 = 0;
            do {
                if (*(uint32_u *)(v3 + v5) == a3) {
                    return (void *)a2;
                }
                v5 = v5 + 32;
            } while (v4 != v5);
        }
        v6 = sub_14333a6a0(a2, a3);
        if (v6 != 0) {
            a2 = (struct s_14333a630_1 *)v6;
            return (void *)a2;
        }
        a2 = (void *)a2 + 48;
    } while ((uint64_t)a2 != v1);
    a2 = NULL;
    return (void *)a2;
}

uint64_t sub_14333a6a0(struct s_14333a6a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = (uint64_t)v1 << 5;
        v4 = 0;
        do {
            if (*(uint32_u *)(v2 + v4) == a2) {
                return (uint64_t)a1;
            }
            v4 = v4 + 32;
        } while (v3 != v4);
    }
    v5 = a1->f0x24_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x28_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            a1 = (struct s_14333a6a0_0 *)sub_14333a6a0(*(uint64_u *)(v6 + v8), a2);
            if (a1 != NULL) {
                return (uint64_t)a1;
            }
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    a1 = NULL;
    return (uint64_t)a1;
}
