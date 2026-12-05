#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a5c1a0_0 s_140001440_32
#define s_140a5c1d0_34 s_140231120_104
#define s_140a5c2c0_0 s_140456e90_0

struct s_140a5c1d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[180];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[456];
    uint16_t f0x298_16;
    uint8_t _pad_0x29a[22];
    uint32_t f0x2b0_32;
    uint8_t _pad_0x2b4[4];
    uint16_t f0x2b8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5c1d0_0) == 698, "");
struct s_140a5c1d0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5c1d0_32) == 72, "");
struct s_140a5c1d0_33 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5c1d0_33) == 256, "");

struct s_140001440_32;
struct s_140a5c1d0_0;
struct s_140456e90_0;

int32_t sub_140a5c1a0(struct s_140a5c1a0_0 *a1);
int8_t sub_140a5c1d0(struct s_140a5c1d0_0 *a1);
int8_t sub_140a5c290(struct s_140a5c2c0_0 *a1, uint16_t a2);
int8_t sub_140a5c2a0(struct s_140a5c2c0_0 *a1, uint16_t a2);
int8_t sub_140a5c2c0(struct s_140a5c2c0_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
