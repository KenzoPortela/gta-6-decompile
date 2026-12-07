#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142104760_32 s_140051d40_34
#define s_142104760_34 s_14000a5e0_32

#define FD_SLOTS_class_146642e40 \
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
struct class_146642e40_vtbl { FD_SLOTS_class_146642e40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146642e40_vtbl) == 88, "");
#define FD_FIELDS_class_146642e40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint16_t f0x14_16; \
            uint16_t f0x16_16; \
            uint32_t f0x18_32; \
            uint8_t f0x1c_8; \
            uint8_t f0x1d_8; \
            uint8_t f0x1e_8; \
            uint8_t _pad_0x1f[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
            uint8_t _pad1_0x18[4]; \
            uint16_t f0x1c_16; \
        }; \
    };
struct class_146642e40 { union { struct class_146642e40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146642e40 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_146642e40 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146642e40) == 32, "");
struct s_142104760_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142104760_33) == 2208, "");

struct class_146642e40;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
