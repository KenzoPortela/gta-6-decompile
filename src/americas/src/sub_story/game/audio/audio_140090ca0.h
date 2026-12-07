#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140090ca0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[292];
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140090ca0_32) == 333, "");
#define s_140090ca0_0 class_1462e6510

#define s_140090ca0_0 class_1462e6510
struct class_1462e6510;

uint64_t sub_140090ca0(struct s_140090ca0_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
