#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407cd310_0 s_140095400_0

struct s_1407cd310_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cd310_32) == 28, "");
struct s_1407cd390_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cd390_0) == 40, "");
struct s_1407cd390_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[108];
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[3];
            uint16_t f0x70_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[108];
            uint32_t f0x6c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cd390_32) == 114, "");

struct s_140095400_0;
struct s_1407cd390_0;

uint64_t sub_1407cd310(struct s_1407cd310_0 *a1);
uint64_t sub_1407cd390(struct s_1407cd390_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
