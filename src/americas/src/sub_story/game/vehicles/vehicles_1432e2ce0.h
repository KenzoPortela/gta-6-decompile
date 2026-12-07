#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e6470 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e6470_vtbl { FD_SLOTS_class_1463e6470 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e6470_vtbl) == 72, "");
#define FD_FIELDS_class_1463e6470 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_1463e6470 { union { struct class_1463e6470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e6470 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e6470 * deleting_dtor(uint64_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e6470) == 32, "");

struct class_1463e6470;

extern const uint8_t g_1463e6470[];

struct class_1463e6470 *sub_1432e2ce0(void);

#ifdef __cplusplus
}
#endif
