#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14190fd20_32 s_140003730_35
#define s_14190fd20_33 s_14055a9a0_34
#define s_141910010_0 s_14190fd20_34
#define s_14190fd20_36 s_1400535c0_34
#define s_14190fd20_37 s_1400535c0_34
#define s_14190fd20_38 s_140ceb220_39
#define s_141910010_32 s_1400cacd0_33

struct s_14190fd20_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[208];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[39];
    uint8_t f0x123_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190fd20_34) == 292, "");
struct s_14190fd20_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[276];
    uint32_t f0x11c_32;
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190fd20_35) == 296, "");
struct s_141910010_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t _pad_0xa[2];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint8_t _pad_0x16[2];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141910010_1) == 32, "");

struct s_14190fd20_34;
struct s_141910010_1;

int32_t sub_14190fd20(uint32_t a1, uint64_t a2, void *a3);
int8_t class_14637de80__vf0(uint64_t a1, uint32_t a2);
void sub_141910010(struct s_141910010_0 *a1, struct s_141910010_1 *a2);

#ifdef __cplusplus
}
#endif
