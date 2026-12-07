#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141745bf0_32 s_14001cf20_0

struct s_141745bf0_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141745bf0_0) == 72, "");

struct s_141745bf0_0;

int8_t sub_141745bf0(struct s_141745bf0_0 *a1);

#ifdef __cplusplus
}
#endif
