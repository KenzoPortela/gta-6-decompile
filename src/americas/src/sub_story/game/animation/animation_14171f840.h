#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14171f840_0 s_1406bbfe0_0
#define s_14171f840_33 s_1405dd470_0
#define s_14171f910_0 s_1402018a0_1

struct s_14171f840_32 {
    uint8_t _pad_0x0[3000];
    uint64_t f0xbb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171f840_32) == 3008, "");

struct s_1406bbfe0_0;
struct s_1402018a0_1;

void sub_14171f840(struct s_14171f840_0 *a1);
void sub_14171f900(void *a1);
int8_t sub_14171f910(struct s_14171f910_0 *a1);

#ifdef __cplusplus
}
#endif
