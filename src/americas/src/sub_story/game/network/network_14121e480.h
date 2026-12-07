#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14121e6a0_32 s_140671f60_36
#define s_14121e6a0_33 s_140671f60_40
#define s_14121e4b0_32 s_140001550_32
#define s_14121e4b0_33 s_1410351c0_33
#define s_14121e4b0_36 s_14005bce0_43
#define s_14121e4b0_37 s_140064f50_34
#define s_14121e6a0_1 s_14121e4b0_38
#define s_1412d1d40_0 s_140007210_32

struct s_14121e480_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121e480_0) == 16, "");
struct s_14121e480_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121e480_32) == 20, "");
struct s_14121e4b0_34 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121e4b0_34) == 336, "");
struct s_14121e4b0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121e4b0_35) == 20, "");
struct s_14121e4b0_38 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121e4b0_38) == 114, "");
struct s_14121e4b0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121e4b0_39) == 16, "");
struct s_14121e4b0_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121e4b0_40) == 16, "");

struct s_14121e480_0;
struct s_14121e4b0_38;
struct s_140007210_32;

uint64_t sub_14121e480(struct s_14121e480_0 *a1);
uint64_t sub_14121e4b0(uint64_t a1, uint32_t a2, uint32_t a3);
uint64_t sub_14121e6a0(struct s_1412d1d40_0 *a1, struct s_14121e6a0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
