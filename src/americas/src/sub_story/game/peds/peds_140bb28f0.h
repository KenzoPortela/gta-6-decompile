#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bb28f0_32 s_140001550_32
#define s_140bb28f0_34 s_140003a10_33
#define s_140bb28f0_35 s_140003fc0_33
#define s_140bb28f0_37 s_1400189b0_35

struct s_140bb28f0_33 {
    uint8_t _pad_0x0[376];
    union { uint32_t f0x178_32; float f0x178_f32; };
    union { uint32_t f0x17c_32; float f0x17c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb28f0_33) == 384, "");
struct s_140bb28f0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb28f0_36) == 32, "");
#define s_140bb28f0_0 class_14651f8c0

#define s_140bb28f0_0 class_14651f8c0
struct class_14651f8c0;

void sub_140bb28f0(struct s_140bb28f0_0 *a1);

#ifdef __cplusplus
}
#endif
