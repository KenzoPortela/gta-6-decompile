#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d29520_0 s_1400fe9c0_0
#define s_140d29520_33 s_140001440_34
#define s_140d29520_34 s_140001440_34
#define s_140d29520_35 s_140001440_34
#define s_140d29520_36 s_140001440_34
#define s_140d29520_37 s_140001440_34

struct s_140d29520_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[1356];
            uint32_t f0x554_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d29520_32) == 1368, "");
struct s_140d298a0_0 {
    uint8_t _pad_0x0[3144];
    uint16_t f0xc48_16;
    uint8_t _pad_0xc4a[6];
    uint64_t f0xc50_64;
    uint8_t _pad_0xc58[32];
    uint32_t f0xc78_32;
    uint8_t _pad_0xc7c[36];
    uint32_t f0xca0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d298a0_0) == 3236, "");

struct s_1400fe9c0_0;
struct s_140d298a0_0;

void sub_140d29520(struct s_140d29520_0 *a1, uint8_t a2);
void sub_140d298a0(struct s_140d298a0_0 *a1);

#ifdef __cplusplus
}
#endif
