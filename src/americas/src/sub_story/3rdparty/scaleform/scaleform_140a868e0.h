#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a86920_0 s_140a868e0_0
#define s_140a869b0_0 s_140a868e0_0
#define s_140a869b0_2 s_140a868e0_2

struct s_140a868e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[56];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[64];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a868e0_0) == 208, "");
struct s_140a868e0_2 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a868e0_2) == 72, "");
struct s_140a86920_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[16];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[24];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[16];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[16];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[16];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[16];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[16];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a86920_32) == 336, "");
#define s_140a86920_1 class_14663ea80

struct s_140a868e0_0;
struct s_140a868e0_2;
struct s_140a868e0_0;
#define s_140a86920_1 class_14663ea80
struct class_14663ea80;
struct s_140a868e0_0;
struct s_140a868e0_2;

struct s_140a868e0_0 *sub_140a868e0(struct s_140a868e0_0 *a1, struct s_140a86920_1 *a2, struct s_140a868e0_2 *a3, uint64_t a4);
struct s_140a86920_0 *sub_140a86920(struct s_140a86920_0 *a1, struct s_140a86920_1 *a2, struct s_140a869b0_2 *a3, uint32_t a4);
void *sub_140a869a0(void *a1, uint64_t a2);
struct s_140a869b0_0 *sub_140a869b0(struct s_140a869b0_0 *a1, uint64_t a2, struct s_140a869b0_2 *a3);

#ifdef __cplusplus
}
#endif
