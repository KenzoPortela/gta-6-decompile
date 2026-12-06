#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ef0110_0 s_140015a90_32
#define s_140eefdf0_0 s_140eefd00_0
#define s_140ef0060_0 s_140eefd00_0
#define s_140eefdf0_32 s_140eefd00_32
#define s_140ef0060_32 s_140eefd00_32

struct s_140ef0190_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[12];
    uint64_t f0x84_64;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[4];
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[4];
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef0190_0) == 188, "");

struct s_140eefd00_0;
struct s_140eefd00_0;
struct s_140015a90_32;
struct s_140ef0190_0;

extern const uint8_t g_14618ada2[];
extern const uint8_t g_14618ada4[];
extern const uint8_t g_14618ada6[];
extern uint8_t g_146845e30[];
extern uint8_t g_146845e50[];
extern uint8_t g_146845e70[];

int32_t sub_140eefdf0(struct s_140eefdf0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
uint64_t sub_140ef0050(uint64_t a1, uint32_t a2, uint32_t a3);
int32_t sub_140ef0060(struct s_140ef0060_0 *a1);
void sub_140ef0110(struct s_140ef0110_0 *a1);
void sub_140ef0190(struct s_140ef0190_0 *a1);

#ifdef __cplusplus
}
#endif
