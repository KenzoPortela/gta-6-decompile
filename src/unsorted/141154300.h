#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141154300_2 s_140007f90_1
#define s_141154300_3 s_14058ccd0_34
#define s_1424afed0_0 s_1400016d0_33

struct s_1411543f0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411543f0_1) == 28, "");

struct s_140007f90_1;
struct s_14058ccd0_34;
struct s_1411543f0_1;
struct s_1400016d0_33;

float sub_141154300(uint64_t a1, struct s_1424afed0_0 *a2, struct s_141154300_2 *a3, struct s_141154300_3 *a4, uint64_t a5);
int32_t sub_141154380(struct s_1424afed0_0 *a1, uint32_t a2);
uint64_t sub_1411543f0(uint64_t a1, struct s_1411543f0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
