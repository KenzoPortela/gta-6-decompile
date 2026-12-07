#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142451f20_32 s_140014c20_0
#define s_142452020_32 s_140001440_32
#define s_142452050_32 s_140001440_32
#define s_142452050_33 s_1403a9fa0_1
#define s_1424520e0_0 s_140001440_32
#define s_1424520e0_32 s_140003730_35
#define s_142452140_0 s_140001440_32
#define s_142452140_32 s_140050480_35

struct s_142451f50_32 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[24];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142451f50_32) == 264, "");
struct s_142451f50_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142451f50_33) == 36, "");

struct class_1461d9250;
struct class_1461d96f0;
struct s_1402232b0_2;
struct s_140001440_32;
struct s_140001440_32;

uint64_t sub_1424520e0(struct s_1424520e0_0 *a1);
uint64_t sub_142452140(struct s_142452140_0 *a1);

#ifdef __cplusplus
}
#endif
