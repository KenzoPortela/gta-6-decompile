#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142261000_0 s_140183fc0_32
#define s_142261000_1 s_140003fc0_0
#define s_1422612f0_0 s_142261000_1

struct s_142261000_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t f0x1a_8;
            uint8_t _pad_0x1b[165];
            uint8_t f0xc0_8;
            uint8_t _pad_0xc1[7];
            uint64_t f0xc8_64;
            uint16_t f0xd0_16;
            uint8_t f0xd2_8;
            uint8_t _pad_0xd3[1];
            uint32_t f0xd4_32;
            uint32_t f0xd8_32;
            uint8_t f0xdc_8;
            uint8_t f0xdd_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint16_t f0x18_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142261000_2) == 222, "");
struct s_142261390_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142261390_0) == 24, "");

struct s_140183fc0_32;
struct s_140003fc0_0;
struct s_142261000_2;
struct s_140003fc0_0;
struct s_142261390_0;

int32_t sub_142261000(struct s_142261000_0 *a1, struct s_142261000_1 *a2, struct s_142261000_2 *a3);
void sub_1422612f0(struct s_1422612f0_0 *a1, uint32_t a2);
int32_t sub_142261390(struct s_142261390_0 *a1, struct s_142261000_2 *a2);

#ifdef __cplusplus
}
#endif
