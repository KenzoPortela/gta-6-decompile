#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14010a440_32 s_140001440_32
#define s_14010a440_33 s_1400095e0_32
#define s_14010a4d0_32 s_14003aff0_32

struct s_14010a440_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1284];
    uint32_t f0x514_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010a440_0) == 1304, "");

struct class_1463e2020;
struct s_14010a440_0;

void sub_14010a440(struct s_14010a440_0 *a1);
int32_t sub_14010a4d0(void *a1);
void *sub_14010a4f0(void *a1);
void *sub_14010a510(void *a1);

#ifdef __cplusplus
}
#endif
