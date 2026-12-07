#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413ff180_33 s_1413fe390_34
#define s_1413ff180_34 s_1413fe390_36
#define s_1413ff180_35 s_1413fe390_37
#define s_1413ff180_0 s_140007210_32
#define s_1413ff180_36 s_140064f50_34
#define s_1413ff180_37 s_140001830_35
#define s_140aeb590_16 s_1406b19e0_16

struct s_1413ff180_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[21];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ff180_32) == 110, "");
struct s_1413ff180_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ff180_38) == 16, "");

struct s_1406b19e0_16;
struct s_140007210_32;

struct s_140aeb590_16 *sub_1413ff180(struct s_1413ff180_0 *a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
