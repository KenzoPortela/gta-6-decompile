#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140135ea0_32 s_1400095a0_32
#define s_140135ea0_35 s_14012c050_35
#define s_140135ea0_36 s_1400095a0_32
#define s_140135ea0_39 s_14012c050_35
#define s_140136000_32 s_1400095a0_32
#define s_140136000_33 s_1400cb1a0_38

struct s_140135ea0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140135ea0_33) == 256, "");
struct s_140135ea0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140135ea0_34) == 40, "");
struct s_140135ea0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140135ea0_37) == 256, "");
struct s_140135ea0_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140135ea0_38) == 40, "");

int32_t sub_140135ea0(uint64_t a1, uint64_t a2);
int8_t sub_140136000(uint32_t a1);

#ifdef __cplusplus
}
#endif
