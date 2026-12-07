#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420ec3b0_32 s_140001440_32

#define FD_SLOTS_class_1466035f0 \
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
struct class_1466035f0_vtbl { FD_SLOTS_class_1466035f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466035f0_vtbl) == 88, "");
#define FD_FIELDS_class_1466035f0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1466035f0 { union { struct class_1466035f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466035f0 
#ifdef __cplusplus
uint64_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466035f0) == 24, "");
struct s_1420ec3b0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[124];
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[8];
            uint32_t f0xa8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ec3b0_33) == 172, "");

struct class_1466035f0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
