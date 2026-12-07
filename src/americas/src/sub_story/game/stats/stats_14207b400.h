#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14207b400_33 s_14075e5f0_1
#define s_14207b400_1 s_140003fc0_0
#define s_14207b400_32 s_140005030_32
#define s_14207b400_34 s_1409b5060_36
#define s_14207b400_35 s_1401506a0_32

struct s_14207b400_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t f0x62_8;
    uint8_t _pad_0x63[5];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14207b400_0) == 112, "");

struct s_14207b400_0;
struct s_140003fc0_0;

void sub_14207b400(struct s_14207b400_0 *a1, struct s_14207b400_1 *a2);

#ifdef __cplusplus
}
#endif
