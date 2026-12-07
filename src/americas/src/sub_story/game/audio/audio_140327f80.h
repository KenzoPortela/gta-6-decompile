#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_140298e70.h"

#define FD_SLOTS_class_14667abc0 FD_SLOTS_class_14667a9f0
struct class_14667abc0_vtbl { FD_SLOTS_class_14667abc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667abc0_vtbl) == 104, "");
#define FD_FIELDS_class_14667abc0 FD_FIELDS_class_14667a9f0 \
    uint8_t _pad_0x40[16]; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[20]; \
    uint64_t f0x68_64;  \
    uint64_t f0x70_64;  \
    uint64_t f0x78_64; \
    uint64_t f0x80_64; \
    uint32_t f0x88_32; \
    uint8_t _pad_0x8c[8]; \
    uint32_t f0x94_32; \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32; \
    uint64_t f0xa0_64;  \
    uint64_t f0xa8_64; \
    uint32_t f0xb0_32; \
    uint32_t f0xb4_32; \
    uint64_t f0xb8_64;  \
    uint32_t f0xc0_32; \
    uint8_t _pad_0xc4[4]; \
    uint64_t f0xc8_64; \
    uint64_t f0xd0_64; \
    uint64_t f0xd8_64; \
    uint8_t f0xe0_8; \
    uint8_t _pad_0xe1[7]; \
    uint8_t f0xe8_8;
struct class_14667abc0 { union { struct class_14667abc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667abc0 
#ifdef __cplusplus
struct class_14667abc0 * ctor(struct s_140487870_1 *a2); struct class_14667abc0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667abc0) == 233, "");
struct s_140327f80_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[112];
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[8];
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[8];
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[198];
            uint64_t f0xc6_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140327f80_32) == 206, "");
struct s_140328060_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140328060_0) == 73, "");
#define s_140327f80_0 class_14667ab40

struct class_14667abc0;
#define s_140327f80_0 class_14667ab40
struct class_14667ab40;
struct s_140328060_0;
#define s_1403280a0_0 class_146699e40
struct class_146699e40;

void sub_140327f80(struct s_140327f80_0 *a1, struct s_1403280a0_0 *a2);
uint64_t class_14667abc0__vf12(struct class_14667abc0 *self);
struct s_140328060_0 *sub_140328060(struct s_140328060_0 *a1, struct s_1403280a0_0 *a2);

#ifdef __cplusplus
}
#endif
