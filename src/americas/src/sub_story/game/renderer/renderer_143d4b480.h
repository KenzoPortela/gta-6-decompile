#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d4b480_0 s_1400016d0_33
#define s_143d4b480_32 s_1401774e0_33
#define s_143d4b480_33 s_140003c30_33
#define s_143d4b480_35 s_140001440_32
#define s_143d4b480_36 s_1402713e0_1
#define s_143d4b480_37 s_1400560b0_39
#define s_143d4b480_38 s_1401af780_32
#define s_143d4b480_39 s_140001550_33

struct s_143d4b480_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[43];
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4b480_34) == 66, "");

struct s_1400016d0_33;

int32_t sub_143d4b480(struct s_143d4b480_0 *a1);

#ifdef __cplusplus
}
#endif
