#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140abb0b0_1 s_140ab60b0_1
#define s_140abb0b0_32 s_140001550_32
#define s_140abb0b0_33 s_140003a10_33
#define s_140abb0b0_34 s_140038eb0_34
#define s_140ab60b0_1 s_14018aa50_32

struct s_140abb0b0_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1368];
            uint8_t f0x558_8;
            uint8_t f0x559_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1368];
            uint16_t f0x558_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abb0b0_35) == 1370, "");
struct s_140abb0b0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[60];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abb0b0_36) == 92, "");
struct s_140abb0b0_37 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t f0x18_8;
    uint8_t _pad_0x19[19];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abb0b0_37) == 52, "");

struct s_14018aa50_32;

int32_t sub_140abb0b0(void *a1, struct s_140abb0b0_1 *a2, uint64_t a3, void *a4);

#ifdef __cplusplus
}
#endif
