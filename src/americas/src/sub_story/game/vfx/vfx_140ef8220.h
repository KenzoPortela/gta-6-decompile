#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ef8220_32 s_1400ebd90_0
#define s_140ef8220_33 s_1400ebd90_33
#define s_140ef8220_0 s_1402a5e10_33
#define s_140ef8220_34 s_140040480_32

struct s_140ef8220_1 {
    uint8_t _pad_0x0[1744];
    uint64_t f0x6d0_64;
    uint8_t _pad_0x6d8[8];
    uint64_t f0x6e0_64;
    uint8_t _pad_0x6e8[92];
    uint32_t f0x744_32;
    uint64_t f0x748_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8220_1) == 1872, "");

struct s_1402a5e10_33;
struct s_140ef8220_1;

void sub_140ef8220(struct s_140ef8220_0 *a1, struct s_140ef8220_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint8_t a11, uint8_t a12, uint32_t a13, uint32_t a14, uint64_t a15, uint64_t a16, uint64_t a17, uint64_t a18);

#ifdef __cplusplus
}
#endif
