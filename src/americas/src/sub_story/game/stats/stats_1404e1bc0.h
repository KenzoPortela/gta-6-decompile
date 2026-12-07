#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#define s_1404e1bc0_32 s_1401f16a0_0
#define s_1404e1bf0_2 s_1401294b0_1
#define s_1404e1bf0_3 s_1400947e0_0
#define s_1404e1bf0_32 s_1400535c0_35

#define FD_SLOTS_class_146306770 FD_SLOTS_class_1466d1700
struct class_146306770_vtbl { FD_SLOTS_class_146306770 } __attribute__((packed));
_Static_assert(sizeof(struct class_146306770_vtbl) == 160, "");
#define FD_FIELDS_class_146306770 FD_FIELDS_class_1466d1700 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x18_16; \
            uint8_t _pad_0x1a[14]; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint8_t f0x38_8; \
            uint8_t f0x39_8; \
            uint8_t _pad_0x3a[22]; \
            uint64_t f0x50_64;  \
            uint16_t f0x58_16; \
            uint8_t _pad_0x5a[14]; \
            uint64_t f0x68_64;  \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[5]; \
            uint8_t f0x79_8; \
            uint8_t _pad_0x7a[22]; \
            uint64_t f0x90_64;  \
            uint16_t f0x98_16; \
            uint8_t _pad_0x9a[14]; \
            uint64_t f0xa8_64;  \
            uint32_t f0xb0_32; \
            uint32_t f0xb4_32; \
            uint8_t f0xb8_8; \
            uint8_t f0xb9_8; \
            uint8_t _pad_0xba[22]; \
            uint64_t f0xd0_64;  \
            uint16_t f0xd8_16; \
            uint8_t _pad_0xda[14]; \
            uint64_t f0xe8_64;  \
            uint32_t f0xf0_32; \
            uint32_t f0xf4_32; \
            uint8_t f0xf8_8; \
            uint8_t f0xf9_8; \
            uint8_t _pad_0xfa[22]; \
            uint64_t f0x110_64;  \
            uint16_t f0x118_16; \
            uint8_t _pad_0x11a[14]; \
            uint64_t f0x128_64;  \
            uint32_t f0x130_32; \
            uint8_t _pad_0x134[5]; \
            uint8_t f0x139_8; \
            uint8_t _pad_0x13a[22]; \
            uint64_t f0x150_64;  \
            uint16_t f0x158_16; \
            uint8_t _pad_0x15a[14]; \
            uint64_t f0x168_64;  \
            uint32_t f0x170_32; \
            uint8_t _pad_0x174[5]; \
            uint8_t f0x179_8; \
            uint8_t _pad_0x17a[22]; \
            uint64_t f0x190_64;  \
            uint16_t f0x198_16; \
            uint8_t _pad_0x19a[14]; \
            uint64_t f0x1a8_64;  \
            uint32_t f0x1b0_32; \
            uint8_t _pad_0x1b4[5]; \
            uint8_t f0x1b9_8; \
            uint8_t _pad_0x1ba[14]; \
            uint64_t f0x1c8_64; \
            uint32_t f0x1d0_32; \
            uint32_t f0x1d4_32; \
            uint8_t f0x1d8_8; \
            uint8_t f0x1d9_8; \
            uint8_t f0x1da_8; \
            uint8_t _pad_0x1db[1]; \
            uint32_t f0x1dc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[24]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[56]; \
            uint64_t f0x70_64; \
            uint8_t _pad1_0x78[56]; \
            uint64_t f0xb0_64; \
            uint8_t _pad1_0xb8[56]; \
            uint64_t f0xf0_64; \
            uint8_t _pad1_0xf8[56]; \
            uint64_t f0x130_64; \
            uint8_t _pad1_0x138[56]; \
            uint64_t f0x170_64; \
            uint8_t _pad1_0x178[56]; \
            uint64_t f0x1b0_64; \
            uint8_t _pad1_0x1b8[32]; \
            uint16_t f0x1d8_16; \
        }; \
    };
struct class_146306770 { union { struct class_146306770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146306770 
#ifdef __cplusplus
struct class_146306770 * ctor(void *a2); struct class_146306770 * ctor_2(); struct class_146306770 * deleting_dtor(uint32_t a2); uint128_t vf8(); uint64_t vf11(struct s_140001830_35 *a2, struct s_140f2ad50_2 *a3); uint64_t vf13(struct s_140001830_35 *a2, struct s_140669b90_2 *a3); uint64_t vf14(struct s_1404e1bc0_1 *a2); void vf18();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146306770) == 480, "");
struct s_1404e1bc0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1bc0_1) == 24, "");
struct s_1404e1bc0_33 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1bc0_33) == 152, "");

struct class_146306770;
struct s_1404e1bc0_1;
struct s_1401294b0_1;
struct s_1400947e0_0;

float sub_1404e1bf0(uint128_t a1, uint128_t a2, struct s_1404e1bf0_2 *a3, struct s_1404e1bf0_3 *a4);
float sub_1404e1c80(float a1);

#ifdef __cplusplus
}
#endif
