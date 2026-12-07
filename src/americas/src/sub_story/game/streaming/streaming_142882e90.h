#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fbe20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462fbe20_vtbl { FD_SLOTS_class_1462fbe20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fbe20_vtbl) == 72, "");
#define FD_FIELDS_class_1462fbe20 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1462fbe20 { union { struct class_1462fbe20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fbe20 
#ifdef __cplusplus
struct class_1462fbe20 * deleting_dtor(uint32_t a2); uint64_t vf2(uint64_t a2, uint64_t a3, uint64_t a4); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fbe20) == 40, "");

struct class_1462fbe20;

extern const uint8_t g_1462fbe20[];

struct class_1462fbe20 *sub_142882e90(void);

#ifdef __cplusplus
}
#endif
