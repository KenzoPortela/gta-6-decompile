#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141033270_34 s_140076200_34
#define s_141033270_32 s_140001550_32
#define s_141033270_33 s_1400c00a0_33
#define s_141033270_37 s_1400fd5e0_32
#define s_141033270_38 s_1404502a0_32
#define s_141033270_40 s_140705c60_33
#define s_141033270_41 s_1404a5720_0
#define s_141033270_44 s_140003a10_33
#define s_141033270_45 s_140003a10_33

struct s_141033270_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[134864];
    uint64_t f0x20ed8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033270_0) == 134880, "");
struct s_141033270_35 {
    uint8_t _pad_0x0[20];
    uint16_t f0x14_16;
    uint8_t _pad_0x16[14];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033270_35) == 40, "");
struct s_141033270_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033270_36) == 16, "");
struct s_141033270_39 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033270_39) == 64, "");
struct s_141033270_42 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033270_42) == 64, "");
struct s_141033270_43 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[16];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033270_43) == 176, "");
struct s_141033270_46 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[20];
    uint16_t f0xb4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033270_46) == 182, "");

struct s_141033270_0;

void sub_141033250(void);
void sub_141033270(struct s_141033270_0 *a1);

#ifdef __cplusplus
}
#endif
