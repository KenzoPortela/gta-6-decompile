#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14116e7c0_32 s_14000b0e0_35
#define s_14116e7c0_33 s_14000b0e0_35
#define s_14116e7c0_34 s_1400065c0_32
#define s_1406ee0b0_0 s_14000e2a0_36

struct s_14116e7c0_0 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116e7c0_0) == 72, "");

struct s_14000e2a0_36;
struct s_14116e7c0_0;

int32_t sub_14116e7c0(struct s_14116e7c0_0 *a1, struct s_1406ee0b0_0 *a2);

#ifdef __cplusplus
}
#endif
