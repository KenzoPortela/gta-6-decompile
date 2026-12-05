#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140695cc0_0 s_140001440_32
#define s_140695d90_0 s_140180b80_0
#define s_140695dc0_1 s_140082520_32

struct s_140695cf0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[180];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[32];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140695cf0_0) == 248, "");
struct s_140695cf0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140695cf0_32) == 72, "");

struct s_140001440_32;
struct s_140695cf0_0;
struct s_140180b80_0;
struct s_140082520_32;

int32_t sub_140695cc0(struct s_140695cc0_0 *a1);
int8_t sub_140695cf0(struct s_140695cf0_0 *a1);
int8_t sub_140695d60(struct s_140695d90_0 *a1, uint16_t a2);
int8_t sub_140695d70(struct s_140695d90_0 *a1, uint16_t a2);
int8_t sub_140695d90(struct s_140695d90_0 *a1, uint16_t a2);
int8_t sub_140695dc0(int32_t a1, struct s_140695dc0_1 *a2);

#ifdef __cplusplus
}
#endif
