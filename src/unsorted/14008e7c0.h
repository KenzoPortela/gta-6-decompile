#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14008e7c0_33 s_14008e7c0_32

struct s_14008e7c0_0 {
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008e7c0_0) == 184, "");
struct s_14008e7c0_32 {
    uint8_t _pad_0x0[308];
    uint8_t f0x134_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008e7c0_32) == 309, "");

struct s_14008e7c0_0;

int8_t sub_14008e7c0(struct s_14008e7c0_0 *a1);

#ifdef __cplusplus
}
#endif
