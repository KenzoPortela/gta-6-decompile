#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404c9140_33 s_140188120_0
#define s_1404c9140_0 s_1404c9010_0

struct s_1404c9140_32 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[135];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[369];
    uint8_t f0x211_8;
    uint8_t _pad_0x212[38];
    uint32_t f0x238_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c9140_32) == 572, "");

struct class_146703e10;

int8_t sub_1404c9140(struct class_146703e10 *a1);

#ifdef __cplusplus
}
#endif
