#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14207e0b0_0 s_1404e9c90_1
#define s_14207e0b0_1 s_14003d350_38

struct s_14207e0b0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14207e0b0_32) == 37, "");

struct s_1404e9c90_1;
struct s_14003d350_38;

int8_t sub_14207e0b0(struct s_14207e0b0_0 *a1, struct s_14207e0b0_1 *a2);

#ifdef __cplusplus
}
#endif
