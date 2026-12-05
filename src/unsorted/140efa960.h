#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140efa960_1 s_1402e0eb0_32
#define s_140efa9b0_0 s_1402618a0_32
#define s_140efa9b0_2 s_14001b020_1

struct s_140efaa80_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[28];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[72];
    uint64_t f0xd0_64;
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[11];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[8];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efaa80_0) == 248, "");

struct class_146680580;
struct s_1402e0eb0_32;
struct s_1402618a0_32;
struct s_14001b020_1;
struct s_140efaa80_0;

extern const uint8_t g_146680320[];
extern const uint8_t g_146680580[];

int8_t sub_140efa960(uint64_t a1, struct s_140efa960_1 *a2, struct s_140efaa80_0 *a3);
int32_t sub_140efa9a0(uint16_t a1);
int8_t sub_140efa9b0(struct s_140efa9b0_0 *a1, struct s_140efaa80_0 *a2, struct s_140efa9b0_2 *a3);
int8_t sub_140efaa80(struct s_140efaa80_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
