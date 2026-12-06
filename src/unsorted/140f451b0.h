#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f451b0_0 s_140151590_0

struct s_140f45310_0 {
    uint8_t _pad_0x0[376];
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint64_t f0x180_64;
    uint8_t _pad_0x188[72];
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
    uint64_t f0x1d8_64;
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint64_t f0x1e8_64;
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint64_t f0x1f8_64;
    uint8_t _pad_0x200[40];
    uint64_t f0x228_64;
    uint8_t _pad_0x230[8];
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f45310_0) == 576, "");
#define s_140f451b0_32 class_146628a10

struct s_140151590_0;
struct s_140f45310_0;

uint64_t sub_140f451b0(struct s_140f451b0_0 *a1, uint32_t a2, struct s_140f45310_0 *a3);
void sub_140f45310(struct s_140f45310_0 *a1);
void sub_140f45450(void *a1);

#ifdef __cplusplus
}
#endif
