#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141af2d50_0 s_140088aa0_34
#define s_141af2e00_0 s_1400f9c40_32
#define s_141af2e00_1 s_1401cbc20_1

struct s_141af2c10_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[6];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af2c10_16) == 32, "");
struct s_141af2d50_1 {
    uint8_t _pad_0x0[2040];
    uint32_t f0x7f8_32;
    uint8_t _pad_0x7fc[4];
    uint64_t f0x800_64;
    uint64_t f0x808_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af2d50_1) == 2064, "");

struct class_1461d80a0;
struct s_141af2c10_16;
struct s_140088aa0_34;
struct s_141af2d50_1;
struct s_1400f9c40_32;
struct s_1401cbc20_1;

void sub_141af2d50(struct s_141af2d50_0 *a1, struct s_141af2d50_1 *a2);
void sub_141af2e00(struct s_141af2e00_0 *a1, struct s_141af2e00_1 *a2);

#ifdef __cplusplus
}
#endif
