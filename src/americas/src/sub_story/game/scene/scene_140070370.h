#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146483000 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146483000_vtbl { FD_SLOTS_class_146483000 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483000_vtbl) == 32, "");
#define FD_FIELDS_class_146483000 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146483000 { union { struct class_146483000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146483000 
#ifdef __cplusplus
int8_t vf1(uint32_t a2, uint32_t a3); int8_t vf2(struct s_14003aff0_32 *a2); struct class_146483000 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146483000) == 40, "");

struct class_146483000;


#ifdef __cplusplus
}
#endif
