#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fabc50_32 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fabc50_32) == 4304, "");
struct s_141fabc50_33 {
    uint8_t _pad_0x0[4032];
    uint32_t f0xfc0_32;
    uint8_t _pad_0xfc4[76];
    uint8_t f0x1010_8;
    uint8_t _pad_0x1011[687];
    uint32_t f0x12c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fabc50_33) == 4804, "");

int32_t sub_141fabc50(void *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
