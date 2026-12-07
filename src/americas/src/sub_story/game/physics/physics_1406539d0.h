#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#define s_1406539d0_33 s_140063110_33
#define s_1406539d0_1 s_14019a120_0

#define FD_SLOTS_class_14633bd60 FD_SLOTS_class_14633b830
struct class_14633bd60_vtbl { FD_SLOTS_class_14633bd60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633bd60_vtbl) == 32, "");
#define FD_FIELDS_class_14633bd60 FD_FIELDS_class_14633b830 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x13[5]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64;  \
            uint8_t _pad_0x38[128]; \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint64_t f0xc0_64;  \
            uint8_t _pad_0xc8[512]; \
            uint32_t f0x2c8_32; \
            uint32_t f0x2cc_32; \
            uint64_t f0x2d0_64; \
            uint8_t f0x2d8_8; \
            uint8_t _pad_0x2d9[15]; \
            uint64_t f0x2e8_64;  \
            uint64_t f0x2f0_64;  \
            uint8_t _pad_0x2f8[64]; \
            uint64_t f0x338_64;  \
            uint64_t f0x340_64; \
            uint64_t f0x348_64;  \
            uint64_t f0x350_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x13[21]; \
            uint64_t f0x28_64; \
            uint8_t _pad1_0x30[136]; \
            uint64_t f0xb8_64; \
        }; \
    };
struct class_14633bd60 { union { struct class_14633bd60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633bd60 
#ifdef __cplusplus
struct class_14633bd60 * ctor(void *a2, struct class_14633dde0 *a3); struct class_14633bd60 * vf0(uint32_t a2); void vf3(uint8_t a2, int8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633bd60) == 856, "");
struct s_1406539d0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[2];
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406539d0_32) == 8, "");
#define s_1406539d0_0 class_14633bd60
#define s_1406539d0_2 class_146676680

#define s_1406539d0_0 class_14633bd60
struct class_14633bd60;
struct s_14019a120_0;
#define s_1406539d0_2 class_146676680
struct class_146676680;

void sub_1406539d0(struct s_1406539d0_0 *a1, struct s_1406539d0_1 *a2, struct s_1406539d0_2 *a3, uint32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
