#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f49c80_32 s_1401338a0_32
#define s_140f49cf0_1 s_1400095e0_32
#define s_140f49db0_2 s_140f49cf0_32
#define s_140f49cf0_33 s_140001440_34
#define s_140f49db0_0 s_1401d36d0_35

struct s_140f49cf0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[88];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[6];
    uint8_t f0x7a_8;
    uint8_t f0x7b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f49cf0_32) == 124, "");

struct s_1400095e0_32;
struct s_1401d36d0_35;
struct s_140f49cf0_32;

void sub_140f49c80(void);
void sub_140f49cf0(uint32_t a1, struct s_140f49cf0_1 *a2);
void sub_140f49db0(struct s_140f49db0_0 *a1, uint32_t a2, struct s_140f49db0_2 *a3);

#ifdef __cplusplus
}
#endif
