#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418aebd0_33 s_14001b020_1

#define FD_SLOTS_class_1465a8e20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465a8e20_vtbl { FD_SLOTS_class_1465a8e20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a8e20_vtbl) == 32, "");
#define FD_FIELDS_class_1465a8e20 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1465a8e20 { union { struct class_1465a8e20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a8e20 
#ifdef __cplusplus
int32_t vf1(); struct class_1465a8e20 * ctor(); struct class_1465a8e20 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a8e20) == 48, "");
#define s_1418aebd0_32 class_146628a10

struct class_1465a8e20;

extern const uint8_t g_1465a8e20[];
extern uint8_t g_14abbf425[];

uint64_t sub_1418aebd0(void *a1, uint64_t a2, uint32_t a3, struct class_1465a8e20 *a4);

#ifdef __cplusplus
}
#endif
