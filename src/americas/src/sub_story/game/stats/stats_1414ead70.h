#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a2290 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15;
struct class_1463a2290_vtbl { FD_SLOTS_class_1463a2290 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2290_vtbl) == 128, "");
#define FD_FIELDS_class_1463a2290 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t f0x9_8; \
            uint8_t _pad_0xa[2]; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[4]; \
            uint32_t f0x1c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
        }; \
    };
struct class_1463a2290 { union { struct class_1463a2290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a2290 
#ifdef __cplusplus
int32_t vf13(); struct class_1463a2290 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2290) == 32, "");

struct class_1463a25f0;

extern const uint8_t g_1463a25f0[];


#ifdef __cplusplus
}
#endif
