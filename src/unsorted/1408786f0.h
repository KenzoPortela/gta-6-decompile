#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408786f0_32 s_140014250_35
#define s_1408786f0_33 s_1402340c0_33

struct s_1408786f0_0 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t _pad_0x32[4];
    uint8_t f0x36_8;
    uint8_t _pad_0x37[1];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408786f0_0) == 160, "");

struct s_1408786f0_0;

int32_t sub_1408786f0(struct s_1408786f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
