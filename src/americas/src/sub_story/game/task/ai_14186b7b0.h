#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14186b7b0_1 s_140196350_32

struct s_14186b7b0_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[40];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186b7b0_0) == 172, "");

struct s_14186b7b0_0;
struct s_140196350_32;

uint64_t sub_14186b7b0(struct s_14186b7b0_0 *a1, struct s_14186b7b0_1 *a2);

#ifdef __cplusplus
}
#endif
