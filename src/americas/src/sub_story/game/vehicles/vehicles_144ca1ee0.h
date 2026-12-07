#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146719fb0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146719fb0_vtbl { FD_SLOTS_class_146719fb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146719fb0_vtbl) == 16, "");
#define FD_FIELDS_class_146719fb0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[26]; \
            uint16_t f0x22_16; \
        }; \
    };
struct class_146719fb0 { union { struct class_146719fb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146719fb0 
#ifdef __cplusplus
struct class_146719fb0 * ctor(); struct class_146719fb0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146719fb0) == 56, "");

struct class_146719fb0;

struct class_146719fb0 *sub_144ca1ee0(void);

#ifdef __cplusplus
}
#endif
