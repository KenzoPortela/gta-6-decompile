#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e5e160_0 s_140321750_0
#define s_140e5e3d0_0 s_140321750_0
#define s_140e5e160_32 s_1403c9200_33
#define s_140e5e420_0 s_140088f00_0
#define s_140e36710_0 s_140321750_0

struct s_140e5e5d0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[16];
            uint64_t f0x2c_64;
            uint8_t _pad_0x34[25];
            uint64_t f0x4d_64;
            uint8_t _pad_0x55[27];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[8];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint32_t f0xb8_32;
            uint8_t f0xbc_8;
            uint8_t f0xbd_8;
            uint8_t f0xbe_8;
            uint8_t f0xbf_8;
            uint32_t f0xc0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint64_t f0x98_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e5d0_1) == 196, "");

struct class_1463fc300;
struct s_140321750_0;
struct s_140088f00_0;
struct s_140e5e5d0_1;

extern uint32_t g_149dc5cd4;
extern uint32_t g_149dc5cd8;
extern uint32_t g_149dc5cdc;

void sub_140e5e160(struct class_1463fc300 *a1);
int8_t sub_140e5e3c0(uint32_t a1);
int8_t sub_140e5e3d0(struct class_1463fc300 *a1);
int32_t sub_140e5e420(struct s_140e5e420_0 *a1, uint32_t a2, uint32_t a3);
int8_t sub_140e5e540(uint32_t a1);
int32_t sub_140e5e560(uint32_t a1);
int8_t sub_140e5e590(uint32_t a1);
int8_t sub_140e5e5b0(uint32_t a1);
int32_t sub_140e5e5d0(struct s_140e36710_0 *a1, struct s_140e5e5d0_1 *a2);

#ifdef __cplusplus
}
#endif
