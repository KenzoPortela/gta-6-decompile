#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fad20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1462fad20_vtbl { FD_SLOTS_class_1462fad20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fad20_vtbl) == 32, "");
#define FD_FIELDS_class_1462fad20 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[12]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[12]; \
            uint32_t f0x38_32; \
        }; \
    };
struct class_1462fad20 { union { struct class_1462fad20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fad20 
#ifdef __cplusplus
struct class_1462fad20 * deleting_dtor(uint32_t a2); void dtor(); void sub_14288d000(struct s_14288ad90_32 *a2, struct s_1407bab10_1 *a3, uint8_t a4, uint8_t a5); void vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fad20) == 64, "");

struct class_1462fad20;

extern const uint8_t g_1462fad20[];

struct class_1462fad20 *sub_14288c4d0(void);

#ifdef __cplusplus
}
#endif
