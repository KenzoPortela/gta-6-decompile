#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140117a50_0 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140117a50_0) == 96, "");

struct s_140117a50_0;

uint64_t sub_140117a50(struct s_140117a50_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
