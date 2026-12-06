#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409ea970_0 s_140095400_0
#define s_1409ea990_32 s_1401f6780_50

struct s_1409ea990_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad3_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ea990_0) == 16, "");

struct s_1406b19e0_16;
struct s_140095400_0;
struct s_1409ea990_0;

struct s_1406b19e0_16 *sub_1409ea970(struct s_1409ea970_0 *a1);
struct s_1406b19e0_16 *sub_1409ea990(struct s_1409ea990_0 *a1);

#ifdef __cplusplus
}
#endif
