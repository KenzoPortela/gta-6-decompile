#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e4cef0_32 s_140001550_32
#define s_140e4cef0_33 s_140003a10_33
#define s_140e4cef0_34 s_140003fc0_33
#define s_140e4cef0_35 s_140003a10_33

#define FD_SLOTS_class_1461fc7a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461fc7a0_vtbl { FD_SLOTS_class_1461fc7a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fc7a0_vtbl) == 48, "");
#define FD_FIELDS_class_1461fc7a0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t f0x10_8; \
            uint16_t f0x11_16; \
            uint8_t f0x13_8; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[92]; \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            uint8_t _pad_0x80[4]; \
            uint32_t f0x84_32; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[4]; \
            uint8_t f0x90_8; \
            uint8_t _pad_0x91[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[128]; \
            uint64_t f0x88_64; \
        }; \
    };
struct class_1461fc7a0 { union { struct class_1461fc7a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fc7a0 
#ifdef __cplusplus
uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fc7a0) == 152, "");
#define s_140e4ced0_0 class_1461fc7a0

struct class_1461fa450;
struct class_1461fc7a0;
#define s_140e4ced0_0 class_1461fc7a0
struct class_1461fc7a0;

extern const uint8_t g_1461fc7a0[];

void sub_140e4ced0(struct s_140e4ced0_0 *a1);
struct class_1461fc7a0 *sub_140e4cef0(struct class_1461fc7a0 *a1);

#ifdef __cplusplus
}
#endif
