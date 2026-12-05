#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14011a220_0 s_140003fc0_0
#define s_14011a220_1 s_140003fc0_0

struct s_14011a1a0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t f0x42_8;
    uint8_t f0x43_8;
    uint8_t f0x44_8;
    uint8_t f0x45_8;
    uint8_t _pad_0x46[2];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011a1a0_0) == 76, "");
struct s_14011a1a0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint16_t f0x30_16;
            uint8_t _pad_0x32[6];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
            uint8_t f0x42_8;
            uint8_t f0x43_8;
            uint8_t f0x44_8;
            uint8_t f0x45_8;
            uint8_t _pad_0x46[2];
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011a1a0_1) == 76, "");

struct s_14011a1a0_0;
struct s_14011a1a0_1;
struct s_140003fc0_0;
struct s_140003fc0_0;

int8_t sub_14011a0f0(struct s_14011a1a0_0 *a1, struct s_14011a1a0_1 *a2);
int32_t sub_14011a100(void *a1);
int8_t sub_14011a130(void *a1);
int32_t sub_14011a170(void *a1);
int8_t sub_14011a1a0(struct s_14011a1a0_0 *a1, struct s_14011a1a0_1 *a2);
int8_t sub_14011a220(struct s_14011a220_0 *a1, struct s_14011a220_1 *a2);

#ifdef __cplusplus
}
#endif
