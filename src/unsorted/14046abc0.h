#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14046ac00_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046ac00_0) == 37, "");
#define s_14046abc0_0 class_146514960

struct class_146514850;
struct s_14046ac00_0;

void sub_14046ac00(struct s_14046ac00_0 *a1);

#ifdef __cplusplus
}
#endif
