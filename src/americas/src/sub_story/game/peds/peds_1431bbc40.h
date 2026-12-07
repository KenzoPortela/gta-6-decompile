#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abce0.h"
#define s_1431bbd00_3 s_140213530_1
#define s_1431bbe40_1 s_1403b4e50_1
#define s_1431bbe40_32 s_140001440_32

#define FD_SLOTS_class_1463d64d0 FD_SLOTS_class_1463d60a0
struct class_1463d64d0_vtbl { FD_SLOTS_class_1463d64d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d64d0_vtbl) == 32, "");
#define FD_FIELDS_class_1463d64d0 FD_FIELDS_class_1463d60a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x28[24]; \
            uint64_t f0x40_64; \
            uint8_t _pad_0x48[40]; \
            uint64_t f0x70_64;  \
            uint8_t _pad_0x78[8]; \
            uint64_t f0x80_64; \
            uint32_t f0x88_32; \
            uint16_t f0x8c_16; \
            uint16_t f0x8e_16; \
            uint32_t f0x90_32; \
            uint8_t f0x94_8; \
            uint8_t _pad_0x95[3]; \
            uint64_t f0x98_64;  \
            uint8_t _pad_0xa0[8]; \
            uint64_t f0xa8_64; \
            uint32_t f0xb0_32; \
            uint16_t f0xb4_16; \
            uint16_t f0xb6_16; \
            uint32_t f0xb8_32; \
            uint8_t f0xbc_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x28[136]; \
            uint64_t f0xb0_64; \
        }; \
    };
struct class_1463d64d0 { union { struct class_1463d64d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d64d0 
#ifdef __cplusplus
struct class_1463d64d0 * ctor(struct class_1463d8d50 *a2, uint64_t a3, struct s_140213530_1 *a4, uint64_t a5); struct class_1463d64d0 * vf0(uint32_t a2); uint64_t vf2(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d64d0) == 189, "");
struct s_1431bbe40_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431bbe40_0) == 24, "");
#define s_1431bbc40_32 class_146628a10
#define s_1431bbf60_32 class_146628a10

struct class_1463d64d0;
struct class_1463d8d50;
struct s_140213530_1;
struct s_1431bbe40_0;
struct s_1403b4e50_1;

extern const uint8_t g_1463d64d0[];

uint64_t sub_1431bbe40(struct s_1431bbe40_0 *a1, struct s_1431bbe40_1 *a2);

#ifdef __cplusplus
}
#endif
