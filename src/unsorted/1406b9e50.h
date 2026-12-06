#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466d1120 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466d1120_vtbl { FD_SLOTS_class_1466d1120 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1120_vtbl) == 48, "");
#define FD_SLOTS_class_1463fa420 FD_SLOTS_class_1466d1120
struct class_1463fa420_vtbl { FD_SLOTS_class_1463fa420 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fa420_vtbl) == 48, "");
#define FD_FIELDS_class_1466d1120 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[23]; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[7]; \
            uint64_t f0x38_64;  \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[56]; \
            uint32_t f0x40_32; \
        }; \
    };
struct class_1466d1120 { union { struct class_1466d1120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d1120 
#ifdef __cplusplus
struct class_1466d1120 * ctor(); struct class_1466d1120 * deleting_dtor(uint32_t a2); void * vf1(void *a2, uint32_t a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1120) == 72, "");
#define FD_FIELDS_class_1463fa420 FD_FIELDS_class_1466d1120 \
    uint16_t f0x48_16; \
    uint16_t f0x4a_16; \
    uint8_t _pad_0x4c[16]; \
    uint16_t f0x5c_16; \
    uint8_t _pad_0x5e[2];
struct class_1463fa420 { union { struct class_1463fa420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fa420 
#ifdef __cplusplus
struct class_1463fa420 * deleting_dtor(uint32_t a2); uint64_t vf2(); void * vf1(void *a2, uint32_t a3); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fa420) == 96, "");

struct class_1463fa420;
struct class_1466d1120;

extern const uint8_t g_1463fa420[];
extern const uint8_t g_1466d1120[];

struct class_1463fa420 *sub_1406b9e50(void);

#ifdef __cplusplus
}
#endif
