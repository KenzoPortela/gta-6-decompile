#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14497a4c0_1 s_140001830_35

struct s_14497a4c0_0 {
    uint8_t _pad_0x0[76];
    uint64_t f0x4c_64;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497a4c0_0) == 100, "");

struct s_14497a4c0_0;
struct s_140001830_35;

int32_t sub_14497a4c0(struct s_14497a4c0_0 *a1, struct s_14497a4c0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
