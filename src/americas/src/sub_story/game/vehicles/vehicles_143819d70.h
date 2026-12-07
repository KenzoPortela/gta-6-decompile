#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143819d70_0 s_14205d410_0
#define s_143819d70_32 s_140001550_32
#define s_143819d70_33 s_140003a10_33
#define s_143819d70_34 s_140003a10_33
#define s_143819d70_36 s_141e0fd40_36
#define s_143819d70_37 s_140003a10_33
#define s_143819d70_38 s_140003a10_33
#define s_143819d70_39 s_140003a10_33
#define s_143819d70_40 s_1404e20c0_32
#define s_14205d410_0 s_14007c4d0_32

struct s_143819d70_35 {
    uint8_t _pad_0x0[5208];
    uint32_t f0x1458_32;
    uint8_t _pad_0x145c[20];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143819d70_35) == 5240, "");

struct s_14007c4d0_32;

uint64_t sub_143819d70(struct s_143819d70_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
