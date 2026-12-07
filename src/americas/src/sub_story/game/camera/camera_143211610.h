#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463dacb0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463dacb0_vtbl { FD_SLOTS_class_1463dacb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463dacb0_vtbl) == 16, "");
#define FD_FIELDS_class_1463dacb0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[108]; \
            uint8_t f0x80_8; \
            uint8_t _pad_0x81[7]; \
            uint64_t f0x88_64; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[4]; \
            uint8_t f0x98_8; \
            uint8_t _pad_0x99[3]; \
            uint32_t f0x9c_32; \
            uint16_t f0xa0_16; \
            uint8_t _pad_0xa2[14]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[138]; \
            uint16_t f0x92_16; \
        }; \
    };
struct class_1463dacb0 { union { struct class_1463dacb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463dacb0 
#ifdef __cplusplus
struct class_1463dacb0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463dacb0) == 176, "");

struct class_1463dacb0;

extern const uint8_t g_1463dacb0[];

struct class_1463dacb0 *sub_143211610(void);

#ifdef __cplusplus
}
#endif
