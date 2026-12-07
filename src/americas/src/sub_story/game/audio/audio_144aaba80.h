#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aaba80_32 s_140049890_33
#define s_144aaba80_34 s_140231120_104
#define s_144aaba80_35 s_140049890_33
#define s_144aaba80_37 s_14005bce0_43

struct s_144aaba80_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aaba80_33) == 40, "");
struct s_144aaba80_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aaba80_36) == 36, "");

uint64_t sub_144aaba80(uint64_t a1);

#ifdef __cplusplus
}
#endif
