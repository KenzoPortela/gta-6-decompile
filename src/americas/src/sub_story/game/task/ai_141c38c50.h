#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465283b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465283b0_vtbl { FD_SLOTS_class_1465283b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465283b0_vtbl) == 24, "");
#define FD_FIELDS_class_1465283b0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[252]; \
            uint32_t f0x110_32; \
            uint8_t _pad_0x114[12]; \
            uint32_t f0x120_32; \
            uint8_t _pad_0x124[140]; \
            uint32_t f0x1b0_32; \
            uint8_t _pad_0x1b4[12]; \
            uint8_t f0x1c0_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[283]; \
            uint32_t f0x123_32; \
        }; \
    };
struct class_1465283b0 { union { struct class_1465283b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465283b0 
#ifdef __cplusplus
int32_t dtor(); int32_t dtor(uint64_t x1); int32_t vf2(); struct class_1465283b0 * ctor(); struct class_1465283b0 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465283b0) == 449, "");

struct class_1465283d0;

extern const uint8_t g_1465283d0[];


#ifdef __cplusplus
}
#endif
