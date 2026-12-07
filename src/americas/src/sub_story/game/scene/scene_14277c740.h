#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462ea350 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1462ea350_vtbl { FD_SLOTS_class_1462ea350 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ea350_vtbl) == 24, "");
#define FD_FIELDS_class_1462ea350 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1462ea350 { union { struct class_1462ea350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ea350 
#ifdef __cplusplus
struct class_1462ea350 * deleting_dtor(uint32_t a2); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ea350) == 24, "");

struct class_1462ea350;

extern const uint8_t g_1462ea350[];

void sub_14277c740(uint64_t a1, struct class_1462ea350 *a2);

#ifdef __cplusplus
}
#endif
