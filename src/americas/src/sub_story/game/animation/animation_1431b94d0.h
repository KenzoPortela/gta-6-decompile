#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d72a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d72a0_vtbl { FD_SLOTS_class_1463d72a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d72a0_vtbl) == 24, "");
#define FD_FIELDS_class_1463d72a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[20]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
            uint64_t f0x28_64; \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[40]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_1463d72a0 { union { struct class_1463d72a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d72a0 
#ifdef __cplusplus
struct class_1463d72a0 * ctor(); struct class_1463d72a0 * deleting_dtor(uint64_t a2); void vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d72a0) == 56, "");

struct class_1463d72a0;

struct class_1463d72a0 *sub_1431b94d0(void);

#ifdef __cplusplus
}
#endif
