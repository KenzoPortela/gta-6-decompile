#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140225300_0 s_1400016d0_33

struct s_140225300_32 {
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[376];
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[4];
    uint64_t f0x2d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140225300_32) == 736, "");

struct s_1400016d0_33;

int32_t sub_140225300(struct s_140225300_0 *a1);

#ifdef __cplusplus
}
#endif
