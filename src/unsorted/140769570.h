#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140769570_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[268];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[520];
    uint64_t f0x3f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140769570_32) == 1016, "");
#define s_140769570_0 class_1462e6510

#define s_140769570_0 class_1462e6510
struct class_1462e6510;

int32_t sub_140769570(struct s_140769570_0 *a1);

#ifdef __cplusplus
}
#endif
