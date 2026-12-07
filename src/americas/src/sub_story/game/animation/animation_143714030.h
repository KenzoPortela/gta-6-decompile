#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464facd0 \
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
struct class_1464facd0_vtbl { FD_SLOTS_class_1464facd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464facd0_vtbl) == 88, "");
#define FD_FIELDS_class_1464facd0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint64_t f0x24_64; \
            uint64_t f0x2c_64; \
            uint64_t f0x34_64; \
            uint64_t f0x3c_64; \
            uint8_t _pad_0x44[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[20]; \
            uint64_t f0x1c_64; \
        }; \
    };
struct class_1464facd0 { union { struct class_1464facd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464facd0 
#ifdef __cplusplus
struct class_1464facd0 * ctor(); uint64_t vf4(struct s_140096f50_37 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464facd0) == 72, "");

struct class_1464facd0;

struct class_1464facd0 *sub_143714030(void);

#ifdef __cplusplus
}
#endif
