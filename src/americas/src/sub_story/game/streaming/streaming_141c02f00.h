#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c03350_0 s_1406b19e0_16
#define s_141c02f00_32 s_140001550_32
#define s_141c02f00_33 s_140003a10_33
#define s_141c02f00_35 s_140001550_33
#define s_141c02f00_36 s_140003a10_33
#define s_141c02f00_37 s_140003a10_33
#define s_141c02f00_38 s_140aede00_36
#define s_141c02f00_39 s_140005030_32
#define s_141c02f00_40 s_140003a10_33
#define s_141c02f00_41 s_140003a10_33
#define s_141c02f00_42 s_140003a10_33
#define s_141c03370_0 s_140c272f0_34
#define s_141c034a0_1 s_140007210_32
#define s_141c034a0_33 s_140007b80_0
#define s_141c034a0_34 s_141c034a0_32
#define s_141c034a0_35 s_140007b80_0

struct s_141c02f00_34 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c02f00_34) == 4544, "");
struct s_141c034a0_0 {
    uint8_t _pad_0x0[77936];
    uint32_t f0x13070_32;
    uint8_t _pad_0x13074[4];
    uint64_t f0x13078_64;
    uint8_t _pad_0x13080[16];
    uint32_t f0x13090_32;
    uint8_t _pad_0x13094[4];
    uint64_t f0x13098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c034a0_0) == 77984, "");
struct s_141c034a0_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c034a0_32) == 76, "");

struct s_1406b19e0_16;
struct s_140c272f0_34;
struct s_141c034a0_0;
struct s_140007210_32;

uint64_t sub_141c02f00(uint32_t a1, uint64_t a2);
uint64_t sub_141c03350(struct s_141c03350_0 *a1, void *a2);
void *sub_141c03370(struct s_141c03370_0 *a1, uint64_t a2, uint8_t a3);
void sub_141c034a0(struct s_141c034a0_0 *a1, struct s_141c034a0_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
