#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c71ef0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
    uint8_t _pad_0x1f[1];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c71ef0_0) == 39, "");
struct s_140c71ef0_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[2];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c71ef0_1) == 61, "");

struct s_140c71ef0_0;
struct s_140c71ef0_1;

extern uint8_t g_148fc3220[];
extern uint64_t g_148fc3228;

void sub_140c71ef0(struct s_140c71ef0_0 *a1, struct s_140c71ef0_1 *a2, uint32_t a3);
int8_t sub_140c71f60(uint32_t a1);
int8_t sub_140c71ff0(uint32_t a1);
int8_t sub_140c72080(uint32_t a1);

#ifdef __cplusplus
}
#endif
