#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c96050_34 s_1400016d0_33
#define s_140c96050_33 s_14002cd70_0
#define s_140c96050_39 s_140038650_32
#define s_140c96050_32 s_1400095a0_32
#define s_140c96050_35 s_140003c30_33
#define s_140c96050_38 s_14000bb40_32

struct s_140c96050_36 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[24];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c96050_36) == 184, "");
struct s_140c96050_37 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c96050_37) == 136, "");
struct s_140c96050_40 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[92];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c96050_40) == 188, "");

struct class_14653e240;


#ifdef __cplusplus
}
#endif
