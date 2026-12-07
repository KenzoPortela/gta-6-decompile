#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465634a0 \
    fn_t vf0_deleting_dtor;
struct class_1465634a0_vtbl { FD_SLOTS_class_1465634a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465634a0_vtbl) == 8, "");
#define FD_FIELDS_class_1465634a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64; \
            uint8_t _pad_0x18[16]; \
            uint64_t f0x28_64; \
            uint8_t _pad_0x30[72]; \
            uint64_t f0x78_64; \
            uint8_t _pad_0x80[16]; \
            uint64_t f0x90_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[36]; \
            uint32_t f0x2c_32; \
            uint8_t _pad1_0x30[100]; \
            uint32_t f0x94_32; \
        }; \
    };
struct class_1465634a0 { union { struct class_1465634a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465634a0 
#ifdef __cplusplus
struct class_1465634a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465634a0) == 152, "");

struct class_1465634a0;


#ifdef __cplusplus
}
#endif
