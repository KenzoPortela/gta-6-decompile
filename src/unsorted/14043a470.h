#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14043a4d0_0 s_140323f60_2

struct s_14043a470_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[56];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[7718];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043a470_0) == 7864, "");

struct class_146187b70;
struct s_14043a470_0;
struct s_140323f60_2;

void sub_14043a470(struct s_14043a470_0 *a1, struct class_146187b70 *a2);
void sub_14043a4d0(struct s_14043a4d0_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
