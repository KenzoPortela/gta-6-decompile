#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c132c0_34 s_14041fc70_0
#define s_141c132c0_35 s_14041fc70_0
#define s_141c137a0_32 s_14041fc70_0
#define s_141c137a0_34 s_14041fc70_0
#define s_141c13790_32 s_1400720b0_37
#define s_141c137a0_0 s_140123730_33
#define s_141c137a0_33 s_14003aff0_32

struct s_141c132a0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c132a0_2) == 24, "");
struct s_141c132c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c132c0_0) == 144, "");
struct s_141c132c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[98];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[162];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c132c0_32) == 280, "");
struct s_141c132c0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c132c0_33) == 40, "");
struct s_141c13790_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c13790_0) == 24, "");

struct s_141c132a0_2;
struct s_141c132c0_0;
struct s_141c13790_0;
struct s_140123730_33;

void sub_141c132a0(uint64_t a1, uint64_t a2, struct s_141c132a0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6);
void sub_141c132c0(struct s_141c132c0_0 *a1, uint64_t a2, void *a3);
void *sub_141c13790(struct s_141c13790_0 *a1);
void sub_141c137a0(struct s_141c137a0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5);
void sub_141c13c80(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
