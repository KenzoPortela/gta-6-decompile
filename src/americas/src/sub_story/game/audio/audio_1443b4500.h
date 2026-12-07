#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443b4500_32 s_140004ce0_1

struct s_1443b4500_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b4500_0) == 16, "");

struct s_1443b4500_0;

int8_t sub_1443b4500(struct s_1443b4500_0 *a1, uint16_t a2, void *a3);

#ifdef __cplusplus
}
#endif
