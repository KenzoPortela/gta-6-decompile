#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404a8fb0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[816];
    uint32_t f0x340_32;
    uint8_t _pad_0x344[3416];
    uint32_t f0x109c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a8fb0_0) == 4256, "");
#define s_1404a8fb0_1 class_1462ea990

struct s_1404a8fb0_0;
#define s_1404a8fb0_1 class_1462ea990
struct class_1462ea990;

uint64_t sub_1404a8fb0(struct s_1404a8fb0_0 *a1, struct s_1404a8fb0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
