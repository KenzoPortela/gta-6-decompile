#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14650a5b8 \
    fn_t vf0_deleting_dtor;
struct class_14650a5b8_vtbl { FD_SLOTS_class_14650a5b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650a5b8_vtbl) == 8, "");
#define FD_FIELDS_class_14650a5b8 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[124]; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[4]; \
            uint8_t f0x98_8; \
            uint8_t _pad_0x99[7]; \
            uint64_t f0xa0_64; \
            uint16_t f0xa8_16; \
            uint16_t f0xaa_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[10]; \
            uint16_t f0x12_16; \
            uint8_t _pad1_0x14[127]; \
            uint32_t f0x93_32; \
            uint8_t _pad1_0x97[17]; \
            uint32_t f0xa8_32; \
        }; \
    };
struct class_14650a5b8 { union { struct class_14650a5b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650a5b8 
#ifdef __cplusplus
struct class_14650a5b8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650a5b8) == 172, "");

struct class_14650a5b8;


#ifdef __cplusplus
}
#endif
