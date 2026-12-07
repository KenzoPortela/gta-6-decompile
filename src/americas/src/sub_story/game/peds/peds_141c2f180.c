#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c2f180.h"

void sub_141c2f180(void *a1, uint32_t a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15;

    if (*(uint8_t *)a1 == 2) {
        *(uint8_t *)a1 = (uint8_t)a2 & 3;
    }
    v1 = a1 + 2;
    if (*(uint8_t *)v1 == 2) {
        *(uint8_t *)v1 = ((uint8_t)a2 >> 2) & 3;
    }
    v2 = a1 + 3;
    if (*(uint8_t *)v2 == 2) {
        *(uint8_t *)v2 = ((uint8_t)a2 >> 4) & 3;
    }
    v3 = a1 + 5;
    if (*(uint8_t *)v3 == 2) {
        *(uint8_t *)v3 = (uint8_t)a2 >> 6;
    }
    v4 = a1 + 6;
    if (*(uint8_t *)v4 == 2) {
        *(uint8_t *)v4 = (uint8_t)(a2 >> 8) & 3;
    }
    v5 = a1 + 7;
    if (*(uint8_t *)v5 == 2) {
        *(uint8_t *)v5 = (uint8_t)(a2 >> 10) & 3;
    }
    v6 = a1 + 8;
    if (*(uint8_t *)v6 == 2) {
        *(uint8_t *)v6 = (uint8_t)(a2 >> 20) & 3;
    }
    v7 = a1 + 9;
    if (*(uint8_t *)v7 == 2) {
        *(uint8_t *)v7 = (uint8_t)(a2 >> 12) & 3;
    }
    v8 = a1 + 10;
    if (*(uint8_t *)v8 == 2) {
        *(uint8_t *)v8 = (uint8_t)(a2 >> 14) & 3;
    }
    v9 = a1 + 11;
    if (*(uint8_t *)v9 == 2) {
        *(uint8_t *)v9 = (uint8_t)(a2 >> 16) & 3;
    }
    v10 = a1 + 12;
    if (*(uint8_t *)v10 == 2) {
        *(uint8_t *)v10 = (uint8_t)(a2 >> 22) & 3;
    }
    v11 = a1 + 13;
    if (*(uint8_t *)v11 == 2) {
        *(uint8_t *)v11 = (uint8_t)(a2 >> 24) & 3;
    }
    v12 = a1 + 14;
    if (*(uint8_t *)v12 == 2) {
        *(uint8_t *)v12 = (uint8_t)(a2 >> 26) & 3;
    }
    v13 = a1 + 16;
    if (__builtin_expect(!!(*(uint8_t *)v13 == 2), 0)) {
        *(uint8_t *)v13 = a2 >> 30;
    }
    v14 = a1 + 18;
    if (*(uint8_t *)v14 == 2) {
        *(uint8_t *)v14 = (uint8_t)(a2 >> 18) & 3;
    }
    v15 = a1 + 17;
    if (*(uint8_t *)v15 == 2) {
        *(uint8_t *)v15 = (uint8_t)(a2 >> 28) & 3;
    }
    return;
}
