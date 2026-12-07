#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a1ca0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1463a1ca0_vtbl { FD_SLOTS_class_1463a1ca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a1ca0_vtbl) == 88, "");
#define FD_FIELDS_class_1463a1ca0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t f0x1c_8; \
            uint8_t _pad_0x1d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[13]; \
            uint64_t f0x15_64; \
        }; \
    };
struct class_1463a1ca0 { union { struct class_1463a1ca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a1ca0 
#ifdef __cplusplus
int32_t vf4(struct s_140151410_33 *a2); struct class_1463a1ca0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a1ca0) == 32, "");

struct class_1463a1ca0;

void sub_142f08d00(uint64_t a1, struct class_1463a1ca0 *a2);

#ifdef __cplusplus
}
#endif
