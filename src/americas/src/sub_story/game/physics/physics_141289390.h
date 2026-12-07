#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141289390_1 s_1400016d0_33
#define s_141289390_33 s_1400016d0_33
#define s_141289390_35 s_1400016d0_33
#define s_141289a60_1 s_1400016d0_33
#define s_141289390_32 s_140001440_34
#define s_141289390_34 s_140001440_34
#define s_141289390_36 s_140082570_33
#define s_141289390_38 s_1400189b0_35
#define s_141289390_39 s_140539a40_16
#define s_1412898e0_32 s_140005d90_32
#define s_1412898e0_33 s_140132610_33
#define s_141289920_32 s_140005d90_32
#define s_141289920_33 s_140132610_33
#define s_141289960_32 s_140005d90_32
#define s_141289960_33 s_140132610_33
#define s_1412899a0_32 s_140005d90_32
#define s_1412899a0_33 s_140132610_33
#define s_1412899e0_32 s_140005d90_32
#define s_1412899e0_33 s_140132610_33
#define s_141289a20_32 s_140005d90_32

struct s_141289390_37 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1444];
    uint64_t f0x678_64;
    uint8_t _pad_0x680[32];
    uint32_t f0x6a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141289390_37) == 1700, "");
struct s_141289a60_32 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint16_t f0xc8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141289a60_32) == 202, "");
#define s_141289a60_0 class_14621d5c0

struct class_14621d5c0;
struct s_1400016d0_33;
struct s_1400016d0_33;

int8_t sub_141289890(uint32_t a1);
int8_t sub_1412898e0(uint32_t a1);
int8_t sub_141289920(uint32_t a1);
int8_t sub_141289960(uint32_t a1);
int8_t sub_1412899a0(uint32_t a1);
int8_t sub_1412899e0(uint32_t a1);
int32_t sub_141289a20(uint32_t a1, uint32_t a2);
int8_t sub_141289a60(struct class_14621d5c0 *a1, struct s_141289a60_1 *a2);

#ifdef __cplusplus
}
#endif
