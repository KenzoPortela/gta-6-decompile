#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407cdbd0_1 s_1400bf7d0_0
#define s_1407cdae0_0 s_1404298d0_33
#define s_1407cdbb0_0 s_140001830_35
#define s_1407cdbd0_0 s_14053e3d0_0
#define s_1407cdbd0_32 s_140245e50_32

struct s_1407cda80_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cda80_1) == 32, "");
struct s_1407cdb40_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[28];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[52];
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
            uint32_t f0x68_32;
            uint16_t f0x6c_16;
            uint64_t f0x6e_64;
            uint8_t _pad_0x76[6];
            uint8_t f0x7c_8;
            uint32_t f0x7d_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[116];
            uint64_t f0x74_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cdb40_0) == 129, "");

struct s_1407cda80_1;
struct s_1404298d0_33;
struct s_1407cdb40_0;
struct s_140001830_35;
struct s_14053e3d0_0;
struct s_1400bf7d0_0;

int8_t sub_1407cda80(uint32_t a1, struct s_1407cda80_1 *a2);
int8_t sub_1407cdae0(struct s_1407cdae0_0 *a1, struct s_1407cdbd0_0 *a2);
struct s_1407cdb40_0 *sub_1407cdb40(struct s_1407cdb40_0 *a1);
struct s_1407cdbb0_0 *sub_1407cdbb0(struct s_1407cdbb0_0 *a1);
int32_t sub_1407cdbd0(struct s_1407cdbd0_0 *a1, struct s_1407cdbd0_1 *a2);

#ifdef __cplusplus
}
#endif
