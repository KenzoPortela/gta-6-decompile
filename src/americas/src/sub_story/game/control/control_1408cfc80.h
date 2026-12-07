#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408cfcf0_0 s_140007b80_0
#define s_1408cfe10_1 s_1408cfcf0_0
#define s_1408cffe0_1 s_1408cfcf0_0

struct s_1408cfc80_16 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[4];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cfc80_16) == 24, "");
struct s_1408cfe10_0 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[175280];
    uint64_t f0x2adb0_64;
    uint64_t f0x2adb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cfe10_0) == 175552, "");
struct s_1408cffe0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[503];
            uint8_t f0x1f8_8;
            uint8_t _pad_0x1f9[15];
            uint64_t f0x208_64;
            uint64_t f0x210_64;
            uint8_t _pad_0x218[16];
            uint64_t f0x228_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cffe0_0) == 560, "");

struct s_1408cfc80_16;
struct s_140007b80_0;
struct s_1408cfe10_0;
struct s_140007b80_0;
struct s_1408cffe0_0;
struct s_140007b80_0;

struct s_1408cfc80_16 *sub_1408cfc80(void *a1, struct s_1408cfcf0_0 *a2);
uint64_t sub_1408cfcf0(struct s_1408cfcf0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
uint64_t sub_1408cfe10(struct s_1408cfe10_0 *a1, struct s_1408cfe10_1 *a2);
uint64_t sub_1408cffe0(struct s_1408cffe0_0 *a1, struct s_1408cffe0_1 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
