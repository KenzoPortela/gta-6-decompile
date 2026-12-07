#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14169cd40_32 s_140001550_32
#define s_14169cd40_33 s_140003a10_33
#define s_14169cd40_35 s_140001550_33
#define s_14169cd40_36 s_140003a10_33
#define s_14169cd40_37 s_140003a10_33
#define s_14169cd40_38 s_140003a10_33
#define s_14169cd40_39 s_140003a10_33
#define s_14169cee0_0 s_140aede00_0
#define s_14169cee0_32 s_140001550_32
#define s_14169cee0_33 s_140aede00_33
#define s_14169cee0_35 s_140307320_34
#define s_14169cee0_36 s_140aede00_36
#define s_14169cee0_37 s_1401004e0_37

struct s_14169cd40_34 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169cd40_34) == 4544, "");
struct s_14169cee0_34 {
    uint8_t _pad_0x0[78088];
    uint64_t f0x13108_64;
    uint16_t f0x13110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169cee0_34) == 78098, "");

struct s_140aede00_0;

int32_t sub_14169cd40(uint32_t a1);
int32_t sub_14169cee0(struct s_14169cee0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
