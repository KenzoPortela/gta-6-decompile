#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b6fb00_0 s_143b6fad0_0
#define s_143b6fb00_32 s_140006000_32
#define s_143b6fb00_33 s_140052c00_37

struct s_143b6f810_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b6f810_0) == 72, "");
struct s_143b6fad0_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b6fad0_0) == 32, "");

struct s_143b6f810_0;
struct s_143b6fad0_0;
struct s_143b6fad0_0;

void *sub_143b6f810(struct s_143b6f810_0 *a1);
int8_t sub_143b6fad0(struct s_143b6fad0_0 *a1);
uint64_t sub_143b6fb00(struct s_143b6fb00_0 *a1);

#ifdef __cplusplus
}
#endif
