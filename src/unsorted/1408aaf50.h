#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408aaf50_1 s_140425580_1
#define s_1408aaf50_32 s_140001550_32
#define s_1408aaf50_33 s_140003a10_33
#define s_1408aaf50_34 s_140003fc0_33
#define s_1408aaf50_35 s_140003a10_33

struct s_1408aaf50_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408aaf50_0) == 21, "");

struct s_1408aaf50_0;
struct s_140425580_1;

struct s_1408aaf50_0 *sub_1408aaf50(struct s_1408aaf50_0 *a1, struct s_1408aaf50_1 *a2);

#ifdef __cplusplus
}
#endif
