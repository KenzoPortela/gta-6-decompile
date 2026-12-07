#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142075e00_33 s_1401f1940_35
#define s_142075e00_34 s_1401f1940_35

struct s_142075e00_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[10];
    uint16_t f0x92_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142075e00_0) == 148, "");
#define s_142075e00_32 class_1462e68f0

struct s_142075e00_0;

int8_t sub_142075e00(struct s_142075e00_0 *a1);

#ifdef __cplusplus
}
#endif
