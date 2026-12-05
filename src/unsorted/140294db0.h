#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140294f80_0 s_140294db0_0
#define s_140294db0_32 s_14005a760_32
#define s_140294f80_2 s_140007b80_0
#define s_140294f80_3 s_140007b80_0
#define s_140294f80_32 s_14005a760_32
#define s_140294f80_33 s_14005a760_32
#define s_140294f80_34 s_140007b80_0

struct s_140294db0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140294db0_0) == 144, "");

struct s_140294db0_0;
struct s_140294db0_0;
struct s_140007b80_0;
struct s_140007b80_0;

extern uint64_t g_147c82128;
extern uint8_t g_147c82130;
extern uint16_t g_147c82132;
extern uint16_t g_147c82134;
extern uint16_t g_147c82136;
extern uint16_t g_147c82138;
extern uint16_t g_147c8213a;
extern uint16_t g_147c82140;
extern uint16_t g_147c82142;
extern uint16_t g_147c82144;
extern uint16_t g_147c82146;
extern uint16_t g_147c8214a;

uint64_t sub_140294db0(struct s_140294db0_0 *a1, void *a2, uint64_t a3);
void sub_140294f80(struct s_140294f80_0 *a1, void *a2, struct s_140294f80_2 *a3, struct s_140294f80_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
