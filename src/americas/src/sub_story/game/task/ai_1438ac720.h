#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438ac720_33 s_140b91260_32
#define s_1438ac2e0_0 s_140090fb0_0

struct s_1438ac720_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[316];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438ac720_32) == 336, "");

struct s_14004dc20_0;
struct s_140090fb0_0;

int32_t sub_1438ac720(struct s_1438ac2e0_0 *a1, struct s_14004dc20_0 *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
