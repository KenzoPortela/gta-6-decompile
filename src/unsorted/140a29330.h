#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a29370_0 s_14022d310_0
#define s_140a29370_32 s_14022d310_32
#define s_140a293f0_33 s_14003d350_38
#define s_140a293f0_34 s_1401af900_33

struct s_140a293f0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[544];
    uint64_t f0x240_64;
    uint8_t _pad_0x248[8];
    uint32_t f0x250_32;
    uint8_t _pad_0x254[28];
    uint32_t f0x270_32;
    uint8_t _pad_0x274[118];
    uint8_t f0x2ea_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a293f0_32) == 747, "");

struct class_1463de920;
struct s_14022d310_0;

void sub_140a29370(struct s_140a29370_0 *a1, uint64_t a2);
uint64_t sub_140a293f0(uint64_t a1);

#ifdef __cplusplus
}
#endif
