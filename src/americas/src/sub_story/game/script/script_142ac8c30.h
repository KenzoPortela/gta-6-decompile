#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142ac8c30_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ac8c30_1) == 56, "");
struct s_142ac8eb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ac8eb0_0) == 40, "");
struct s_142ac8f60_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ac8f60_0) == 44, "");

struct class_14659e650;
struct s_142ac8c30_1;
struct s_142ac8eb0_0;
struct s_142ac8f60_0;

extern uint64_t g_1469a1bb0;

void sub_142ac8c30(uint64_t a1, struct s_142ac8c30_1 *a2);
void sub_142ac8eb0(struct s_142ac8eb0_0 *a1);
struct class_14659e650 *sub_142ac8f00(void);
struct s_142ac8f60_0 *sub_142ac8f10(void);
void sub_142ac8f40(uint64_t a1, struct s_142ac8f60_0 *a2);
void sub_142ac8f50(uint64_t a1, struct s_142ac8eb0_0 *a2);
struct s_142ac8f60_0 *sub_142ac8f60(struct s_142ac8f60_0 *a1);

#ifdef __cplusplus
}
#endif
