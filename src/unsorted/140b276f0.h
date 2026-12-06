#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140b27700_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12808];
    uint32_t f0x3210_32;
    uint8_t _pad_0x3214[4];
    uint64_t f0x3218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b27700_0) == 12832, "");

struct s_140b27700_0;

int32_t sub_140b276f0(void);
int32_t sub_140b27700(struct s_140b27700_0 *a1);

#ifdef __cplusplus
}
#endif
