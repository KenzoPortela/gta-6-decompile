#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466d26b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466d26b0_vtbl { FD_SLOTS_class_1466d26b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d26b0_vtbl) == 24, "");
#define FD_FIELDS_class_1466d26b0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[3080]; \
            uint32_t f0xc10_32; \
            uint8_t _pad_0xc14[28]; \
            uint32_t f0xc30_32; \
            uint8_t _pad_0xc34[36]; \
            uint32_t f0xc58_32; \
            uint8_t _pad_0xc5c[20]; \
            uint8_t f0xc70_8; \
            uint8_t f0xc71_8; \
            uint8_t _pad_0xc72[6]; \
            uint64_t f0xc78_64; \
            uint8_t _pad_0xc80[16]; \
            uint32_t f0xc90_32; \
            uint8_t _pad_0xc94[4]; \
            uint64_t f0xc98_64; \
            uint64_t f0xca0_64; \
            uint32_t f0xca8_32; \
            uint8_t _pad_0xcac[8]; \
            uint32_t f0xcb4_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[3112]; \
            uint64_t f0xc30_64; \
            uint8_t _pad1_0xc38[56]; \
            uint16_t f0xc70_16; \
        }; \
    };
struct class_1466d26b0 { union { struct class_1466d26b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d26b0 
#ifdef __cplusplus
struct class_1466d26b0 * ctor(); struct class_1466d26b0 * deleting_dtor(uint32_t a2); void dtor(); void sub_1418a47e0(); void sub_1418a4830();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d26b0) == 3256, "");

int32_t sub_14072fa90(void *a1);

#ifdef __cplusplus
}
#endif
