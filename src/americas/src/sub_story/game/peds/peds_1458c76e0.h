#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458c76e0_32 s_14005d3e0_34
#define s_1458c7720_0 s_1400ea130_2

struct s_1458c76e0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458c76e0_0) == 48, "");

struct s_1458c76e0_0;
struct s_1400ea130_2;

int32_t sub_1458c76e0(struct s_1458c76e0_0 *a1, void *a2, void *a3);
int8_t sub_1458c7720(struct s_1458c7720_0 *a1);

#ifdef __cplusplus
}
#endif
