#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fc3820_32 s_140026830_32

#define FD_SLOTS_class_146325520 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146325520_vtbl { FD_SLOTS_class_146325520 } __attribute__((packed));
_Static_assert(sizeof(struct class_146325520_vtbl) == 24, "");
#define FD_FIELDS_class_146325520 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146325520 { union { struct class_146325520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146325520 
#ifdef __cplusplus
struct class_146325520 * ctor(); void vf1(struct s_141fc3820_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146325520) == 24, "");
struct s_141fc3820_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc3820_1) == 16, "");

struct class_146325520;
struct s_141fc3820_1;


#ifdef __cplusplus
}
#endif
