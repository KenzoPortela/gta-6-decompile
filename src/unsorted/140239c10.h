#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140239c10_32 s_1400095a0_32
#define s_140239c10_34 s_140003340_34
#define s_140239c10_35 s_1400095a0_32
#define s_140239e40_32 s_1400095a0_32

struct s_140239c10_0 {
    uint8_t _pad_0x0[660];
    uint32_t f0x294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140239c10_0) == 664, "");
struct s_140239c10_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[108];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[8192];
    uint8_t f0x2080_8;
    uint8_t _pad_0x2081[3];
    uint32_t f0x2084_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140239c10_33) == 8328, "");
struct s_140239e40_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[160];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[160];
            uint64_t f0xa0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140239e40_1) == 180, "");
struct s_140239ed0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[48];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    uint16_t f0x7c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140239ed0_0) == 126, "");

struct s_140239c10_0;
struct s_140239e40_1;
struct s_140239ed0_0;

extern uint64_t g_149dd7a80;

void sub_140239c10(struct s_140239c10_0 *a1, uint32_t a2);
void sub_140239e40(uint32_t a1, struct s_140239e40_1 *a2, struct s_140239ed0_0 *a3);
void sub_140239ed0(struct s_140239ed0_0 *a1, void *a2, uint64_t a3, float a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
