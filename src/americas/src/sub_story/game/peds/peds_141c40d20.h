#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c40d20_0 s_140536230_0
#define s_141c40d20_32 s_140001550_33
#define s_141c40d20_33 s_140001550_33
#define s_141c40d20_34 s_140001550_33
#define s_141c40f80_2 s_140014c20_0
#define s_141c40f80_33 s_140001550_33
#define s_141c40f80_34 s_1400065c0_32
#define s_141c40f80_35 s_1400065c0_32

struct s_141c40d20_35 {
    uint8_t _pad_0x0[393604];
    uint32_t f0x60184_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c40d20_35) == 393608, "");
struct s_141c40d20_36 {
    uint8_t _pad_0x0[393600];
    uint32_t f0x60180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c40d20_36) == 393604, "");
struct s_141c40f80_0 {
    uint8_t _pad_0x0[393584];
    uint64_t f0x60170_64;
    uint16_t f0x60178_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c40f80_0) == 393594, "");
struct s_141c40f80_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[88];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c40f80_32) == 232, "");

struct s_140536230_0;
struct s_141c40f80_0;
struct s_140014c20_0;

void sub_141c40d20(struct s_141c40d20_0 *a1, void *a2, void *a3, void *a4);
uint64_t sub_141c40f80(struct s_141c40f80_0 *a1, uint32_t a2, struct s_141c40f80_2 *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
