#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404e1430_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1430_0) == 40, "");
struct s_1404e1430_32 {
    uint8_t _pad_0x0[20];
    uint16_t f0x14_16;
    uint8_t _pad_0x16[2];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[20];
    uint16_t f0x2e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1430_32) == 48, "");

struct s_1404e1430_0;

uint64_t sub_1404e1430(struct s_1404e1430_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
