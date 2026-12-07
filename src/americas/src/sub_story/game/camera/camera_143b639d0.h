#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b639e0_0 s_140054850_0
#define s_143b64050_32 s_1416ae6c0_32

struct s_143b64050_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[32];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[16];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b64050_0) == 280, "");

struct class_14659e650;
struct s_14100ac80_0;
struct s_140054850_0;
struct s_143b64050_0;

extern uint64_t g_146c0cfa0;

void sub_143b639d0(uint64_t a1, struct s_143b639e0_0 *a2);
void sub_143b639e0(struct s_143b639e0_0 *a1);
void sub_143b64050(struct s_143b64050_0 *a1);
struct class_14659e650 *sub_143b64270(void);
struct s_14100ac80_0 *sub_143b64280(void);
void sub_143b642b0(uint64_t a1, struct s_143b64050_0 *a2);

#ifdef __cplusplus
}
#endif
