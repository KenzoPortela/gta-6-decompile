#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14369ef90_32 s_1400016d0_33
#define s_14369ef90_33 s_1400016d0_33
#define s_14369f1e0_1 s_1400016d0_33
#define s_14369f1e0_33 s_1400016d0_33
#define s_14369f470_33 s_1402112f0_0
#define s_14369eeb0_32 s_140001440_32
#define s_14369ef90_35 s_140003c30_33
#define s_14369ef90_36 s_1405fdec0_35
#define s_14369f1e0_32 s_140013a90_34
#define s_14369f1e0_34 s_1400019e0_34
#define s_14369f430_32 s_140001000_32
#define s_14369f470_32 s_140001440_34
#define s_14369f470_34 s_14004a9e0_33
#define s_14369f470_35 s_140002320_36

struct s_14369ef90_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14369ef90_1) == 24, "");
struct s_14369ef90_34 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[1];
    uint8_t f0x31_8;
    uint8_t _pad_0x32[29];
    uint8_t f0x4f_8;
    uint8_t _pad_0x50[38];
    uint8_t f0x76_8;
    uint8_t _pad_0x77[65];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[1];
    uint8_t f0xbd_8;
    uint8_t _pad_0xbe[29];
    uint8_t f0xdb_8;
    uint8_t _pad_0xdc[38];
    uint8_t f0x102_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14369ef90_34) == 259, "");
#define s_14369f470_0 class_1464e7ef0

struct class_1464e7ef0;
struct s_14369ef90_1;
struct s_1400016d0_33;

uint64_t sub_14369f430(void *a1, uint32_t a2);
int32_t sub_14369f470(struct class_1464e7ef0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
