#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ac0a20_0 s_140052c00_37
#define s_140ac0a20_33 s_140031d50_32

struct s_140ac0a20_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac0a20_32) == 32, "");
struct s_140ac0a20_34 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[172];
    uint32_t f0x12c_32;
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac0a20_34) == 312, "");

struct s_140052c00_37;

int32_t sub_140ac0a20(struct s_140ac0a20_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
