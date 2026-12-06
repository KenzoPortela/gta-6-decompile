#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140986c20_2 s_14000c2f0_35

#define FD_SLOTS_class_1465e2430 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465e2430_vtbl { FD_SLOTS_class_1465e2430 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2430_vtbl) == 32, "");
#define FD_FIELDS_class_1465e2430 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[32]; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[7]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64;  \
            uint16_t f0x48_16; \
            uint16_t f0x4a_16; \
            uint8_t _pad_0x4c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[48]; \
            uint32_t f0x38_32; \
            uint8_t _pad1_0x3c[12]; \
            uint32_t f0x48_32; \
        }; \
    };
struct class_1465e2430 { union { struct class_1465e2430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e2430 
#ifdef __cplusplus
int8_t vf2(uint32_t a2, struct s_14000c2f0_35 *a3, uint64_t a4, uint64_t a5); struct class_1465e2430 * ctor(uint8_t a2); struct class_1465e2430 * deleting_dtor(uint32_t a2); struct class_1465e2430 * vf3(); uint64_t sub_140986ca0(uint32_t a2); uint64_t sub_140986d10(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2430) == 80, "");
#define s_140986d10_0 class_1465e2430

struct class_1465e2430;
struct s_14000c2f0_35;

void sub_140986cb0(void *a1, void *a2, void *a3, float a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
