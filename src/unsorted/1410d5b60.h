#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410d5b60_0 s_1400016d0_33
#define s_1410d5b60_34 s_140057af0_32
#define s_1410d5b60_35 s_14003afa0_32

struct s_1410d5b60_33 {
    uint8_t _pad_0x0[1008];
    uint32_t f0x3f0_32;
    uint8_t _pad_0x3f4[4];
    uint64_t f0x3f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d5b60_33) == 1024, "");
#define s_1410d5b60_32 class_1463e5de0

struct s_1400016d0_33;

void sub_1410d5b60(struct s_1410d5b60_0 *a1);

#ifdef __cplusplus
}
#endif
