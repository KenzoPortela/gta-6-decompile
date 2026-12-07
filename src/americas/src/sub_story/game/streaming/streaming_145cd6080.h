#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cd6080_35 s_140004430_0
#define s_145cd6080_37 s_140032520_39
#define s_145cd6080_40 s_140032520_39
#define s_145cd6080_42 s_140032520_39
#define s_145cd6080_45 s_140032520_39
#define s_145cd6080_32 s_140001550_32
#define s_145cd6080_33 s_140003a10_33
#define s_145cd6080_34 s_1400313f0_36
#define s_145cd6080_36 s_14005a470_37
#define s_145cd6080_38 s_140118cb0_43
#define s_145cd6080_39 s_1401218b0_32
#define s_145cd6080_41 s_14005a470_37
#define s_145cd6080_43 s_140118cb0_43
#define s_145cd6080_44 s_1401218b0_32

struct s_145cd6080_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cd6080_0) == 152, "");

struct s_145cd6080_0;

void sub_145cd6080(struct s_145cd6080_0 *a1);

#ifdef __cplusplus
}
#endif
