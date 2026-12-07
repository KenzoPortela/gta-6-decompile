#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146526750 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146526750_vtbl { FD_SLOTS_class_146526750 } __attribute__((packed));
_Static_assert(sizeof(struct class_146526750_vtbl) == 24, "");
#define FD_FIELDS_class_146526750 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[164]; \
            uint64_t f0xb0_64; \
            uint64_t f0xb8_64; \
            uint64_t f0xc0_64; \
            uint8_t _pad_0xc8[6]; \
            uint8_t f0xce_8; \
            uint8_t _pad_0xcf[1]; \
            uint64_t f0xd0_64; \
            uint32_t f0xd8_32; \
            uint8_t _pad_0xdc[20]; \
            uint32_t f0xf0_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[189]; \
            uint64_t f0xc5_64; \
            uint8_t _pad1_0xcd[13]; \
            uint16_t f0xda_16; \
        }; \
    };
struct class_146526750 { union { struct class_146526750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146526750 
#ifdef __cplusplus
struct class_146526750 * deleting_dtor(uint32_t a2); uint128_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146526750) == 244, "");

struct class_146526750;


#ifdef __cplusplus
}
#endif
