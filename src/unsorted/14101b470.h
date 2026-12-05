#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14101b470_32 s_140455620_33

struct s_14101b470_0 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[4];
    uint32_t f0x12c_32;
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101b470_0) == 312, "");

struct s_14101b470_0;

uint64_t sub_14101b470(struct s_14101b470_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
