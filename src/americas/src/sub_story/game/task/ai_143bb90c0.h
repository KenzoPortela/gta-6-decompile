#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bb90c0_0 s_1400854e0_0

struct s_143bb90c0_32 {
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[124];
    uint32_t f0x1fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb90c0_32) == 512, "");

struct s_1400854e0_0;

int8_t sub_143bb90c0(struct s_143bb90c0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
