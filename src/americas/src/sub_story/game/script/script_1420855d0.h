#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420855d0_1 s_140001440_32
#define s_1420855d0_32 s_140001550_32
#define s_1420855d0_33 s_140003a10_33
#define s_1420855d0_34 s_140001140_32
#define s_1420855d0_36 s_14003d350_40
#define s_1420855d0_37 s_14026c2d0_33
#define s_1420855d0_38 s_140001140_32
#define s_1420855d0_39 s_140001440_32
#define s_1420855d0_40 s_140003a10_33

struct s_1420855d0_0 {
    uint8_t _pad_0x0[1232];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[12];
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[1472];
    uint32_t f0xaa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420855d0_0) == 2732, "");
struct s_1420855d0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420855d0_35) == 16, "");

struct s_1420855d0_0;
struct s_140001440_32;

int32_t sub_1420855d0(struct s_1420855d0_0 *a1, struct s_1420855d0_1 *a2);

#ifdef __cplusplus
}
#endif
