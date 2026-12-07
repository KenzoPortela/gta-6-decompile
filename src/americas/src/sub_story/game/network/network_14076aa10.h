#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14076aa10_0 s_1400519f0_0
#define s_14076abd0_1 s_1401eac40_0
#define s_14076aab0_32 s_140001550_32
#define s_14076aab0_33 s_140003a10_33
#define s_14076ab90_32 s_140164480_33
#define s_14076ab90_33 s_140164480_33

struct s_14076aa50_32 {
    uint8_t _pad_0x0[1604];
    uint32_t f0x644_32;
    uint64_t f0x648_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076aa50_32) == 1616, "");
struct s_14076ab90_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[96];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[96];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[21];
    uint8_t f0x111_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076ab90_0) == 274, "");

struct s_1400519f0_0;
struct s_14076ab90_0;
struct s_1401eac40_0;

int32_t sub_14076aa10(struct s_14076aa10_0 *a1, uint8_t a2, uint8_t a3);
int32_t sub_14076aa50(uint32_t a1, uint8_t a2, uint8_t a3);
int8_t sub_14076aab0(uint32_t a1, uint8_t a2);
int8_t sub_14076ab30(uint32_t a1);
int8_t sub_14076ab60(uint32_t a1);
int8_t sub_14076ab90(struct s_14076ab90_0 *a1);
int8_t sub_14076abd0(uint64_t a1, struct s_14076abd0_1 *a2, uint8_t a3, uint8_t a4);
int8_t sub_14076ac50(uint32_t a1, void *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
