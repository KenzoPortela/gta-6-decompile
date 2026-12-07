#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408632b0_33 s_14001b020_1

#define FD_SLOTS_class_14650fe60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14650fe60_vtbl { FD_SLOTS_class_14650fe60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650fe60_vtbl) == 32, "");
#define FD_FIELDS_class_14650fe60 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint16_t f0x1c_16; \
            uint8_t _pad_0x1e[10]; \
            uint64_t f0x28_64; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint8_t f0x40_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[50]; \
            uint16_t f0x3a_16; \
        }; \
    };
struct class_14650fe60 { union { struct class_14650fe60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650fe60 
#ifdef __cplusplus
struct class_14650fe60 * ctor(); struct class_14650fe60 * vf0(uint32_t a2); uint64_t sub_1408634b0(); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650fe60) == 65, "");
#define s_1408632b0_32 class_146628a10

struct class_14650fe60;

extern const uint8_t g_14650fe60[];

uint64_t sub_1408632b0(void *a1, uint64_t a2, uint32_t a3, struct class_14650fe60 *a4);

#ifdef __cplusplus
}
#endif
