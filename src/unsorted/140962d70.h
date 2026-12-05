#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140962d70_32 s_140261fe0_0

struct s_140962d70_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[204];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint8_t f0xe4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140962d70_0) == 229, "");

struct s_140962d70_0;

int8_t sub_140962d70(struct s_140962d70_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
