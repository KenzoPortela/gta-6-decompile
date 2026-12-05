#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1405e5c30_0 {
    uint8_t _pad_0x0[170];
    uint16_t f0xaa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e5c30_0) == 172, "");
struct s_1405e5c30_2 {
    uint8_t _pad_0x0[10240];
    uint32_t f0x2800_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e5c30_2) == 10244, "");

struct s_1405e5c30_0;
struct s_1405e5c30_2;

uint64_t sub_1405e5c30(struct s_1405e5c30_0 *a1, void *a2, struct s_1405e5c30_2 *a3);

#ifdef __cplusplus
}
#endif
