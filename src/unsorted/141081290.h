#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141081290_32 s_140073030_34
#define s_141081350_33 s_141081290_32
#define s_141081290_33 s_14006bd80_33
#define s_141081350_2 s_141081290_34
#define s_141081350_34 s_1400027a0_34
#define s_141081350_36 s_140073030_34
#define s_141081350_38 s_1400095a0_32
#define s_141081350_40 s_1400095e0_32

struct s_141081290_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141081290_34) == 24, "");
struct s_141081350_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[2];
            uint8_t f0x23_8;
            uint8_t f0x24_8;
            uint8_t f0x25_8;
            uint8_t f0x26_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141081350_0) == 39, "");
struct s_141081350_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141081350_32) == 160, "");
struct s_141081350_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141081350_35) == 24, "");
struct s_141081350_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[37];
    uint8_t f0x3d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141081350_37) == 62, "");
struct s_141081350_39 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141081350_39) == 112, "");

struct s_141081350_0;
struct s_141081290_34;

extern uint8_t g_1492dd8c0[];
extern uint64_t g_1492dd8c8;

int32_t sub_141081290(void *a1, void *a2, int32_t a3, void *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10);
int32_t sub_141081350(struct s_141081350_0 *a1, uint64_t a2, struct s_141081350_2 *a3, uint8_t a4, uint64_t a5, uint32_t a6, uint8_t a7, uint32_t a8, uint64_t a9, uint8_t a10);

#ifdef __cplusplus
}
#endif
