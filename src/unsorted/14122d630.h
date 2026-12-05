#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14122d670_32 s_1401767c0_0
#define s_14122d670_33 s_140176800_0
#define s_14122d630_32 s_140007340_32
#define s_14122d670_34 s_140051bc0_1

struct s_14122d670_0 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122d670_0) == 264, "");

struct class_1461d96f0;
struct s_14122d670_0;

int32_t sub_14122d670(struct s_14122d670_0 *a1);

#ifdef __cplusplus
}
#endif
