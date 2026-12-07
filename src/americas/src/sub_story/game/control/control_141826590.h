#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141826590_32 s_1400016d0_33
#define s_141826590_33 s_1400b3230_40
#define s_141826590_35 s_14014da20_63
#define s_141826590_37 s_14006d0b0_0
#define s_141826590_39 s_140b794e0_54
#define s_141826590_40 s_1401b0df0_42
#define s_141826590_41 s_1400ce820_33
#define s_141826590_43 s_140769570_32
#define s_141826590_46 s_1409d8470_35

struct s_141826590_34 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141826590_34) == 4224, "");
struct s_141826590_36 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141826590_36) == 4232, "");
struct s_141826590_38 {
    uint8_t _pad_0x0[792];
    uint8_t f0x318_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141826590_38) == 793, "");
struct s_141826590_42 {
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[28];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[48];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141826590_42) == 260, "");
struct s_141826590_44 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141826590_44) == 4296, "");
struct s_141826590_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141826590_45) == 24, "");

int32_t sub_141826590(uint64_t a1);
int8_t sub_1418268a0(void);

#ifdef __cplusplus
}
#endif
