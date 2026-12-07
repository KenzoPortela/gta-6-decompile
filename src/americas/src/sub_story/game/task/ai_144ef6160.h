#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ef6160_0 s_1400016d0_33
#define s_144ef6160_32 s_140173510_0
#define s_144ef6160_33 s_140069d60_32
#define s_144ef6160_35 s_140001440_32
#define s_144ef6160_36 s_140003c30_33
#define s_144ef6160_37 s_140001000_32

struct s_144ef6160_34 {
    uint8_t _pad_0x0[10872];
    uint32_t f0x2a78_32;
    uint8_t _pad_0x2a7c[212];
    uint32_t f0x2b50_32;
    uint8_t _pad_0x2b54[4];
    uint32_t f0x2b58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ef6160_34) == 11100, "");
struct s_144ef6160_38 {
    uint8_t _pad_0x0[11088];
    uint32_t f0x2b50_32;
    uint8_t _pad_0x2b54[4];
    uint32_t f0x2b58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ef6160_38) == 11100, "");

struct s_1400016d0_33;

int32_t sub_144ef6160(struct s_144ef6160_0 *a1);

#ifdef __cplusplus
}
#endif
