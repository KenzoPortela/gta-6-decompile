#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"

#define FD_SLOTS_class_1466d22f0 FD_SLOTS_class_1466d1700
struct class_1466d22f0_vtbl { FD_SLOTS_class_1466d22f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d22f0_vtbl) == 160, "");
#define FD_FIELDS_class_1466d22f0 FD_FIELDS_class_1466d1700 \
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
            uint8_t _pad_0xf4[5]; \
            uint8_t f0xf9_8; \
            uint8_t _pad_0xfa[14]; \
            uint32_t f0x108_32; \
            uint32_t f0x10c_32; \
            uint32_t f0x110_32; \
            uint8_t f0x114_8; \
            uint8_t f0x115_8; \
            uint8_t f0x116_8; \
            uint8_t _pad_0x117[9]; \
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
            uint8_t _pad1_0xf8[16]; \
            uint64_t f0x108_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x18[247]; \
            uint64_t f0x10f_64; \
        }; \
    };
struct class_1466d22f0 { union { struct class_1466d22f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d22f0 
#ifdef __cplusplus
float vf7(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5); int16_t vf11(struct s_140d7a280_1 *a2, struct s_140d7a280_2 *a3); int32_t vf13(struct s_1450a3c90_1 *a2, struct s_1450a3c20_2 *a3); int32_t vf8(); struct class_1466d22f0 * ctor(void *a2); struct class_1466d22f0 * ctor_2(); struct class_1466d22f0 * deleting_dtor(uint32_t a2); void vf18();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d22f0) == 288, "");

struct class_1466d22f0;

extern const uint8_t g_1466d22f0[];

void sub_1408a7710(struct class_1466d22f0 *a1, void *a2);
uint64_t sub_1408a7720(struct class_1466d22f0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
