#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14203f890_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14203f890_32) == 72, "");
#define s_14203f890_0 class_14648d780

#define s_14203f890_0 class_14648d780
struct class_14648d780;

void sub_14203f890(struct s_14203f890_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
