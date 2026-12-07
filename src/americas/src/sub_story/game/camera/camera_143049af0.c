#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143049af0.h"

void *sub_143049af0(void *a1)
{
    uint64_t v1;

    if (*(uint64_u *)(a1 + 8) == 0) {
        return NULL;
    }
    if (*(uint64_u *)(a1 + 16) == 0) {
        v1 = 0;
    } else if (*(uint64_u *)(a1 + 24) == 0) {
        v1 = 1;
    } else if (*(uint64_u *)(a1 + 32) == 0) {
        v1 = 2;
    } else if (*(uint64_u *)(a1 + 40) == 0) {
        v1 = 3;
    } else if (*(uint64_u *)(a1 + 48) == 0) {
        v1 = 4;
    } else if (*(uint64_u *)(a1 + 56) == 0) {
        v1 = 5;
    } else if (*(uint64_u *)(a1 + 64) == 0) {
        v1 = 6;
    } else if (*(uint64_u *)(a1 + 72) == 0) {
        v1 = 7;
    } else if (*(uint64_u *)(a1 + 80) == 0) {
        v1 = 8;
    } else if (*(uint64_u *)(a1 + 88) == 0) {
        v1 = 9;
    } else if (*(uint64_u *)(a1 + 96) == 0) {
        v1 = 10;
    } else if (*(uint64_u *)(a1 + 104) == 0) {
        v1 = 11;
    } else if (*(uint64_u *)(a1 + 112) == 0) {
        v1 = 12;
    } else if (*(uint64_u *)(a1 + 120) == 0) {
        v1 = 13;
    } else {
        if (*(uint64_u *)(a1 + 128) != 0) {
            return NULL;
        }
        v1 = 14;
    }
    return *(ptr_u *)(a1 + (v1 << 3) + 8);
}
