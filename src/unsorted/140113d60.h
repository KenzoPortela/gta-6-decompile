#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140113d60_32 s_140067900_33

struct s_140113d60_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140113d60_0) == 32, "");

struct s_140113d60_0;

int8_t sub_140113d60(struct s_140113d60_0 *a1, uint64_t a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
