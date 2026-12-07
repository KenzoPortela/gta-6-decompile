#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fff520_38 s_140004430_0
#define s_144fff520_35 s_14013efb0_1
#define s_144fff520_36 s_14013efb0_38
#define s_144fff520_32 s_140001550_32
#define s_144fff520_33 s_140003a10_33
#define s_144fff520_34 s_1400313f0_36
#define s_144fff520_37 s_14002eb40_36
#define s_144fff520_39 s_140003a10_33

struct s_144fff520_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fff520_0) == 36, "");

struct s_144fff520_0;

uint64_t sub_144fff520(struct s_144fff520_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
