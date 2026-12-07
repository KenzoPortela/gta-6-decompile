#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#define s_140a88110_32 s_14002eb40_36
#define s_140a88110_33 s_14005bce0_43

#define FD_SLOTS_class_1463069d0 FD_SLOTS_class_1466d1700
struct class_1463069d0_vtbl { FD_SLOTS_class_1463069d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463069d0_vtbl) == 160, "");
#define FD_FIELDS_class_1463069d0 FD_FIELDS_class_1466d1700 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x18[24]; \
            uint64_t f0x30_64; \
            uint8_t f0x38_8; \
            uint8_t f0x39_8; \
            uint8_t _pad_0x3a[54]; \
            uint64_t f0x70_64; \
            uint8_t _pad_0x78[1]; \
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
            uint8_t _pad_0xfa[54]; \
            uint64_t f0x130_64; \
            uint8_t _pad_0x138[1]; \
            uint8_t f0x139_8; \
            uint8_t _pad_0x13a[54]; \
            uint64_t f0x170_64; \
            uint8_t _pad_0x178[1]; \
            uint8_t f0x179_8; \
            uint8_t _pad_0x17a[22]; \
            uint64_t f0x190_64;  \
            uint16_t f0x198_16; \
            uint8_t _pad_0x19a[14]; \
            uint64_t f0x1a8_64;  \
            uint32_t f0x1b0_32; \
            uint8_t _pad_0x1b4[5]; \
            uint8_t f0x1b9_8; \
            uint8_t _pad_0x1ba[54]; \
            uint64_t f0x1f0_64; \
            uint8_t _pad_0x1f8[1]; \
            uint8_t f0x1f9_8; \
            uint8_t _pad_0x1fa[54]; \
            uint64_t f0x230_64; \
            uint8_t _pad_0x238[1]; \
            uint8_t f0x239_8; \
            uint8_t _pad_0x23a[14]; \
            uint32_t f0x248_32; \
            uint32_t f0x24c_32; \
            uint32_t f0x250_32; \
            uint64_t f0x254_64; \
            uint32_t f0x25c_32; \
            uint32_t f0x260_32; \
            uint32_t f0x264_32; \
            uint8_t f0x268_8; \
            uint8_t f0x269_8; \
            uint8_t _pad_0x26a[2]; \
            uint32_t f0x26c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[28]; \
            uint32_t f0x34_32; \
            uint8_t _pad1_0x38[120]; \
            uint64_t f0xb0_64; \
            uint8_t _pad1_0xb8[56]; \
            uint64_t f0xf0_64; \
            uint8_t _pad1_0xf8[184]; \
            uint64_t f0x1b0_64; \
            uint8_t _pad1_0x1b8[173]; \
            uint8_t f0x265_8; \
            uint8_t _pad1_0x266[2]; \
            uint16_t f0x268_16; \
        }; \
    };
struct class_1463069d0 { union { struct class_1463069d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463069d0 
#ifdef __cplusplus
struct class_1463069d0 * ctor(void *a2); struct class_1463069d0 * ctor_2(); struct class_1463069d0 * deleting_dtor(uint32_t a2); void vf11(struct s_140a88080_1 *a2, struct s_140f2ad50_2 *a3); void vf13(struct s_140a88080_1 *a2, struct s_140a88080_2 *a3); void vf18(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463069d0) == 624, "");
struct s_140a88080_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a88080_1) == 16, "");
struct s_140a88080_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a88080_2) == 12, "");
#define s_140a88110_0 class_1463069d0

struct class_1463069d0;
struct s_140a88080_1;
struct s_140a88080_2;
#define s_144e36710_0 class_1466d0d20
struct class_1466d0d20;

void sub_140a88110(struct class_1463069d0 *a1, void *a2, struct s_144e36710_0 *a3, void *a4);

#ifdef __cplusplus
}
#endif
