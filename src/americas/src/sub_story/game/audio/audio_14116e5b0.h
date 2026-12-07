#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14116e5b0_32 s_140001550_32
#define s_14116e5b0_33 s_140003a10_33
#define s_14116e5b0_34 s_140003fc0_33
#define s_14116e5b0_35 s_140003a10_33
#define s_14116e5b0_36 s_140003a10_33
#define s_14116e5b0_37 s_140003a10_33
#define s_14116e5b0_38 s_140003a10_33
#define s_14116e5b0_39 s_140003a10_33
#define s_14116e5b0_40 s_140003a10_33

struct s_14116e5b0_0 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[3];
    uint64_t f0x4c_64;
    uint64_t f0x54_64;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116e5b0_0) == 112, "");

struct s_14116e5b0_0;

struct s_14116e5b0_0 *sub_14116e5b0(struct s_14116e5b0_0 *a1);

#ifdef __cplusplus
}
#endif
