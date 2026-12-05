#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412dc950_0 s_1400554e0_0
#define s_141c71b90_0 s_1400554e0_0
#define s_142badd80_0 s_142badb00_0
#define s_142badb00_0 s_1400554e0_0
#define s_1451a42b0_0 s_140241810_32
#define s_14526ac60_0 s_140018d40_0
#define s_14526aca0_0 s_140018d40_0

struct s_1408c6090_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6090_0) == 104, "");

struct s_1408c6090_0;
struct s_1400554e0_0;
struct s_1400554e0_0;
struct s_1400554e0_0;
struct s_140241810_32;
struct s_140018d40_0;
struct s_140018d40_0;

int32_t sub_1408c6090(struct s_1408c6090_0 *a1);
int32_t sub_1408c6110(uint32_t a1, struct s_1451a42b0_0 *a2);
int32_t sub_1408c6160(uint32_t a1, struct s_14526ac60_0 *a2);
int32_t sub_1408c61b0(uint32_t a1, struct s_1412dc950_0 *a2);
int32_t sub_1408c6200(uint32_t a1, struct s_142badd80_0 *a2);
int32_t sub_1408c6250(uint32_t a1, struct s_14526aca0_0 *a2);
int32_t sub_1408c62a0(uint32_t a1, struct s_141c71b90_0 *a2);

#ifdef __cplusplus
}
#endif
