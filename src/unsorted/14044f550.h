#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14044f550_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint8_t f0x50_8;
    uint8_t f0x51_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044f550_0) == 82, "");
struct s_14044f550_32 {
    uint8_t _pad_0x0[926];
    uint8_t f0x39e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044f550_32) == 927, "");
struct s_14044f5a0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[44];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044f5a0_0) == 72, "");

struct s_14044f550_0;
struct s_14044f5a0_0;

void sub_14044f550(struct s_14044f550_0 *a1, uint8_t a2);
void sub_14044f5a0(struct s_14044f5a0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
