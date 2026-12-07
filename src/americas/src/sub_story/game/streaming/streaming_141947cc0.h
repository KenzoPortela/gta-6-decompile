#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141947d00_32 s_1400189b0_35
#define s_141947d90_33 s_1400189b0_35

struct s_141947d00_16 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141947d00_16) == 32, "");
struct s_141947d90_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141947d90_32) == 32, "");
#define s_141947d00_0 class_1466dd400
#define s_141947d90_0 class_1466dd400

struct class_1466dd400;
struct s_141947d00_16;

struct s_141947d00_16 *sub_141947d00(struct class_1466dd400 *a1);
void sub_141947d90(struct class_1466dd400 *a1, uint8_t a2, uint8_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
