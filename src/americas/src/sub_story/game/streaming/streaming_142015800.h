#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142015800_32 s_140001550_32
#define s_142015800_33 s_140004330_32
#define s_142015800_34 s_140003a10_33
#define s_142015800_35 s_1407d3200_35

struct s_142015800_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142015800_0) == 16, "");

struct s_1407d3280_2;
struct s_142015800_0;

void *sub_142015800(struct s_142015800_0 *a1, struct s_1407d3280_2 *a2);

#ifdef __cplusplus
}
#endif
