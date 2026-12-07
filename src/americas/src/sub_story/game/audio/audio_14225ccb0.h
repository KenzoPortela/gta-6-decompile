#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141a616b0.h"
#define s_141ca1cd0_0 s_1416cbe00_34

#define FD_SLOTS_class_1461c9710 FD_SLOTS_class_1463a7d40
struct class_1461c9710_vtbl { FD_SLOTS_class_1461c9710 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c9710_vtbl) == 184, "");
#define FD_FIELDS_class_1461c9710 FD_FIELDS_class_1463a7d40
struct class_1461c9710 { union { struct class_1461c9710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c9710 
#ifdef __cplusplus
int32_t vf22(); struct class_1461c9710 * ctor(); struct class_1461c9710 * ctor_2(void *a2, struct s_1400095e0_35 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c9710) == 408, "");
struct s_14225ccb0_1 {
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[39];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
    uint16_t f0x84_16;
    uint8_t _pad_0x86[10];
    uint32_t f0x90_32;
    uint16_t f0x94_16;
    uint8_t _pad_0x96[10];
    uint32_t f0xa0_32;
    uint16_t f0xa4_16;
    uint8_t _pad_0xa6[10];
    uint32_t f0xb0_32;
    uint16_t f0xb4_16;
    uint8_t _pad_0xb6[10];
    uint32_t f0xc0_32;
    uint16_t f0xc4_16;
    uint8_t _pad_0xc6[10];
    uint32_t f0xd0_32;
    uint16_t f0xd4_16;
    uint8_t _pad_0xd6[10];
    uint32_t f0xe0_32;
    uint16_t f0xe4_16;
    uint8_t _pad_0xe6[10];
    uint32_t f0xf0_32;
    uint16_t f0xf4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225ccb0_1) == 246, "");

struct s_1416cbe00_34;
struct s_14225ccb0_1;

extern const uint8_t g_1461c9550[];
extern const uint8_t g_1461c9710[];
extern const uint8_t g_1461c97c8[];

int32_t sub_14225ccb0(struct s_141ca1cd0_0 *a1, struct s_14225ccb0_1 *a2);

#ifdef __cplusplus
}
#endif
