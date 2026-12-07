#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140215dc0_1 s_1400095e0_35

#define FD_SLOTS_class_1464836f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1464836f0_vtbl { FD_SLOTS_class_1464836f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464836f0_vtbl) == 32, "");
#define FD_FIELDS_class_1464836f0 \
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
struct class_1464836f0 { union { struct class_1464836f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464836f0 
#ifdef __cplusplus
struct class_1464836f0 * deleting_dtor(uint32_t a2); void vf1(struct s_1400095e0_35 *a2, uint64_t a3, uint32_t a4); void vf2(struct s_1400095e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464836f0) == 24, "");

struct class_1464836f0;
struct s_1400095e0_35;


#ifdef __cplusplus
}
#endif
