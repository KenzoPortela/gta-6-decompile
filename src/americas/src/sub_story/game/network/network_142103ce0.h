#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142103ce0_32 s_140341d40_32

#define FD_SLOTS_class_146643f70 \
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
struct class_146643f70_vtbl { FD_SLOTS_class_146643f70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146643f70_vtbl) == 88, "");
#define FD_FIELDS_class_146643f70 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_146643f70 { union { struct class_146643f70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146643f70 
#ifdef __cplusplus
int8_t vf4(); struct class_146643f70 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146643f70) == 24, "");
struct s_142103ce0_33 {
    uint8_t _pad_0x0[2816];
    uint32_t f0xb00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142103ce0_33) == 2820, "");

struct class_146643f70;


#ifdef __cplusplus
}
#endif
