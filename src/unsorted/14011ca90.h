#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421f8960_0 s_1421f84c0_34
#define s_1421f84c0_34 s_140003fc0_0

struct s_14011ca90_0 {
    uint8_t _pad_0x0[2576];
    uint32_t f0xa10_32;
    uint32_t f0xa14_32;
    uint8_t _pad_0xa18[708];
    uint32_t f0xcdc_32;
    uint64_t f0xce0_64;
    uint8_t _pad_0xce8[8];
    uint64_t f0xcf0_64;
    uint8_t _pad_0xcf8[4];
    uint32_t f0xcfc_32;
    uint64_t f0xd00_64;
    uint64_t f0xd08_64;
    uint64_t f0xd10_64;
    uint64_t f0xd18_64;
    uint8_t _pad_0xd20[8];
    uint64_t f0xd28_64;
    uint8_t _pad_0xd30[8];
    uint32_t f0xd38_32;
    uint32_t f0xd3c_32;
    uint32_t f0xd40_32;
    uint8_t _pad_0xd44[5];
    uint8_t f0xd49_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011ca90_0) == 3402, "");

struct s_14011ca90_0;
struct s_140003fc0_0;

extern uint8_t g_14999e470[];
extern uint8_t g_14999e474[];
extern uint8_t g_14999e478[];

void sub_14011ca90(struct s_14011ca90_0 *a1, uint8_t a2, struct s_1421f8960_0 *a3);

#ifdef __cplusplus
}
#endif
