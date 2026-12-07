#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141756060_32 s_140001550_32
#define s_141756060_33 s_140003a10_33
#define s_141756060_34 s_140003fc0_33

#define FD_SLOTS_class_1465d4820 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d4820_vtbl { FD_SLOTS_class_1465d4820 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d4820_vtbl) == 72, "");
#define FD_FIELDS_class_1465d4820 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_1465d4820 { union { struct class_1465d4820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d4820 
#ifdef __cplusplus
struct class_1465d4820 * deleting_dtor(uint64_t a2); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d4820) == 32, "");
#define s_141755fb0_32 class_146628a10

struct class_1465c83c0;
struct class_1465d4820;

extern const uint8_t g_1465c83c0[];


#ifdef __cplusplus
}
#endif
