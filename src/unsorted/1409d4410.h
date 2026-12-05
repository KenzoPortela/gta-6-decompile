#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409d4410_32 s_140001440_32
#define s_1409d4410_34 s_1400076c0_35
#define s_1409d4410_35 s_140001440_32
#define s_1409d4410_36 s_140001440_32
#define s_1409d4410_37 s_140001440_33
#define s_1409d4410_38 s_140001440_32
#define s_1409d4410_39 s_140001440_32
#define s_1409d4410_41 s_140003340_34

struct s_1409d4410_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d4410_33) == 136, "");
struct s_1409d4410_40 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d4410_40) == 64, "");

struct class_1465a9710;

int8_t sub_1409d4a90(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
