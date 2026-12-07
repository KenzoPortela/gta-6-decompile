#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bd0560_0 s_145bd04d0_0
#define s_145bd0630_2 s_1400548c0_2
#define s_145bd0630_3 s_1400548c0_2

struct s_145bd04d0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bd04d0_0) == 16, "");
struct s_145bd0630_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[84];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[80];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bd0630_0) == 216, "");

struct s_145bd04d0_0;
struct s_145bd04d0_0;
struct s_145bd0630_0;
struct s_1400548c0_2;
struct s_1400548c0_2;

uint64_t sub_145bd02c0(uint32_t a1, float a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6);
void sub_145bd0460(void *a1, void *a2, void *a3);
void sub_145bd04d0(struct s_145bd04d0_0 *a1, void *a2, void *a3, void *a4);
void sub_145bd0560(struct s_145bd0560_0 *a1, uint32_t a2);
struct s_145bd0630_0 *sub_145bd0630(struct s_145bd0630_0 *a1, void *a2, struct s_145bd0630_2 *a3, struct s_145bd0630_3 *a4);

#ifdef __cplusplus
}
#endif
