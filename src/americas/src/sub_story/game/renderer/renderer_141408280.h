#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141408280_32 s_14006bfa0_0
#define s_141408280_33 s_140308c10_34
#define s_141408280_34 s_1406e80b0_32
#define s_141408280_35 s_140860bd0_35

struct s_141408280_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141408280_0) == 101, "");
#define s_141408280_1 class_1461f7650

struct s_141408280_0;
#define s_141408280_1 class_1461f7650
struct class_1461f7650;

void sub_141408280(struct s_141408280_0 *a1, struct s_141408280_1 *a2);

#ifdef __cplusplus
}
#endif
