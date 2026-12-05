#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407e0ca0.h"

uint64_t sub_1407e0ca0(uint32_t a1, uint8_t a2, uint32_t a3)
{
    uint8_t v1;
    void *v2;
    uint32_t v3, v4, v5;

    v1 = ((uint8_t)a3 ^ 1) | a2;
    v2 = (void *)(((uint64_t)a3 & 0xffffffffffffff00) | v1);
    if (v1 == 0) {
        *(uint32_u *)&g_148568494 = *(uint32_u *)&g_148568494 + 1;
        if ((a1 >> 28) & 1) {
            v2 = (void *)&g_14856848c;
            *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
            return (uint64_t)v2;
        }
        if ((a1 >> 27) & 1) {
            return (uint64_t)v2;
        }
    } else {
        if (((a2 ^ 1) | (uint8_t)a3) != 0) {
            return (uint64_t)v2;
        }
        v3 = *(uint32_u *)&g_148568494 - 1;
        *(uint32_u *)&g_148568494 = v3;
        if (v3 < 0) {
            *(uint32_u *)&g_148568494 = *(uint32_u *)&g_148568494 + 1;
        }
        if ((a1 >> 28) & 1) {
            v4 = *(uint32_u *)&g_14856848c - 1;
            *(uint32_u *)&g_14856848c = v4;
            if (v4 > -1) {
                return (uint32_t)v4;
            }
            v2 = (void *)&g_14856848c;
            *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
            return (uint64_t)v2;
        }
        if ((a1 >> 27) & 1) {
            return (uint32_t)v3;
        }
        v5 = *(uint32_u *)&g_148568490 - 1;
        *(uint32_u *)&g_148568490 = v5;
        if (v5 > -1) {
            return (uint32_t)v5;
        }
    }
    v2 = (void *)&g_148568490;
    *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    return (uint64_t)v2;
}
