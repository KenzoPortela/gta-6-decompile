#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140217de0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[145];
    uint16_t f0xc2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140217de0_0) == 196, "");

struct s_140217de0_0;

int8_t sub_140217dd0(struct s_140217de0_0 *a1);
int8_t sub_140217de0(struct s_140217de0_0 *a1);

#ifdef __cplusplus
}
#endif
