#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"

#define FD_SLOTS_class_1466d1df0 FD_SLOTS_class_1466d1700
struct class_1466d1df0_vtbl { FD_SLOTS_class_1466d1df0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1df0_vtbl) == 160, "");
#define FD_FIELDS_class_1466d1df0 FD_FIELDS_class_1466d1700 \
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
            uint32_t f0x74_32; \
            uint8_t f0x78_8; \
            uint8_t f0x79_8; \
            uint8_t _pad_0x7a[54]; \
            uint64_t f0xb0_64; \
            uint8_t _pad_0xb8[1]; \
            uint8_t f0xb9_8; \
            uint8_t _pad_0xba[54]; \
            uint64_t f0xf0_64; \
            uint8_t _pad_0xf8[1]; \
            uint8_t f0xf9_8; \
            uint8_t _pad_0xfa[54]; \
            uint64_t f0x130_64; \
            uint8_t _pad_0x138[1]; \
            uint8_t f0x139_8; \
            uint8_t _pad_0x13a[54]; \
            uint64_t f0x170_64; \
            uint8_t _pad_0x178[1]; \
            uint8_t f0x179_8; \
            uint8_t _pad_0x17a[14]; \
            union { uint32_t f0x188_32; float f0x188_f32; }; \
            uint8_t _pad_0x18c[12]; \
            uint32_t f0x198_32; \
            uint32_t f0x19c_32; \
            uint32_t f0x1a0_32; \
            uint64_t f0x1a4_64; \
            uint32_t f0x1ac_32; \
            uint64_t f0x1b0_64; \
            uint32_t f0x1b8_32; \
            union { uint32_t f0x1bc_32; float f0x1bc_f32; }; \
            uint8_t _pad_0x1c0[12]; \
            uint64_t f0x1cc_64; \
            uint8_t f0x1d4_8; \
            uint8_t f0x1d5_8; \
            uint8_t _pad_0x1d6[2]; \
            uint16_t f0x1d8_16; \
            uint8_t _pad_0x1da[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[24]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[56]; \
            uint64_t f0x70_64; \
            uint8_t _pad1_0x78[288]; \
            uint64_t f0x198_64; \
            uint8_t _pad1_0x1a0[52]; \
            uint32_t f0x1d4_32; \
        }; \
    };
struct class_1466d1df0 { union { struct class_1466d1df0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d1df0 
#ifdef __cplusplus
int32_t vf8(); struct class_1466d1df0 * ctor(void *a2); struct class_1466d1df0 * ctor_2(); struct class_1466d1df0 * deleting_dtor(uint32_t a2); uint64_t vf11(struct s_145098860_1 *a2, struct s_145131240_3 *a3); uint64_t vf13(struct s_145098860_1 *a2, struct s_1451311b0_2 *a3); void vf18(); void vf7(struct s_1455a43b0_1 *a2, struct s_1400525e0_33 *a3, uint64_t a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1df0) == 480, "");

struct class_1466d1df0;

extern const uint8_t g_1466d1df0[];

void sub_14081c810(struct class_1466d1df0 *a1, void *a2);
uint64_t sub_14081c820(struct class_1466d1df0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
