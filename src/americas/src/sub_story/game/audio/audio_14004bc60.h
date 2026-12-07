#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140137810.h"

#define FD_SLOTS_class_14659e730 FD_SLOTS_class_14659e690
struct class_14659e730_vtbl { FD_SLOTS_class_14659e730 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659e730_vtbl) == 48, "");
#define FD_FIELDS_class_14659e730 FD_FIELDS_class_14659e690
struct class_14659e730 { union { struct class_14659e730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659e730 
#ifdef __cplusplus
struct class_14659e730 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_140001550_33 *a2, uint64_t a3); uint64_t vf2(struct s_1440616b0_1 *a2, uint64_t a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659e730) == 16, "");
struct s_14004bc60_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t f0x1c_8;
            uint8_t f0x1d_8;
            uint8_t f0x1e_8;
            uint8_t _pad_0x1f[1];
            uint16_t f0x20_16;
            uint8_t f0x22_8;
            uint8_t _pad_0x23[1];
            uint32_t f0x24_32;
            uint8_t _pad_0x28[4];
            uint64_t f0x2c_64;
            uint16_t f0x34_16;
            uint8_t f0x36_8;
            uint8_t _pad_0x37[5];
            uint64_t f0x3c_64;
            uint8_t _pad_0x44[8];
            uint64_t f0x4c_64;
            uint64_t f0x54_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
            uint8_t _pad1_0x20[2];
            uint16_t f0x22_16;
            uint64_t f0x24_64;
            uint8_t _pad1_0x2c[8];
            uint64_t f0x34_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[30];
            uint16_t f0x1e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004bc60_32) == 92, "");
#define s_14004bc60_0 class_14659e730

#define s_14004bc60_0 class_14659e730
struct class_14659e730;

extern const uint8_t g_1465a1ea0[];

uint64_t sub_14004bc60(struct s_14004bc60_0 *a1);

#ifdef __cplusplus
}
#endif
