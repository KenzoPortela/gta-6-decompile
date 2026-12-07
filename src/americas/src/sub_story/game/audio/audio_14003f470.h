#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14003f470_1 s_14003f3f0_0

struct s_14003f470_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[776];
            uint32_t f0x308_32;
            uint8_t _pad_0x30c[5444];
            uint8_t f0x1850_8;
            uint8_t f0x1851_8;
            uint8_t _pad_0x1852[14];
            uint32_t f0x1860_32;
            uint32_t f0x1864_32;
            uint64_t f0x1868_64;
            uint8_t _pad_0x1870[544];
            uint16_t f0x1a90_16;
            uint16_t f0x1a92_16;
            uint16_t f0x1a94_16;
            uint8_t _pad_0x1a96[10];
            uint64_t f0x1aa0_64;
            uint8_t _pad_0x1aa8[8];
            uint64_t f0x1ab0_64;
            uint8_t _pad_0x1ab8[128];
            uint8_t f0x1b38_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[6224];
            uint16_t f0x1850_16;
            uint8_t _pad1_0x1852[578];
            uint32_t f0x1a94_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003f470_0) == 6969, "");

struct s_14003f470_0;
struct s_14003f3f0_0;

int32_t sub_14003f470(struct s_14003f470_0 *a1, struct s_14003f470_1 *a2);

#ifdef __cplusplus
}
#endif
