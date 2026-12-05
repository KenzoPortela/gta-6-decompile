#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407e4af0_0 {
    uint8_t _pad_0x0[3640];
    uint32_t f0xe38_32;
    uint8_t _pad_0xe3c[28];
    uint32_t f0xe58_32;
    uint8_t _pad_0xe5c[3804];
    uint32_t f0x1d38_32;
    uint8_t _pad_0x1d3c[28];
    uint32_t f0x1d58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4af0_0) == 7516, "");

struct s_140004b40_0;
struct s_1407e4af0_0;

int32_t sub_1407e4aa0(struct s_140004b40_0 *a1);
int8_t sub_1407e4af0(struct s_1407e4af0_0 *a1);

#ifdef __cplusplus
}
#endif
