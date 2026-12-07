#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426e9550_0 s_140001440_32
#define s_1426e9550_1 s_14001b8c0_0
#define s_1426e9550_33 s_1400d0d50_35
#define s_1426e9550_34 s_1403e7e90_32

struct s_1426e9550_32 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426e9550_32) == 2352, "");

struct s_140001440_32;
struct s_14001b8c0_0;

int8_t sub_1426e9550(struct s_1426e9550_0 *a1, struct s_1426e9550_1 *a2, float a3, void *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
