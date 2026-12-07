#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bdb7b0_2 s_1400ef5e0_0
#define s_143bdb7b0_32 s_140001550_32
#define s_143bdb7b0_34 s_1406770d0_32
#define s_143bdb7b0_36 s_140003a10_33
#define s_143bdb7b0_37 s_1406770d0_32
#define s_143bdb7b0_39 s_140003a10_33

struct s_143bdb7b0_0 {
    uint8_t _pad_0x0[4612];
    uint32_t f0x1204_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bdb7b0_0) == 4616, "");
struct s_143bdb7b0_33 {
    uint8_t _pad_0x0[4616];
    uint64_t f0x1208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bdb7b0_33) == 4624, "");
struct s_143bdb7b0_35 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[73];
    uint8_t f0x56_8;
    uint8_t _pad_0x57[2];
    uint8_t f0x59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bdb7b0_35) == 90, "");
struct s_143bdb7b0_38 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[80];
    uint8_t f0x5d_8;
    uint8_t _pad_0x5e[2];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bdb7b0_38) == 97, "");

struct s_143bdb7b0_0;
struct s_1400ef5e0_0;

int8_t sub_143bdb7b0(struct s_143bdb7b0_0 *a1, uint64_t a2, struct s_143bdb7b0_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
