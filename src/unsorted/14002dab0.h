#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14002dab0_32 s_140001550_32
#define s_14002dab0_37 s_140003a10_33
#define s_14002dab0_38 s_140003a10_33
#define s_14002dab0_40 s_140003a10_33
#define s_14002dab0_41 s_1400095e0_35

struct s_14002dab0_0 {
    uint8_t _pad_0x0[177];
    uint8_t f0xb1_8;
    uint8_t _pad_0xb2[14];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[8192];
    union { uint32_t f0x20d0_32; float f0x20d0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002dab0_0) == 8404, "");
struct s_14002dab0_33 {
    uint8_t _pad_0x0[4840];
    uint16_t f0x12e8_16;
    uint16_t f0x12ea_16;
    uint8_t _pad_0x12ec[132];
    uint16_t f0x1370_16;
    uint8_t _pad_0x1372[198];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002dab0_33) == 5185, "");
struct s_14002dab0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002dab0_34) == 64, "");
struct s_14002dab0_35 {
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[27];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002dab0_35) == 64, "");
struct s_14002dab0_36 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[16];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002dab0_36) == 176, "");
struct s_14002dab0_39 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002dab0_39) == 56, "");

struct s_14002dab0_0;

extern uint32_t g_14a95deb8;
extern uint64_t g_14a95ded0;

void *sub_14002dab0(struct s_14002dab0_0 *a1);

#ifdef __cplusplus
}
#endif
